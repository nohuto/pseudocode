/*
 * XREFs of LdrpDoPostSnapWork
 * Callers:
 *     LdrpSnapModule
 * Callees:
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrpHandleTlsData
 *     LdrpLogInternal
 *     LdrpUnsuppressAddressTakenIat
 *     ZwProtectVirtualMemory
 */

int __fastcall LdrpDoPostSnapWork(__int64 a1)
{
  __int64 v1; // rsi
  int v2; // ebx
  int result; // eax
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // [rsp+30h] [rbp-18h]
  ULONG OldProtection; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v2 = 0;
  OldProtection = 0;
  if ( !*(_QWORD *)(a1 + 112)
    || (result = ZwProtectVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   (PVOID *)(a1 + 112),
                   (PSIZE_T)(a1 + 120),
                   *(_DWORD *)(a1 + 144),
                   &OldProtection),
        v2 = result,
        result >= 0) )
  {
    v5 = *(_QWORD **)(a1 + 160);
    if ( v5 && *v5 != *(_QWORD *)(a1 + 152) )
    {
      __fastfail(0x13u);
    }
    if ( *(_WORD *)(v1 + 110) || (result = LdrpHandleTlsData(v1), v2 = result, result >= 0) )
    {
      if ( LdrControlFlowGuardEnforcedWithExportSuppression() )
      {
        v6 = LdrpUnsuppressAddressTakenIat(*(char **)(v1 + 48), 0, 0);
        v2 = v6;
        if ( v6 < 0 )
        {
          v7 = v6;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            590LL,
            "LdrpDoPostSnapWork",
            0,
            "LdrpDoPostSnapWork:Unable to unsuppress the export suppressed functions that are imported in the DLL based a"
            "t 0x%p.Status = 0x%x\n",
            *(_QWORD *)(v1 + 48),
            v7);
        }
      }
      return v2;
    }
  }
  return result;
}
