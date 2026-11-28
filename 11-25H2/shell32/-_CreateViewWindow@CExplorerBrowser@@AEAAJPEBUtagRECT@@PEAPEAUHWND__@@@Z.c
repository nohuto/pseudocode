/*
 * XREFs of ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801B8738
 * Callers:
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18004D4AC (-_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCo.c)
 * Callees:
 *     ?_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z @ 0x1801B89C8 (-_DetermineViewMode@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUFOLDERSETTINGS@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExplorerBrowser::_CreateViewWindow(CExplorerBrowser *this, const struct tagRECT *a2, HWND *a3)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  _QWORD *v7; // r15
  int v8; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v9; // rdx
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int v13; // ebx
  __int64 v15; // [rsp+60h] [rbp-49h] BYREF
  __int64 v16; // [rsp+68h] [rbp-41h] BYREF
  __int64 v17; // [rsp+70h] [rbp-39h] BYREF
  __int64 v18; // [rsp+78h] [rbp-31h] BYREF
  __int64 v19; // [rsp+80h] [rbp-29h]
  struct FOLDERSETTINGS *v20; // [rsp+88h] [rbp-21h]
  char *v21; // [rsp+90h] [rbp-19h]
  const struct tagRECT *v22; // [rsp+98h] [rbp-11h]
  __int128 *v23; // [rsp+A0h] [rbp-9h]
  HWND v24; // [rsp+A8h] [rbp-1h] BYREF
  struct FOLDERSETTINGS v25; // [rsp+B0h] [rbp+7h] BYREF
  __int128 v26; // [rsp+B8h] [rbp+Fh] BYREF

  *a3 = 0LL;
  v16 = 0LL;
  if ( *((_DWORD *)this + 163)
    && (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 38))(
         *((_QWORD *)this + 38),
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &v16) >= 0 )
  {
    (*(void (__fastcall **)(__int64, GUID *, char *))(*(_QWORD *)v16 + 40LL))(
      v16,
      &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
      (char *)this + 616);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 38);
  v15 = 0LL;
  v7 = (_QWORD *)((char *)this + 296);
  v8 = (**v6)(v6, &GUID_88e39e80_3578_11cf_ae69_08002b2e1262, &v15);
  v9 = (const struct _ITEMIDLIST_ABSOLUTE *)*((_QWORD *)this + 40);
  v25 = 0LL;
  if ( v8 < 0 )
  {
    CExplorerBrowser::_DetermineViewMode(this, v9, &v25);
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, struct FOLDERSETTINGS *, unsigned __int64, const struct tagRECT *, HWND *))(**((_QWORD **)this + 38) + 72LL))(
                           *((_QWORD *)this + 38),
                           *v7,
                           &v25,
                           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL),
                           a2,
                           a3);
  }
  else
  {
    v19 = *v7;
    v20 = &v25;
    v18 = 56LL;
    v24 = 0LL;
    v21 = (char *)this + 16;
    v22 = a2;
    if ( CExplorerBrowser::_DetermineViewMode(this, v9, &v25) )
    {
      v26 = 0LL;
      (*(void (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v15 + 128LL))(v15, &v26, 4294967294LL);
      v23 = &v26;
    }
    else
    {
      v23 = 0LL;
    }
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v15)(
           v15,
           &GUID_ec39fa88_f8af_41c5_8421_38bed28f4673,
           &v17) < 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 136LL))(v15, &v18);
    }
    else
    {
      v10 = (v19 == 0) | 2;
      if ( *((_QWORD *)this + 59) )
        v10 = v19 == 0;
      v11 = IsImmersivePicker(*((struct IUnknown **)this + 15));
      v12 = v10 | 0x10;
      if ( !v11 )
        v12 = v10;
      v13 = (*(__int64 (__fastcall **)(__int64, char *, __int64, __int64, int, UINT, UINT, __int128 *, const struct tagRECT *, HWND *))(*(_QWORD *)v17 + 160LL))(
              v17,
              v21,
              v19,
              v12,
              -1074266113,
              v20->fFlags,
              v20->ViewMode,
              v23,
              v22,
              &v24);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v13 >= 0 )
      *a3 = v24;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return (unsigned int)v13;
}
