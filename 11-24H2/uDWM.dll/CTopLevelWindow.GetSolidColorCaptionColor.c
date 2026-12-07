/*
 * XREFs of ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callers:
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?GetCurrentDefaultColorizationFlags@CTopLevelWindow@@AEBA?AU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@XZ
 *     ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 */

__int64 __fastcall CTopLevelWindow::GetSolidColorCaptionColor(CTopLevelWindow *this)
{
  unsigned int v1; // r10d
  char v2; // bl
  CDesktopManager *v3; // rdi
  CTopLevelWindow *v4; // rcx
  struct CTopLevelWindow::WindowFrame *v5; // rax
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(*((_QWORD *)this + 89) + 192LL);
  if ( v1 >= 2 )
  {
    return v1;
  }
  CTopLevelWindow::GetCurrentDefaultColorizationFlags((__int64)this, (int *)&v7);
  v2 = v7 | 8;
  v3 = CDesktopManager::s_pDesktopManagerInstance;
  v5 = CTopLevelWindow::ChooseWindowFrame(v4, *((_DWORD *)v4 + 146), 1);
  v7 = 0;
  CDesktopManager::GetEffectiveWindowColorizationColor((__int64)v3, *((float *)v5 + 465), v2, &v7);
  return v7;
}
