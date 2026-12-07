/*
 * XREFs of ?UpdateProcessVisibility@tagPROCESSINFO@@QEAAXW4ProcessVisibilityUpdate@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     GreDxgkSetProcessStatus
 */

unsigned __int64 __fastcall tagPROCESSINFO::UpdateProcessVisibility(__int64 a1, int a2)
{
  unsigned __int8 v3; // si
  unsigned __int64 result; // rax
  __int64 v5; // rdi

  v3 = a2 == 0;
  result = (*(_DWORD *)(a1 + 808) >> 14) & 1;
  v5 = a2 == 0;
  if ( result != v5 )
  {
    PsUpdateComponentPower(*(_QWORD *)a1, 5LL, a2 == 0);
    GreDxgkSetProcessStatus((__int64 *)a1, 2, v3);
    result = (v5 << 14) | *(_QWORD *)(a1 + 808) & 0xFFFFFFFFFFFFBFFFuLL;
    *(_QWORD *)(a1 + 808) = result;
  }
  return result;
}
