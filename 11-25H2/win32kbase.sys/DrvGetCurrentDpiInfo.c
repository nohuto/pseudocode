/*
 * XREFs of DrvGetCurrentDpiInfo
 * Callers:
 *     NtGdiGetCurrentDpiInfo
 * Callees:
 *     DrvGetCurrentDpiInfoFromHDev
 *     EnterSharedCrit
 *     HMValidateSharedHandle
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall DrvGetCurrentDpiInfo(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int CurrentDpiInfoFromHDev; // ebx

  EnterSharedCrit(1LL, 1LL, a3);
  v6 = HMValidateSharedHandle(a1, v5);
  if ( v6 && (v8 = *(_QWORD *)(v6 + 80)) != 0 )
  {
    CurrentDpiInfoFromHDev = DrvGetCurrentDpiInfoFromHDev(v8, a2);
  }
  else
  {
    CurrentDpiInfoFromHDev = -1073741811;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return CurrentDpiInfoFromHDev;
}
