/*
 * XREFs of ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x1801393AC
 * Callers:
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x18046F98C (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z @ 0x18004B98C (-DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z.c)
 *     FreeIDListArrayChild @ 0x18004E480 (FreeIDListArrayChild.c)
 *     ?_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z @ 0x180139808 (-_TransformVolumeRootAndTargetForOperation@@YAJPEAUIShellItem@@0PEAPEAUIUnknown@@PEAPEAU1@@Z.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x180139AB8 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x180179D50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ @ 0x18046F070 (-_AreItemsInDataObjectInThisFolder@CFSDropTargetHelper@@AEAAHXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=17
void __fastcall CFSDropTargetHelper::_MoveCopyHIDA(CFSDropTargetHelper *this)
{
  unsigned int v2; // ebx
  UINT v3; // eax
  unsigned int DWORD; // ebx
  const struct _GUID *v5; // r8
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, IUnknown **); // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // eax
  IUnknown *v11; // rcx
  IUnknown *v12; // rcx
  IUnknown *v13; // rcx
  int (__fastcall ***v14)(_QWORD, _QWORD, _QWORD); // rbx
  int (__fastcall *v15)(_QWORD, GUID *, IUnknown **); // rdi
  void *v16; // rbx
  int (__fastcall *v17)(void *, _QWORD, const GUID *, GUID *, IUnknown **); // rdi
  void *v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  int (__fastcall ***v21)(_QWORD, _QWORD, _QWORD); // rcx
  HWND phwnd; // [rsp+40h] [rbp-19h] BYREF
  struct _ITEMID_CHILD **v23; // [rsp+48h] [rbp-11h] BYREF
  IUnknown *v24; // [rsp+50h] [rbp-9h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-1h] BYREF
  IUnknown *punk; // [rsp+60h] [rbp+7h] BYREF
  void *v27; // [rsp+68h] [rbp+Fh] BYREF
  void *ppv; // [rsp+70h] [rbp+17h] BYREF
  int (__fastcall ***v29)(_QWORD, GUID *, IUnknown **); // [rsp+78h] [rbp+1Fh] BYREF
  unsigned int v30; // [rsp+80h] [rbp+27h] BYREF
  __int64 v31; // [rsp+88h] [rbp+2Fh] BYREF

  if ( *((_DWORD *)this + 4) == 2 && *((_DWORD *)this + 7) && *((_DWORD *)this + 8) )
  {
    if ( *((_QWORD *)this + 9) )
      CFSDropTargetHelper::_MoveSelectIcons(this, 0LL, 0LL, 0, 0LL, 0LL, 0LL);
  }
  else
  {
    v2 = 576;
    if ( *((_DWORD *)this + 7)
      || *((_DWORD *)this + 4) == 1 && (unsigned int)CFSDropTargetHelper::_AreItemsInDataObjectInThisFolder(this) )
    {
      v2 = 584;
    }
    phwnd = 0LL;
    if ( IUnknown_GetWindow(*((IUnknown **)this + 11), &phwnd) < 0 )
      phwnd = (HWND)*((_QWORD *)this + 1);
    LOWORD(v3) = dword_180763CF4;
    if ( !dword_180763CF4 )
    {
      v3 = RegisterClipboardFormatW(L"FileOpFlags");
      dword_180763CF4 = v3;
    }
    DWORD = DataObj_GetDWORD(*((struct IDataObject **)this + 8), v3, v2);
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    if ( (int)CFileOperationRecorder_CreateInstance(
                *(_QWORD *)this,
                3LL,
                &GUID_04b0f1a7_9490_44bc_96e1_4296a31252e2,
                &v29) >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)this, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v31 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v31);
        if ( (int)EnumShellItemsFromUnknown(*((_QWORD *)this + 8), &v31) >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( (int)SHCreateFileOperation(phwnd, DWORD, v5, &v27) >= 0 )
          {
            v30 = 0;
            if ( (*(int (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)v27 + 24LL))(v27, v29, &v30) >= 0 )
            {
              do
              {
                punk = 0LL;
                v6 = v31;
                v7 = *(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)v31 + 24LL);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                v8 = v7(v6, 1LL, &punk);
                if ( !v8 )
                {
                  v24 = 0LL;
                  ppunk = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
                  v8 = _TransformVolumeRootAndTargetForOperation(punk, (IUnknown *)ppv, &ppunk, &v24);
                  if ( v8 >= 0 )
                  {
                    v9 = *(_QWORD *)v27;
                    if ( *((_DWORD *)this + 4) == 1 )
                      v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 136))(v27, ppunk, v24);
                    else
                      v10 = (*(__int64 (__fastcall **)(void *, IUnknown *, IUnknown *))(v9 + 120))(v27, ppunk, v24);
                    v8 = v10;
                  }
                  v11 = ppunk;
                  if ( ppunk )
                  {
                    ppunk = 0LL;
                    ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
                  }
                  v12 = v24;
                  if ( v24 )
                  {
                    v24 = 0LL;
                    ((void (__fastcall *)(IUnknown *))v12->lpVtbl->Release)(v12);
                  }
                }
                v13 = punk;
                if ( punk )
                {
                  punk = 0LL;
                  ((void (__fastcall *)(IUnknown *))v13->lpVtbl->Release)(v13);
                }
              }
              while ( !v8 );
              if ( v8 >= 0
                && (*(int (__fastcall **)(void *))(*(_QWORD *)v27 + 168LL))(v27) >= 0
                && *((_DWORD *)this + 5)
                && *((_QWORD *)this + 9) )
              {
                v24 = 0LL;
                v14 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
                v15 = **v29;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                if ( v15(v14, &GUID_d1fe07fb_0bed_4440_9530_8f7ea1718a37, &v24) >= 0 )
                {
                  LODWORD(ppunk) = 0;
                  v23 = 0LL;
                  if ( ((int (__fastcall *)(IUnknown *, IUnknown **, struct _ITEMID_CHILD ***))v24->lpVtbl[1].QueryInterface)(
                         v24,
                         &ppunk,
                         &v23) >= 0 )
                  {
                    punk = 0LL;
                    v16 = ppv;
                    v17 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, IUnknown **))(*(_QWORD *)ppv + 24LL);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                    if ( v17(v16, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046, &punk) >= 0 )
                      CFSDropTargetHelper::_MoveSelectIcons(
                        this,
                        (struct IShellFolder *)punk,
                        v23,
                        (unsigned int)ppunk,
                        0LL,
                        0LL,
                        0LL);
                    FreeIDListArrayChild((LPVOID *)v23, (unsigned int)ppunk);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
              }
              (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)v27 + 32LL))(v27, v30);
            }
          }
          v18 = v27;
          if ( v27 )
          {
            v27 = 0LL;
            (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
          }
        }
        v19 = v31;
        if ( v31 )
        {
          v31 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      v20 = ppv;
      if ( ppv )
      {
        ppv = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    v21 = (int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v29;
    if ( v29 )
    {
      v29 = 0LL;
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, _QWORD, _QWORD)))(*v21)[2])(v21);
    }
  }
}
