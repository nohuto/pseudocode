/*
 * XREFs of ?UpdateIsLightTheme@CWindowList@@QEAAXXZ
 * Callers:
 *     ?UpdateSettings@CDesktopManager@@QEAAJPEAK@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CWindowList::UpdateIsLightTheme(CWindowList *this)
{
  CDesktopManager *v1; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = CDesktopManager::s_pDesktopManagerInstance;
  v3 = 0;
  *((_BYTE *)this + 700) = 0;
  if ( (*(int (__fastcall **)(_QWORD, const wchar_t *, int *))(**((_QWORD **)v1 + 9) + 24LL))(
         *((_QWORD *)v1 + 9),
         L"SystemUsesLightTheme",
         &v3) >= 0 )
  {
    *((_BYTE *)this + 700) = v3 != 0;
  }
}
