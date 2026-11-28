/*
 * XREFs of ?_InsertBackgroundTaskButton@CCommandModuleInner@@AEAAXPEBUExplorerCommandItem@@I@Z @ 0x1803597A0
 * Callers:
 *     ?s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180180810 (-s_WndProc@CCommandModuleInner@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800406EC (DPA_GetPtr.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUIServiceProvider@@@Z @ 0x1800E6CFC (-SetItem@CSplitButton@@QEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAUI.c)
 *     ?_DestroyButton@CCommandModuleInner@@AEAAJH@Z @ 0x18011C0C0 (-_DestroyButton@CCommandModuleInner@@AEAAJH@Z.c)
 *     ??$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z @ 0x1801BF444 (--$element_cast@VCSplitButton@@@@YAPEAVCSplitButton@@PEAVElement@DirectUI@@@Z.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1801C919C (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerCommandItem@@PEAVElement@DirectUI@@PEAKPEAPEAV56@@Z @ 0x18021F6AC (-_CreateButton@CCommandModuleInner@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEBUExplorerComma.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z @ 0x1803590C4 (-SetEvaluatingAsyncState@CSplitButton@@QEAAX_N@Z.c)
 *     ?_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z @ 0x180359694 (-_GetDisplayedAndTotalCommands@CCommandModuleInner@@AEAAXPEAH00@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CCommandModuleInner::_InsertBackgroundTaskButton(
        CCommandModuleInner *this,
        const struct ExplorerCommandItem *a2,
        int a3)
{
  unsigned int v5; // r14d
  int i; // edi
  struct _DPA *v7; // rcx
  int v8; // eax
  const struct _ITEMID_CHILD **Ptr; // rsi
  unsigned int v10; // eax
  CSplitButton *v11; // rax
  CSplitButton *v12; // r15
  const struct _ITEMID_CHILD *v13; // r8
  struct DirectUI::Element *v14; // rdx
  unsigned int *v15; // [rsp+28h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-20h] BYREF
  struct DirectUI::Element *v17; // [rsp+48h] [rbp-18h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-10h] BYREF

  if ( *((_DWORD *)this + 68) == a3 )
  {
    punk = 0LL;
    if ( (int)_GetCommandFolder((struct IShellFolder **)&punk) >= 0 )
    {
      IUnknown_SetSite(
        punk,
        (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & ((unsigned __int128)-(__int128)*((unsigned __int64 *)this + 36) >> 64)));
      v16 = 0;
      LODWORD(v17) = 0;
      CCommandModuleInner::_GetDisplayedAndTotalCommands(this, 0LL, &v16, (int *)&v17);
      v5 = v16 - (_DWORD)v17 + 3;
      for ( i = 0; ; ++i )
      {
        v7 = (struct _DPA *)*((_QWORD *)this + 30);
        if ( v7 )
        {
          v8 = *(_DWORD *)v7;
        }
        else
        {
          v8 = 0;
          v7 = 0LL;
        }
        if ( i >= v8 )
          break;
        Ptr = (const struct _ITEMID_CHILD **)DPA_GetPtr(v7, i);
        if ( _(Ptr + 1, a2) )
        {
          if ( (*((_BYTE *)a2 + 20) & 2) != 0 )
            goto LABEL_19;
          v11 = (CSplitButton *)element_cast<CSplitButton>((__int64)Ptr[3]);
          v12 = v11;
          if ( v11 )
          {
            if ( (int)CSplitButton::SetItem(
                        v11,
                        punk,
                        *Ptr,
                        a2,
                        (IUnknown *)((*((_QWORD *)this + 36) + 16LL) & -(__int64)(*((_QWORD *)this + 36) != 0LL))) >= 0 )
            {
              CSplitButton::SetEvaluatingAsyncState(v12, 0);
              break;
            }
            CCommandModuleInner::_DestroyButton((HDPA *)this, i);
          }
          v13 = *Ptr;
          v17 = 0LL;
          if ( (int)CCommandModuleInner::_CreateButton(
                      (IUnknown **)this,
                      punk,
                      v13,
                      a2,
                      (struct DirectUI::Element **)this,
                      v15,
                      &v17) >= 0 )
          {
            v14 = v17;
            Ptr[3] = v17;
            if ( (int)DirectUI::Element::Insert(this, v14, v5) < 0 )
LABEL_19:
              CCommandModuleInner::_DestroyButton((HDPA *)this, i);
          }
          break;
        }
        v10 = v5 + 1;
        if ( !Ptr[3] )
          v10 = v5;
        v5 = v10;
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
  }
}
