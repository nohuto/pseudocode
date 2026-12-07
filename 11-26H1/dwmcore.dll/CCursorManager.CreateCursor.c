/*
 * XREFs of ?CreateCursor@CCursorManager@@QEAAJ_KPEAPEAUIDwmCursorController@@@Z
 * Callers:
 *     ?MilCompositionEngine_CreateCursorController@@YAJ_KPEAPEAUIDwmCursorController@@@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     ?EnsureCursorState@CCursorManager@@AEAAJ_KPEAPEAVCCursorState@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCursorManager::CreateCursor(
        CCursorManager *this,
        unsigned __int64 a2,
        struct IDwmCursorController **a3)
{
  CCursorManager *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CCursorState *v10; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v11 = &g_CursorManager;
  EnterCriticalSection(&g_CursorManager);
  v6 = CCursorManager::EnsureCursorState(v5, a2, &v10);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
    *a3 = v10;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      20LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\cursor\\cursormanager.cpp",
      (const char *)(unsigned int)v6);
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v11);
  return v7;
}
