/*
 * XREFs of ?_MusicDlgProc@CBurnAudioCDExtension@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025ACA8
 * Callers:
 *     ?s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18025E940 (-s_MusicDlgProc@CBurnAudioCDExtension@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802506E0 (-Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z @ 0x1802551A8 (-_CreateDataObject@@YAJPEAPEAUIDataObject@@@Z.c)
 *     ?_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ @ 0x18025C460 (-_SetCompletionState@CBurnAudioCDExtension@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

WPARAM __fastcall CBurnAudioCDExtension::_MusicDlgProc(
        CBurnAudioCDExtension *this,
        HWND hWnd,
        int a3,
        __int64 a4,
        __int64 a5)
{
  WPARAM v5; // rbx
  WPARAM v8; // rdi
  int v9; // eax
  HWND DlgItem; // rax
  HWND v11; // rax
  int (__fastcall ***v12)(_QWORD, GUID *, struct IDataObject **); // rcx
  LPARAM v13; // rbx
  HWND v14; // rax
  int (__fastcall ***v15)(_QWORD, GUID *, struct IDataObject **); // rcx
  LPARAM v16; // rbx
  HWND Parent; // rax
  struct IDataObject *v19; // [rsp+30h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+38h] [rbp-18h] BYREF

  v5 = 0LL;
  v8 = 0LL;
  if ( a3 == 78 )
  {
    v9 = *(_DWORD *)(a5 + 16);
    switch ( v9 )
    {
      case -207:
        v8 = 1LL;
        if ( IsDlgButtonChecked(hWnd, 14675) == 1 )
        {
          v19 = 0LL;
          if ( (int)_CreateDataObject(&v19) >= 0 )
          {
            if ( (int)CBurnAudioCDExtension::Drop((CBurnAudioCDExtension *)((char *)this + 24), v19, 0LL, 0LL) >= 0 )
              CBurnAudioCDExtension::_SetCompletionState(this);
            ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
          }
        }
        v15 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
        if ( v15 )
        {
          v19 = 0LL;
          if ( (**v15)(v15, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v19) >= 0 )
          {
            lParam = 0LL;
            if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v19->lpVtbl->GetDataHere)(v19, &lParam) >= 0 )
            {
              v16 = lParam;
              Parent = GetParent(hWnd);
              SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v16);
              SetWindowLongPtrW(hWnd, 0, -1LL);
            }
            ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
          }
        }
        break;
      case -206:
        v12 = (int (__fastcall ***)(_QWORD, GUID *, struct IDataObject **))*((_QWORD *)this + 1);
        if ( v12 )
        {
          v19 = 0LL;
          if ( (**v12)(v12, &GUID_88960f5b_422f_4e7b_8013_73415381c3c3, &v19) >= 0 )
          {
            lParam = 0LL;
            if ( ((int (__fastcall *)(struct IDataObject *, LPARAM *))v19->lpVtbl->GetData)(v19, &lParam) >= 0 )
            {
              v13 = lParam;
              v14 = GetParent(hWnd);
              SendMessageW(v14, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v13);
              SetWindowLongPtrW(hWnd, 0, -1LL);
            }
            ((void (__fastcall *)(struct IDataObject *))v19->lpVtbl->Release)(v19);
          }
        }
        return 1LL;
      case -201:
        v8 = 0LL;
        *((_DWORD *)this + 20) = IsDlgButtonChecked(hWnd, 14675) == 1;
        return v8;
      case -200:
        PostMessageW(*(HWND *)a5, 0x470u, 0LL, 3LL);
        LOBYTE(v8) = *((_DWORD *)this + 20) != 0;
        DlgItem = GetDlgItem(hWnd, 14675);
        SendMessageW(DlgItem, 0xF1u, v8, 0LL);
        LOBYTE(v5) = *((_DWORD *)this + 20) == 0;
        v11 = GetDlgItem(hWnd, 14676);
        SendMessageW(v11, 0xF1u, v5, 0LL);
        return 1LL;
    }
  }
  return v8;
}
