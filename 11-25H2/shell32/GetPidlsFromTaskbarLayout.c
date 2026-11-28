/*
 * XREFs of GetPidlsFromTaskbarLayout @ 0x1804B5DBC
 * Callers:
 *     ?ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804B3AA0 (-ApplyAppendDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1804B3D50 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ @ 0x1804B4150 (-ApplyPrependDefaultTaskbarLayout@CPinnedList@@UEAAJXZ.c)
 *     ?ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z @ 0x1804B4490 (-ApplyReorderTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x18005A2B8 (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x1800990A8 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180099F40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800A063C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x1800C1AC8 (-GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800E4850 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z @ 0x1801E1AD8 (-SetPinSourceForPinnedItem@@YAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@W4TaskbarPinningSource@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18028FC3C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z @ 0x1804B2778 (--$-6GU-$char_traits@G@std@@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@@0@AEAV10@PEBG@Z.c)
 *     ??$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4FailureCases@1@@Z @ 0x1804B2B18 (--$FailureEvent@W4FailureCases@ProgrammableTaskbarTelemetry@@@ProgrammableTaskbarTelemetryProvid.c)
 *     ??$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@SAX$$QEAW4PinningEventType@1@AEAI$$QEAPEBG@Z @ 0x1804B2B88 (--$PinningEvent@W4PinningEventType@ProgrammableTaskbarTelemetry@@AEAIPEBG@ProgrammableTaskbarTel.c)
 *     ??0?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1804B3204 (--0-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1804B32C0 (--0Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayoutItem@@@WRL@Mi.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1804B36CC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@G@Z.c)
 *     ??_D?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1804B3984 (--_D-$basic_ostringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V?$ComPtr@UITaskbarLayoutItem@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1804B5D1C (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UITaskbarLayoutItem@@V-$ComPtr@UITaskbarLayo.c)
 *     ?IsBrowserReplacementFeaturePresent@@YA_NXZ @ 0x1804B82FC (-IsBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1804B89E0 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ @ 0x1804BB304 (-_Get_buffer_view@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AU_Buffer.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180589DCC (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall GetPidlsFromTaskbarLayout(unsigned int a1, _QWORD *a2, _DWORD *a3, _DWORD *a4)
{
  HRESULT v7; // eax
  unsigned int v8; // ebx
  __int64 result; // rax
  int v10; // eax
  unsigned int v11; // ebx
  const char *v12; // r9
  int v13; // eax
  LPVOID v14; // rbx
  __int64 (__fastcall *v15)(LPVOID, _QWORD, __int64 *); // rdi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  int v19; // eax
  __int128 *v20; // rax
  __int64 v21; // rbx
  int (__fastcall *v22)(__int64, HSTRING *); // rdi
  const unsigned __int16 *v23; // rax
  const WCHAR *v24; // rdi
  HRESULT v25; // eax
  wil::details::in1diag3 *v26; // rcx
  __int64 v27; // rdx
  HRESULT v28; // eax
  _QWORD *v29; // rax
  LPWSTR v30; // rax
  const char *v31; // r9
  __int64 v32; // rdx
  int v33; // eax
  __int64 v34; // rcx
  LPITEMIDLIST *v35; // rdx
  int (__fastcall *v36)(__int64, HSTRING *); // rdi
  const WCHAR *v37; // rdi
  _QWORD *v38; // rax
  LPWSTR v39; // rax
  HRESULT v40; // eax
  struct IShellItem **v41; // r8
  int (__fastcall *v42)(__int64, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rdi
  _QWORD *v44; // rax
  LPWSTR FileNameW; // rax
  const char *v46; // r9
  HRESULT v47; // eax
  __int128 *v48; // [rsp+30h] [rbp-408h] BYREF
  __int128 v49; // [rsp+38h] [rbp-400h] BYREF
  __m128i si128; // [rsp+48h] [rbp-3F0h]
  _DWORD *v51; // [rsp+58h] [rbp-3E0h]
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-3D8h] BYREF
  struct IShellItem v53; // [rsp+68h] [rbp-3D0h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-3C8h] BYREF
  int v55; // [rsp+78h] [rbp-3C0h]
  LPVOID ppv; // [rsp+80h] [rbp-3B8h] BYREF
  HSTRING string; // [rsp+88h] [rbp-3B0h] BYREF
  unsigned int v58; // [rsp+90h] [rbp-3A8h] BYREF
  int v59; // [rsp+94h] [rbp-3A4h]
  __int64 v60; // [rsp+98h] [rbp-3A0h] BYREF
  HSTRING v61; // [rsp+A0h] [rbp-398h] BYREF
  __int64 v62; // [rsp+A8h] [rbp-390h] BYREF
  int v63; // [rsp+B0h] [rbp-388h] BYREF
  unsigned int v64; // [rsp+B8h] [rbp-380h] BYREF
  __int64 v65[2]; // [rsp+C0h] [rbp-378h] BYREF
  const void *v66; // [rsp+D0h] [rbp-368h] BYREF
  __int64 v67[2]; // [rsp+D8h] [rbp-360h] BYREF
  HSTRING v68; // [rsp+E8h] [rbp-350h] BYREF
  _BYTE v69[8]; // [rsp+F0h] [rbp-348h] BYREF
  _BYTE v70[232]; // [rsp+F8h] [rbp-340h] BYREF
  WCHAR pszPath[264]; // [rsp+1E0h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  v51 = a3;
  LODWORD(v53.lpVtbl) = 0;
  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v59 = 0;
  v55 = 0;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v7 = CoCreateInstance(&CLSID_TaskbarLayoutPolicyManager, 0LL, 1u, &GUID_99846e14_d914_4eb8_97e0_5432c32b2f40, &ppv);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x49,
      (int)"shell\\shell32\\pinnedlist.cpp",
      (const char *)(unsigned int)v7);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    return v8;
  }
  try
  {
    v10 = (*(__int64 (**)(void))(*(_QWORD *)ppv + 24LL))();
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v11;
    }
    v13 = v59;
    if ( !v59 )
      goto LABEL_28;
    v60 = 0LL;
    v14 = ppv;
    v15 = *(__int64 (__fastcall **)(LPVOID, _QWORD, __int64 *))(*(_QWORD *)ppv + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
    v16 = v15(v14, a1, &v60);
    v17 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\shell32\\pinnedlist.cpp",
        (const char *)(unsigned int)v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v17;
    }
    std::basic_ostringstream<unsigned short>::basic_ostringstream<unsigned short>((__int64)v69);
    v58 = 0;
    if ( a1 == 3 )
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v60 + 24LL))(v60, &v58);
    v18 = v60;
    v62 = v60;
    if ( v60 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v60 + 8LL))(v60);
    v63 = 0;
    v19 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v63);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10,
        (int)"shell\\inc\\objectarrayadapter.h",
        (const char *)(unsigned int)v19);
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v64,
      (__int64)&v62,
      0);
    details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::Iterator(
      (__int64)&v66,
      (__int64)&v62,
      v63);
    while ( 1 )
    {
      if ( v64 == (_DWORD)v66 && v65[1] == v67[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v67);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v65);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v62);
        if ( a1 == 3 )
        {
          if ( a2[1] > (unsigned __int64)v58 )
          {
            LODWORD(v53.lpVtbl) = 4;
            ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::FailureEvent<enum ProgrammableTaskbarTelemetry::FailureCases>((char *)&v53);
            std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v69);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
            return 2147943568LL;
          }
          v49 = 0LL;
          si128 = _mm_load_si128((const __m128i *)&_xmm);
          LOWORD(v49) = 0;
          LODWORD(v53.lpVtbl) = 11;
          std::basic_stringbuf<unsigned short>::_Get_buffer_view(v70, &v66);
          if ( v66 )
            std::wstring::assign((char *)&v49, v66, v67[0]);
          v20 = &v49;
          if ( si128.m128i_i64[1] > 7uLL )
            v20 = (__int128 *)v49;
          v48 = v20;
          LODWORD(v53.lpVtbl) = 1;
          ProgrammableTaskbarTelemetry::ProgrammableTaskbarTelemetryProvider::PinningEvent<enum ProgrammableTaskbarTelemetry::PinningEventType,unsigned int &,unsigned short const *>(
            &v53,
            &v58,
            (__int64 *)&v48);
          std::wstring::_Tidy_deallocate((__int64)&v49);
        }
        std::basic_ostringstream<unsigned short>::`vbase destructor'((__int64)v69);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v60);
        v13 = v59;
LABEL_28:
        *v51 = v13;
        if ( a4 )
          *a4 = v55;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
        return 0LL;
      }
      v21 = v65[0];
      v48 = (__int128 *)v65[0];
      if ( v65[0] )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v65[0] + 8LL))(v65[0]);
      punk = 0LL;
      string = 0LL;
      v61 = 0LL;
      v22 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 24LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      if ( v22(v21, &string) >= 0 )
      {
        if ( string )
          break;
      }
      v36 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 56LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      if ( v36(v21, &string) < 0 || !string )
      {
        v42 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 32LL);
        wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
          &v61,
          0LL);
        if ( v42(v21, &v61) >= 0 && v61 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(v61, 0LL);
          if ( a1 == 3 )
          {
            v44 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v69, &v49);
            if ( *v44 + v44[1] )
              std::basic_ostream<unsigned short>::operator<<((__int64)v69);
            FileNameW = 0LL;
            if ( StringRawBuffer )
            {
              if ( PathIsFileSpecW(StringRawBuffer) )
                FileNameW = (LPWSTR)StringRawBuffer;
              else
                FileNameW = PathFindFileNameW(StringRawBuffer);
            }
            std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v69, (__int64)FileNameW);
          }
          if ( StringRawBuffer )
          {
            if ( (unsigned int)SHExpandEnvironmentStringsW(StringRawBuffer, pszPath, 260LL) )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
              v47 = SHCreateItemFromParsingName(
                      pszPath,
                      0LL,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&punk);
              if ( v47 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0xA9,
                  (int)"shell\\shell32\\pinnedlist.cpp",
                  (const char *)(unsigned int)v47);
            }
            else
            {
              wil::details::in1diag3::_Log_GetLastError(
                retaddr,
                (void *)0xA7,
                (__int64)"shell\\shell32\\pinnedlist.cpp",
                v46);
            }
          }
        }
        goto LABEL_55;
      }
      v37 = WindowsGetStringRawBuffer(string, 0LL);
      if ( a1 == 3 )
      {
        v38 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v69, &v49);
        if ( *v38 + v38[1] )
          std::basic_ostream<unsigned short>::operator<<((__int64)v69);
        v39 = 0LL;
        if ( v37 )
        {
          if ( PathIsFileSpecW(v37) )
            v39 = (LPWSTR)v37;
          else
            v39 = PathFindFileNameW(v37);
        }
        std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v69, (__int64)v39);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v40 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v37,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&punk);
      if ( v40 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x90,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v40);
      if ( punk )
      {
        v53.lpVtbl = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        if ( (int)TaskbarPinHelper::GetTaskbarPinnableItem(
                    (__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, __int64 *))punk,
                    &v53,
                    v41) >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v53);
          punk = (IUnknown *)v53.lpVtbl;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
        goto LABEL_55;
      }
LABEL_97:
      Windows::Internal::String::~String(&v61);
      Windows::Internal::String::~String(&string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v48);
      ++v64;
      details::ObjectArrayAdapterImpl<ITaskbarLayoutItem,Microsoft::WRL::ComPtr<ITaskbarLayoutItem>>::Iterator::GetCurrentObject(&v64);
    }
    v23 = WindowsGetStringRawBuffer(string, 0LL);
    v24 = v23;
    v68 = 0LL;
    if ( v23 )
    {
      v25 = ParseAppUserModelId(v23, 0LL, 0LL);
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 104LL;
LABEL_45:
        wil::details::in1diag3::_Log_Hr(
          v26,
          (void *)v27,
          (int)"shell\\shell32\\pinnedlist.cpp",
          (const char *)(unsigned int)v25);
        goto LABEL_46;
      }
      if ( IsBrowserReplacementFeaturePresent()
        && CompareStringOrdinal(v24, -1, L"Microsoft.MicrosoftEdge_8wekyb3d8bbwe!MicrosoftEdge", -1, 1) == 2 )
      {
        TaskbarFlexibleLayoutTelemetry::LegacyBrowserUpgrade();
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        v28 = SHCreateItemInKnownFolder(
                &FOLDERID_CommonPrograms,
                0x4000u,
                L"Microsoft Edge.lnk",
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&punk);
        if ( v28 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x71,
            (int)"shell\\shell32\\pinnedlist.cpp",
            (const char *)(unsigned int)v28);
        v24 = L"Microsoft Edge.lnk";
        goto LABEL_46;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
      v25 = SHCreateItemInKnownFolder(
              &FOLDERID_AppsFolder,
              0x4000u,
              v24,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&punk);
      v26 = retaddr;
      if ( v25 < 0 )
      {
        v27 = 118LL;
        goto LABEL_45;
      }
    }
LABEL_46:
    if ( a1 == 3 )
    {
      v29 = (_QWORD *)std::basic_ostream<unsigned short>::tellp(v69, &v49);
      if ( *v29 + v29[1] )
        std::basic_ostream<unsigned short>::operator<<((__int64)v69);
      v30 = 0LL;
      if ( v24 )
      {
        if ( PathIsFileSpecW(v24) )
          v30 = (LPWSTR)v24;
        else
          v30 = PathFindFileNameW(v24);
      }
      std::operator<<<unsigned short,std::char_traits<unsigned short>>((__int64)v69, (__int64)v30);
    }
    Windows::Internal::String::~String(&v68);
LABEL_55:
    if ( punk )
    {
      ppidl = 0LL;
      if ( SHGetIDListFromObject(punk, &ppidl) < 0
        || (LODWORD(v53.lpVtbl) = 0,
            (*(int (__fastcall **)(__int64, struct IShellItem *))(*(_QWORD *)v21 + 40LL))(v21, &v53) < 0)
        || (int)SetPinSourceForPinnedItem(ppidl, &ppidl, (int)v53.lpVtbl) < 0 )
      {
        ILFree(ppidl);
      }
      else
      {
        v31 = 0LL;
        v32 = a2[1];
        if ( v32 != a2[3]
          || (v33 = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)a2,
                      v32 + 1),
              v31 = (const char *)(unsigned int)v33,
              v33 >= 0) )
        {
          v34 = a2[1];
          a2[1] = v34 + 1;
          v35 = (LPITEMIDLIST *)(*a2 + 8 * v34);
          if ( v35 )
            *v35 = ppidl;
        }
        if ( (int)v31 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, (void *)0xB9, (int)"shell\\shell32\\pinnedlist.cpp", v31);
      }
    }
    goto LABEL_97;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDC,
                           (int)"shell\\shell32\\pinnedlist.cpp",
                           v12);
  }
  return result;
}
