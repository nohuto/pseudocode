/*
 * XREFs of ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1800D43C4
 * Callers:
 *     ?GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802BABAC (-GetSaveDialogResults@CFilePickerController@@AEAAJPEAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013614 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001E148 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C8C64 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180106CA8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$As@UIFileSaveDialog@@@?$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFileSaveDialog@@@WRL@Microsoft@@@Details@12@@Z @ 0x180109588 (--$As@UIFileSaveDialog@@@-$ComPtr@UIFileDialog@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIFi.c)
 *     ??$GetStringVector@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAPEAGPEAK@Z @ 0x1802B805C (--$GetStringVector@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpr.c)
 *     ??$SHCoFreeArray@G@@YAXPEAPEAG_K@Z @ 0x1802B81BC (--$SHCoFreeArray@G@@YAXPEAPEAG_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CFilePickerController::ProtectFile(CFilePickerController *this, struct IShellItem *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64 *); // rdi
  int v9; // eax
  int String; // eax
  unsigned int v11; // eax
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  _QWORD *v15; // r8
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rbx
  __int64 *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v25; // [rsp+20h] [rbp-39h] BYREF
  __int64 v26; // [rsp+28h] [rbp-31h] BYREF
  GUID fmtid; // [rsp+30h] [rbp-29h] BYREF
  __int64 v28; // [rsp+40h] [rbp-19h]
  __int64 v29; // [rsp+50h] [rbp-9h] BYREF
  __int64 v30; // [rsp+58h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+60h] [rbp+7h] BYREF
  _WORD ***v32; // [rsp+78h] [rbp+1Fh]
  unsigned int *v33; // [rsp+80h] [rbp+27h]
  char v34; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int v36; // [rsp+C0h] [rbp+67h] BYREF
  int v37; // [rsp+D0h] [rbp+77h] BYREF
  _WORD **v38; // [rsp+D8h] [rbp+7Fh] BYREF

  v29 = 0LL;
  v4 = Microsoft::WRL::ComPtr<IFileDialog>::As<IFileSaveDialog>((char *)this + 1016, &v29);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v30 = 0LL;
    v7 = v29;
    v8 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v29 + 240LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
    v9 = v8(v7, &v30);
    v5 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x36D,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)v9);
LABEL_41:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
      return v5;
    }
    v25 = v30;
    if ( v30 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 8LL))(v30);
    v38 = 0LL;
    v36 = 0;
    fmtid = PKEY_Security_EncryptionOwners.fmtid;
    LODWORD(v28) = PKEY_Security_EncryptionOwners.pid;
    String = CPropertyStoreHelperBase<IPropertyStore>::GetStringVector<_tagpropertykey>(&v25, &fmtid, &v38, &v36);
    v5 = String;
    if ( String < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x372,
        (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
        (const char *)(unsigned int)String);
LABEL_11:
      DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v25);
      goto LABEL_41;
    }
    v32 = &v38;
    v33 = &v36;
    v34 = 1;
    v11 = v36;
    if ( v36 )
    {
      fmtid = (GUID)0LL;
      v28 = 0LL;
      GetDisplayName = a2->lpVtbl->GetDisplayName;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      *(_QWORD *)fmtid.Data4 = -1LL;
      v28 = -1LL;
      v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, GUID *))GetDisplayName)(a2, 2147844096LL, &fmtid);
      v5 = v13;
      if ( v13 < 0 )
      {
        v14 = 893LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v14,
          (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
          (const char *)(unsigned int)v13);
LABEL_16:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
        SHCoFreeArray<unsigned short>(v38, v36);
        goto LABEL_11;
      }
      v37 = 0;
      v13 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))a2->lpVtbl->GetAttributes)(a2, 0x2000LL, &v37);
      v5 = v13;
      if ( v13 < 0 )
      {
        v14 = 895LL;
        goto LABEL_15;
      }
      v15 = v38;
      if ( **v38 )
      {
        pvar.vt = 0;
        if ( (v37 & 0x2000) != 0 )
        {
          v26 = 0LL;
          QueryInterface = a2->lpVtbl->QueryInterface;
          v17 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IImmersiveMonitor>>(&v26);
          v18 = ((__int64 (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
                  a2,
                  &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                  v17);
          v5 = v18;
          if ( v18 < 0 )
          {
            v19 = 905LL;
LABEL_23:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)v19,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v18);
LABEL_24:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
LABEL_25:
            PropVariantClear(&pvar);
            goto LABEL_16;
          }
          v20 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, PROPVARIANT *))(*(_QWORD *)v26 + 104LL))(
                  v26,
                  &PKEY_Security_EncryptionOwners,
                  &pvar);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x38A,
              (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
              (const char *)(unsigned int)v20);
          v21 = EfsClientDecryptFile(*(_QWORD *)&fmtid.Data1, 0LL);
          if ( v21 )
          {
            v5 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x38B,
                   (unsigned int)"shell\\twinui\\picker\\filepickercontroller.cpp",
                   (const char *)v21,
                   v25);
            goto LABEL_24;
          }
          v18 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 96LL))(v26, 0LL);
          v5 = v18;
          if ( v18 < 0 )
          {
            v19 = 908LL;
            goto LABEL_23;
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v26);
          v15 = v38;
        }
        v22 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                *v15);
        if ( v22 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38E,
            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
            (const char *)(unsigned int)v22);
          if ( pvar.lVal )
          {
            if ( **pvar.cabstr.pElems )
            {
              v23 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *))(*(_QWORD *)this + 240LL))(
                      this,
                      a2);
              v5 = v23;
              if ( v23 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x393,
                  (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                  (const char *)(unsigned int)v23);
                goto LABEL_25;
              }
            }
          }
        }
        PropVariantClear(&pvar);
      }
      else if ( (v37 & 0x2000) != 0 )
      {
        v13 = (*(__int64 (__fastcall **)(CFilePickerController *, struct IShellItem *, _QWORD))(*(_QWORD *)this + 240LL))(
                this,
                a2,
                0LL);
        v5 = v13;
        if ( v13 < 0 )
        {
          v14 = 924LL;
          goto LABEL_15;
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&fmtid);
      v11 = v36;
    }
    SHCoFreeArray<unsigned short>(v38, v11);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v25);
    v5 = 0;
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36A,
    (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
    (const char *)(unsigned int)v4);
  v6 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
