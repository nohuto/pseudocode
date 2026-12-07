/*
 * XREFs of ?CleanupShellRelatedData@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxFreeWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 * Callees:
 *     ?GetShellSpecialWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetShellSpecialWindow@ShellWindowManagement@@YAXPEAUtagDESKTOP@@PEAUtagWND@@W4SHELL_SPECIAL_WINDOW@@@Z
 *     ?SetWindow@ShellWindowManagement@@YAPEAUtagWND@@PEAUtagDESKTOP@@PEAU2@@Z
 *     _DeregisterShellHookWindow
 *     _FindActivationFilterWindow
 *     CleanupIAMAccess
 *     DwmAsyncShellWindowChange
 *     SetOrClrWF
 *     UpdatePointerRedirIsAlive
 */

void __fastcall CleanupShellRelatedData(struct tagWND *a1, __int64 a2, struct tagWND *a3)
{
  __int64 v3; // rax
  struct tagWND **v5; // rax
  struct tagWND **v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 **v10; // rcx
  __int64 v11; // rbx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rax
  _QWORD *ActivationFilterWindow; // rax
  void *v18; // rbx
  _QWORD *v19; // rcx
  void **v20; // rax

  v3 = *((_QWORD *)a1 + 3);
  if ( v3 )
  {
    v5 = *(struct tagWND ***)(v3 + 8);
    if ( v5[23] == a1 )
    {
      *((_QWORD *)*v5 + 4) = 0LL;
      HMAssignmentUnlock((__int64)(v5 + 23));
    }
    v6 = *(struct tagWND ***)(*((_QWORD *)a1 + 3) + 8LL);
    if ( v6[24] == a1 )
    {
      *((_QWORD *)*v6 + 5) = 0LL;
      HMAssignmentUnlock((__int64)(v6 + 24));
    }
    v7 = *((_QWORD *)a1 + 3);
    if ( a1 == *(struct tagWND **)(*(_QWORD *)(v7 + 8) + 168LL) )
    {
      CleanupIAMAccess((struct tagDESKTOP *)v7, a2);
      v8 = *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL);
      *(_QWORD *)(*(_QWORD *)v8 + 24LL) = 0LL;
      HMAssignmentUnlock(v8 + 168);
      if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
      {
        v10 = *(__int64 ***)(*((_QWORD *)a1 + 3) + 8LL);
        v11 = **v10;
        v12 = (void *)ReferenceDwmApiPort(v10, v9);
        DwmAsyncShellWindowChange(v12, 0LL, v11);
      }
    }
    else if ( *(struct tagWND **)(v7 + 5448) == a1 )
    {
      HMAssignmentUnlock(v7 + 5448);
    }
    else if ( *(struct tagWND **)(v7 + 5472) == a1 )
    {
      ShellWindowManagement::SetWindow((ShellWindowManagement *)v7, 0LL, a3);
    }
    else if ( a1 == (struct tagWND *)ShellWindowManagement::GetShellSpecialWindow(v7, 0) )
    {
      ShellWindowManagement::SetShellSpecialWindow(*((_QWORD *)a1 + 3), 0LL, 0);
    }
    else
    {
      ActivationFilterWindow = FindActivationFilterWindow((__int64)a1);
      v18 = ActivationFilterWindow;
      if ( ActivationFilterWindow )
      {
        v19 = (_QWORD *)*ActivationFilterWindow;
        if ( *(_QWORD **)(*ActivationFilterWindow + 8LL) != ActivationFilterWindow
          || (v20 = (void **)ActivationFilterWindow[1], *v20 != v18) )
        {
          __fastfail(3u);
        }
        *v20 = v19;
        v19[1] = v20;
        HMAssignmentUnlock((__int64)v18 + 16);
        Win32FreePool(v18);
      }
    }
    UpdatePointerRedirIsAlive(*(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL));
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 23LL) & 0x40) != 0 )
    {
      DeregisterShellHookWindow(a1, v13, v14, v15);
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 16LL) & 0x20) != 0 )
    {
      v16 = **(_QWORD **)(*((_QWORD *)a1 + 3) + 8LL);
      --*(_DWORD *)(v16 + 48);
      SetOrClrWF(0, a1, 0x20u, 1);
    }
  }
}
