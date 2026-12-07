/*
 * XREFs of ?InRapidHPDPeriod@RAPID_HPD_MANAGER@@AEAAXW4RAPID_HPD_PERIOD_UPDATE@1@AEA_N1@Z
 * Callers:
 *     ?GetCurrenRapidHPDState@RAPID_HPD_MANAGER@@QEAAX_NPEAW4_DXGK_RAPID_HPD_TYPE@@PEAU_GUID@@PEAU_DXGK_RAPID_HPD_DIAG@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RAPID_HPD_MANAGER::InRapidHPDPeriod(__int64 a1, int a2, bool *a3, bool *a4)
{
  __int64 v5; // r10
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 result; // rax

  v5 = (unsigned int)(10000 * *(_DWORD *)(a1 + 24)) + *(_QWORD *)(a1 + 56);
  v6 = (unsigned int)(10000 * *(_DWORD *)(a1 + 28));
  *a3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v5;
  v7 = *(_QWORD *)(a1 + 72) + v6;
  *a4 = *(_QWORD *)&SharedUserData.SystemTime.LowPart < v7;
  if ( a2 == 1
    || a2 == 2
    && *(__int64 *)&SharedUserData.SystemTime.LowPart < v5
    && *(__int64 *)&SharedUserData.SystemTime.LowPart < v7 )
  {
    *(_QWORD *)(a1 + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  result = *(unsigned int *)(a1 + 88);
  if ( (_DWORD)result == 1 )
  {
    *a3 = 1;
  }
  else if ( (_DWORD)result == 2 )
  {
    *a3 = 0;
  }
  return result;
}
