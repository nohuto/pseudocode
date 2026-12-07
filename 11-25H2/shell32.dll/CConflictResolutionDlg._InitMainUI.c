/*
 * XREFs of ?_InitMainUI@CConflictResolutionDlg@@AEAAJXZ
 * Callers:
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callees:
 *     ?_InitFileConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 *     ?_InitSyncConflictUI@CConflictResolutionDlg@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CConflictResolutionDlg::_InitMainUI(CConflictResolutionDlg *this)
{
  int inited; // edi
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // ecx
  int v7; // ecx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  HLOCAL hMem; // [rsp+20h] [rbp-18h] BYREF

  inited = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 50) + 24LL))(
             *((_QWORD *)this + 50),
             (char *)this + 352);
  if ( inited >= 0 )
  {
    inited = CConflictResolutionDlg::_InitItems((CItemTile **)this);
    if ( inited >= 0 )
    {
      v4 = *((_QWORD *)this + 49);
      if ( (*(_BYTE *)(v4 + 8) & 1) != 0 )
      {
        if ( *(_DWORD *)(v4 + 24) )
        {
          hMem = 0LL;
          if ( (int)SHFormatResMessageArgAlloc(g_hinst, 0x428Fu, (WCHAR *)&hMem) >= 0 )
          {
            DirectUI::Element::SetContentString(*((_QWORD *)this + 38), (__int64)hMem);
            LocalFree(hMem);
          }
        }
      }
      else
      {
        DirectUI::Element::SetVisible(*((_QWORD *)this + 38), 0LL);
      }
      if ( (*(_BYTE *)(*((_QWORD *)this + 49) + 8LL) & 2) == 0 )
      {
        DirectUI::Element::SetVisible(*((_QWORD *)this + 39), 0LL);
      }
      v5 = *((_QWORD *)this + 49);
      if ( (*(_BYTE *)(v5 + 8) & 0x20) != 0 )
      {
        *((_BYTE *)this + 357) = 1;
      }
      if ( *(char *)(v5 + 8) < 0 )
      {
        *((_BYTE *)this + 358) = 1;
      }
      v6 = *(_DWORD *)(v5 + 12) - 1;
      if ( v6 && (v7 = v6 - 1) != 0 )
      {
        if ( v7 != 1 )
        {
          inited = -2147024809;
          goto LABEL_21;
        }
        v8 = CConflictResolutionDlg::_InitSyncConflictUI(this, v3);
      }
      else
      {
        v8 = CConflictResolutionDlg::_InitFileConflictUI(this);
      }
      inited = v8;
    }
  }
LABEL_21:
  DirectUI::CCBase::SetNotifyHandler(
    *((_QWORD *)this + 42),
    (__int64)CConflictResolutionDlg::s_HelpNotifyHandler,
    (__int64)this);
  DirectUI::CCBase::SetNotifyHandler(
    *((_QWORD *)this + 41),
    (__int64)CConflictResolutionDlg::s_ResolveNotifyHandler,
    (__int64)this);
  LOBYTE(v9) = 1;
  DirectUI::HWNDElement::SetParentSizeControl(*((_QWORD *)this + 35), v9);
  LOBYTE(v10) = 1;
  DirectUI::HWNDElement::SetScreenCenter(*((_QWORD *)this + 35), v10);
  LOBYTE(v11) = 1;
  DirectUI::Element::SetAccessible(*((_QWORD *)this + 35), v11);
  DirectUI::Element::SetAccRole(*((_QWORD *)this + 35), 16LL);
  LOBYTE(v12) = 1;
  DirectUI::Element::SetVisible(*((_QWORD *)this + 35), v12);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 168LL))(*((_QWORD *)this + 40));
  return (unsigned int)inited;
}
