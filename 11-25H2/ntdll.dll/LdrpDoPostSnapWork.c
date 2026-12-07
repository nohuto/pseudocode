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

int __fastcall LdrpDoPostSnapWork(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rsi
  PVOID *v4; // rdx
  int v5; // ebx
  int result; // eax
  _QWORD *v8; // rax
  int v9; // eax
  int v10; // [rsp+30h] [rbp-18h]
  ULONG OldProtection; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v4 = (PVOID *)(a1 + 112);
  v5 = 0;
  OldProtection = 0;
  if ( !*(_QWORD *)(a1 + 112)
    || (result = ZwProtectVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   v4,
                   (PSIZE_T)(a1 + 120),
                   *(_DWORD *)(a1 + 144),
                   &OldProtection),
        v5 = result,
        result >= 0) )
  {
    v8 = *(_QWORD **)(a1 + 160);
    if ( v8 && *v8 != *(_QWORD *)(a1 + 152) )
    {
      __fastfail(0x13u);
    }
    if ( *(_WORD *)(v3 + 110) || (result = LdrpHandleTlsData(v3), v5 = result, result >= 0) )
    {
      if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(a1, v4, a3) )
      {
        v9 = LdrpUnsuppressAddressTakenIat(*(char **)(v3 + 48), 0, 0);
        v5 = v9;
        if ( v9 < 0 )
        {
          v10 = v9;
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            590LL,
            "LdrpDoPostSnapWork",
            0,
            "LdrpDoPostSnapWork:Unable to unsuppress the export suppressed functions that are imported in the DLL based a"
            "t 0x%p.Status = 0x%x\n",
            *(_QWORD *)(v3 + 48),
            v10);
        }
      }
      return v5;
    }
  }
  return result;
}
