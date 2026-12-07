/*
 * XREFs of ?InitializeSpatialAudioFormatSubtypeInfoArray@@YAJPEAUSpatialAudioFormatSubtypeInfo@@H_N@Z
 * Callers:
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 * Callees:
 *     ??$?0$0CO@@StringReference@Internal@Windows@@QEAA@AEAY0CO@$$CBG@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall InitializeSpatialAudioFormatSubtypeInfoArray(void **a1, const unsigned __int16 *a2)
{
  __int64 *v3; // rax
  int ActivationFactory; // eax
  unsigned int v5; // ebx
  __int64 v6; // rax
  int v7; // eax
  char *StringRawBuffer; // rax
  const char *v9; // r9
  void **cotaskmem_string_nothrow; // rax
  void **v11; // rdi
  HSTRING v12; // rdi
  DWORD LastError; // ebx
  __int64 v14; // rax
  int v15; // eax
  char *v16; // rax
  const char *v17; // r9
  void *v18; // rcx
  HSTRING v19; // rdi
  DWORD v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  char *v23; // rax
  const char *v24; // r9
  const char *v25; // r9
  HSTRING v26; // rdi
  DWORD v27; // ebx
  void **v28; // rax
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64, HSTRING *); // r15
  HSTRING v31; // r14
  DWORD v32; // edi
  char *v33; // rax
  const char *v34; // r9
  HSTRING v35; // rdi
  DWORD v36; // ebx
  __int64 v37; // rax
  char *v38; // rax
  const char *v39; // r9
  HSTRING v40; // rdi
  DWORD v41; // ebx
  int v42; // eax
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, HSTRING *); // r15
  HSTRING v45; // r14
  DWORD v46; // edi
  int v47; // eax
  __int64 v48; // r9
  __int64 v49; // rdx
  void (*v51)(void); // rax
  __int64 v52; // r9
  __int64 v53; // rdx
  char *v54; // rax
  const char *v55; // r9
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v58; // [rsp+30h] [rbp-40h] BYREF
  __int64 v59; // [rsp+38h] [rbp-38h] BYREF
  void *v60; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v61; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v58 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v61, (const unsigned __int16 (*)[46])a2);
  ActivationFactory = RoGetActivationFactory(*v3, (__int64)&GUID_b3de8a47_83ee_4266_a945_bedf507afeed, (__int64)&v58);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      86LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_60;
  }
  string = 0LL;
  v6 = *v58;
  string = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 64))(v58, &string);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      91LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v7);
    if ( string )
    {
      WindowsDeleteString(string);
    }
    if ( v58 )
    {
      (*(void (__fastcall **)(__int64 *))(*v58 + 16))(v58);
    }
  }
  else
  {
    StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                          (wil *)&pv,
                                          StringRawBuffer,
                                          0xFFFFFFFFFFFFFFFFuLL,
                                          v9);
    v11 = cotaskmem_string_nothrow;
    if ( a1 + 8 != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1 + 8,
        *cotaskmem_string_nothrow);
      *v11 = 0LL;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( a1[8] )
    {
      *((_BYTE *)a1 + 57) = 1;
      v12 = string;
      if ( string )
      {
        LastError = GetLastError();
        WindowsDeleteString(v12);
        SetLastError(LastError);
      }
      string = 0LL;
      v14 = *v58;
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v14 + 72))(v58, &string);
      v5 = v15;
      if ( v15 < 0 )
      {
        v49 = 98LL;
        goto LABEL_83;
      }
      v16 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v60,
        v16,
        0xFFFFFFFFFFFFFFFFuLL,
        v17);
      if ( a1 + 22 == &v60 )
      {
        v18 = v60;
      }
      else
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          a1 + 22,
          v60);
        v18 = 0LL;
      }
      if ( v18 )
      {
        CoTaskMemFree(v18);
      }
      if ( !a1[22] )
      {
        v5 = -2147024882;
        v48 = 2147942414LL;
        v49 = 100LL;
        goto LABEL_58;
      }
      *((_BYTE *)a1 + 169) = 1;
      v19 = string;
      if ( string )
      {
        v20 = GetLastError();
        WindowsDeleteString(v19);
        SetLastError(v20);
      }
      string = 0LL;
      v21 = *v58;
      string = 0LL;
      v22 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v21 + 56))(v58, &string);
      v5 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          105LL,
          (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
          (const char *)(unsigned int)v22);
        if ( string )
        {
          WindowsDeleteString(string);
        }
        if ( v58 )
        {
          (*(void (__fastcall **)(__int64 *))(*v58 + 16))(v58);
        }
      }
      else
      {
        v23 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v23,
          0xFFFFFFFFFFFFFFFFuLL,
          v24);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 15,
          &pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( !a1[15] )
        {
          v5 = -2147024882;
          v48 = 2147942414LL;
          v49 = 107LL;
          goto LABEL_58;
        }
        *((_BYTE *)a1 + 113) = 1;
        v26 = string;
        if ( string )
        {
          v27 = GetLastError();
          WindowsDeleteString(v26);
          SetLastError(v27);
        }
        string = 0LL;
        v28 = (void **)wil::make_cotaskmem_string_nothrow(
                         (wil *)&pv,
                         (char *)L"{8f3bbd02-6bbe-4b60-9f8b-406837ce466f}",
                         0xFFFFFFFFFFFFFFFFuLL,
                         v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 1,
          v28);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( !a1[1] )
        {
          v5 = -2147024882;
          v48 = 2147942414LL;
          v49 = 114LL;
          goto LABEL_58;
        }
        *((_BYTE *)a1 + 1) = 1;
        v29 = (__int64)v58;
        v30 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*v58 + 80);
        v31 = string;
        if ( string )
        {
          v32 = GetLastError();
          WindowsDeleteString(v31);
          SetLastError(v32);
        }
        string = 0LL;
        v15 = v30(v29, &string);
        v5 = v15;
        if ( v15 < 0 )
        {
          v49 = 118LL;
          goto LABEL_83;
        }
        v33 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &pv,
          v33,
          0xFFFFFFFFFFFFFFFFuLL,
          v34);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 29,
          &pv);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( a1[29] )
        {
          *((_BYTE *)a1 + 225) = 1;
          v35 = string;
          if ( string )
          {
            v36 = GetLastError();
            WindowsDeleteString(v35);
            SetLastError(v36);
          }
          string = 0LL;
          v37 = *v58;
          string = 0LL;
          v15 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v37 + 88))(v58, &string);
          v5 = v15;
          if ( v15 >= 0 )
          {
            v38 = (char *)WindowsGetStringRawBuffer(string, 0LL);
            wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
              &pv,
              v38,
              0xFFFFFFFFFFFFFFFFuLL,
              v39);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
              a1 + 36,
              &pv);
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            if ( a1[36] )
            {
              *((_BYTE *)a1 + 281) = 1;
              v40 = string;
              if ( string )
              {
                v41 = GetLastError();
                WindowsDeleteString(v40);
                SetLastError(v41);
              }
              string = 0LL;
              v59 = 0LL;
              v42 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v58)(
                      v58,
                      &GUID_4565e6cb_d95b_5621_b6af_0e8849c57c80,
                      &v59);
              v5 = v42;
              if ( v42 < 0 )
              {
                v52 = (unsigned int)v42;
                v53 = 133LL;
              }
              else
              {
                v43 = v59;
                v44 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v59 + 48LL);
                v45 = string;
                if ( string )
                {
                  v46 = GetLastError();
                  WindowsDeleteString(v45);
                  SetLastError(v46);
                }
                string = 0LL;
                v47 = v44(v43, &string);
                v5 = v47;
                if ( v47 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    134LL,
                    (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
                    (const char *)(unsigned int)v47);
                  if ( v59 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
                  }
                  if ( string )
                  {
                    WindowsDeleteString(string);
                  }
                  if ( v58 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v58 + 16))(v58);
                  }
                  return v5;
                }
                v54 = (char *)WindowsGetStringRawBuffer(string, 0LL);
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &pv,
                  v54,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v55);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  a1 + 43,
                  &pv);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
                if ( a1[43] )
                {
                  *((_BYTE *)a1 + 337) = 1;
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v59);
                  Windows::Internal::String::~String(&string);
                  v5 = 0;
                  goto LABEL_60;
                }
                v5 = -2147024882;
                v52 = 2147942414LL;
                v53 = 136LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v53,
                (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
                (const char *)v52);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v59);
              goto LABEL_59;
            }
            v5 = -2147024882;
            v48 = 2147942414LL;
            v49 = 127LL;
LABEL_58:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v49,
              (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
              (const char *)v48);
LABEL_59:
            Windows::Internal::String::~String(&string);
LABEL_60:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v58);
            return v5;
          }
          v49 = 125LL;
LABEL_83:
          v48 = (unsigned int)v15;
          goto LABEL_58;
        }
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          120LL,
          (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
          (const char *)0x8007000ELL);
        if ( string )
        {
          WindowsDeleteString(string);
        }
        if ( v58 )
        {
          v51 = *(void (**)(void))(*v58 + 16);
          goto LABEL_66;
        }
      }
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        93LL,
        (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
        (const char *)0x8007000ELL);
      if ( string )
      {
        WindowsDeleteString(string);
      }
      if ( v58 )
      {
        v51 = *(void (**)(void))(*v58 + 16);
LABEL_66:
        v51();
      }
    }
  }
  return v5;
}
