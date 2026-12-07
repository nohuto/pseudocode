/*
 * XREFs of ACPICMLidWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIButtonEvent
 *     ACPIGet
 *     WPP_RECORDER_SF_Lqss
 */

NTSTATUS __fastcall ACPICMLidWorker(__int64 a1, char a2)
{
  char v2; // di
  NTSTATUS result; // eax
  BOOL v6; // edi
  KIRQL v7; // al
  const char *v8; // rcx
  const char *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0LL;
  result = ACPIGet(a1, 1145654367, 268697602, 0LL, 0, 0LL, 0LL, (__int64)&v11, 0LL);
  if ( result < 0 )
  {
    v8 = byte_1400753D8;
    v9 = byte_1400753D8;
    if ( a1 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      v2 = a1;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v8 = *(const char **)(a1 + 608);
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = *(const char **)(a1 + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return WPP_RECORDER_SF_Lqss(
               WPP_GLOBAL_Control->AutoLogContext,
               2u,
               0x11u,
               0x18u,
               (LPGUID)&WPP_14d801cc74893723bea673682ddc6690_Traceguids,
               result,
               v2,
               v8,
               v9);
    }
  }
  else
  {
    v6 = v11 != 0;
    v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
    *(_BYTE *)(a1 + 192) = v6;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 184), v7);
    return ACPIButtonEvent(*(_QWORD *)(a1 + 768), (v6 ? 0x80000000 : 4) | (((a2 & 1) + 2) << 18));
  }
  return result;
}
