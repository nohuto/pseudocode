/*
 * XREFs of FlRdmaNsiSetAllGlobalParameters @ 0x1401A4B60
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     FlpNdisRequestUnderReference @ 0x1400FF070 (FlpNdisRequestUnderReference.c)
 *     FlRdmaIsGlobalNDKDisabled @ 0x14025DF38 (FlRdmaIsGlobalNDKDisabled.c)
 */

NTSTATUS __fastcall FlRdmaNsiSetAllGlobalParameters(__int64 a1)
{
  bool v1; // zf
  char *v3; // rax
  NTSTATUS result; // eax
  __int64 v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rsi
  KIRQL v8; // [rsp+70h] [rbp+8h] BYREF
  char v9; // [rsp+78h] [rbp+10h] BYREF
  BOOL ValueData; // [rsp+80h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 48) == 2;
  v8 = 0;
  if ( !v1 )
    return -1073741811;
  v3 = *(char **)(a1 + 32);
  if ( !v3 || !*(_DWORD *)(a1 + 40) )
    return -1073741811;
  v9 = *v3;
  if ( v9 == ((unsigned __int8)FlRdmaIsGlobalNDKDisabled() == 0) )
    return 0;
  ValueData = v9 == 0;
  result = RtlWriteRegistryValue(1u, L"NDIS\\Parameters", L"NetworkDirectDisable", 4u, &ValueData, 4u);
  if ( result >= 0 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)a1 + 40LL) + 440LL;
    RtlAcquireReadLock((volatile signed __int32 *)v5, &v8);
    v6 = *(_QWORD *)(v5 + 32);
    while ( v6 != v5 + 24 )
    {
      v7 = v6 - 16;
      if ( ((*(_DWORD *)(v6 - 16 + 200) & 2) != 0) == v9
        || !ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 80), 1u) )
      {
        v6 = *(_QWORD *)(v6 + 8);
      }
      else
      {
        RtlReleaseReadLock(v5, v8);
        FlpNdisRequestUnderReference(v6 - 16, 0, 1u, -66846207, (__int64)&v9, 1, 0LL);
        RtlAcquireReadLock((volatile signed __int32 *)v5, &v8);
        v6 = *(_QWORD *)(v6 + 8);
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v7 + 80), 1u);
      }
    }
    RtlReleaseReadLock(v5, v8);
    return 0;
  }
  return result;
}
