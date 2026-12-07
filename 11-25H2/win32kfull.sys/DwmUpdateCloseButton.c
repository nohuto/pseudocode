/*
 * XREFs of ?DwmUpdateCloseButton@@YAXPEAUtagWND@@H@Z
 * Callers:
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     ?xxxRedrawForSetLPITEMInfo@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@@Z
 *     ?xxxRemoveDeleteMenuHelper@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@IKH@Z
 *     Menus::SetWindowSysMenu
 *     Menus::UpdateCloseButtonIfNeeded
 *     xxxEnableMenuItem
 *     xxxGetSystemMenu
 *     xxxSetClassData
 * Callees:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     AreUserModeMenusEnabled
 *     MNLookUpItem
 *     SetOrClrWF
 */

void __fastcall DwmUpdateCloseButton(struct tagWND *a1, int a2)
{
  int v2; // ebx
  __int64 v5; // rdx
  _QWORD *v6; // rsi
  __int64 v7; // rax

  v2 = 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 8LL) & 0x200) != 0 )
  {
    goto LABEL_11;
  }
  if ( AreUserModeMenusEnabled() )
  {
    if ( !*(_QWORD *)(*((_QWORD *)a1 + 5) + 352LL) || Menus::xxxMNCanClose(a1, v5) )
    {
      goto LABEL_12;
    }
LABEL_11:
    v2 = 1;
    goto LABEL_12;
  }
  v6 = (_QWORD *)*((_QWORD *)a1 + 20);
  if ( v6 )
  {
    v7 = MNLookUpItem(*((_QWORD **)a1 + 20), 61536LL, 0, 0LL);
    if ( !v7 )
    {
      v7 = MNLookUpItem(v6, 32864LL, 0, 0LL);
      if ( !v7 )
      {
        v7 = MNLookUpItem(v6, 49264LL, 0, 0LL);
        if ( !v7 )
        {
          goto LABEL_11;
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)v7 + 4LL) & 3) != 0 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  SetOrClrWF(v2, a1, 0xDA01u, a2);
}
