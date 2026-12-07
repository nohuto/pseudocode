/*
 * XREFs of VfZwNotifyChangeKey_Entry
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 *     ViZwCheckVirtualAddress
 *     ViZwShouldCheck
 */

__int64 __fastcall VfZwNotifyChangeKey_Entry(ULONG_PTR *a1)
{
  __int64 result; // rax
  ULONG_PTR v3; // rcx
  unsigned int v4; // eax

  result = ViZwShouldCheck();
  if ( (_DWORD)result )
  {
    v3 = a1[6];
    if ( v3 )
    {
      ViZwCheckVirtualAddress(v3, *a1);
      v4 = *((_DWORD *)a1 + 10);
      if ( v4 > 6 && v4 - 32 > 0x1F )
      {
        CarReportRuleViolationFromNt(196, 252LL, *a1, a1[5], 0LL, 8u, *a1);
      }
    }
    ViZwCheckVirtualAddress(a1[4], *a1);
    return ViZwCheckVirtualAddress(a1[2], *a1);
  }
  return result;
}
