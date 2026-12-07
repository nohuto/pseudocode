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
  void **v18; // rax
  void **v19; // rdi
  HSTRING v20; // rdi
  DWORD v21; // ebx
  __int64 v22; // rax
  int v23; // eax
  char *v24; // rax
  const char *v25; // r9
  void **v26; // rax
  const char *v27; // r9
  HSTRING v28; // rdi
  DWORD v29; // ebx
  void **v30; // rax
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, HSTRING *); // r15
  HSTRING v33; // r14
  DWORD v34; // edi
  char *v35; // rax
  const char *v36; // r9
  void **v37; // rax
  HSTRING v38; // rdi
  DWORD v39; // ebx
  __int64 v40; // rax
  char *v41; // rax
  const char *v42; // r9
  void **v43; // rax
  HSTRING v44; // rdi
  DWORD v45; // ebx
  int v46; // eax
  __int64 v47; // rbx
  __int64 (__fastcall *v48)(__int64, HSTRING *); // r15
  HSTRING v49; // r14
  DWORD v50; // edi
  int v51; // eax
  __int64 v52; // r9
  __int64 v53; // rdx
  void (*v55)(void); // rax
  __int64 v56; // r9
  __int64 v57; // rdx
  char *v58; // rax
  const char *v59; // r9
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-48h] BYREF
  __int64 *v62; // [rsp+30h] [rbp-40h] BYREF
  __int64 v63; // [rsp+38h] [rbp-38h] BYREF
  HSTRING v64; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v62 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&v64, (const unsigned __int16 (*)[46])a2);
  ActivationFactory = RoGetActivationFactory(*v3, (__int64)&GUID_b3de8a47_83ee_4266_a945_bedf507afeed, (__int64)&v62);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)ActivationFactory);
    goto LABEL_60;
  }
  string = 0LL;
  v6 = *v62;
  string = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v6 + 64))(v62, &string);
  v5 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
      (const char *)(unsigned int)v7);
    if ( string )
    {
      WindowsDeleteString(string);
    }
    if ( v62 )
    {
      (*(void (__fastcall **)(__int64 *))(*v62 + 16))(v62);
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
    if ( a1 + 6 != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1 + 6,
        *cotaskmem_string_nothrow);
      *v11 = 0LL;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    if ( a1[6] )
    {
      *((_BYTE *)a1 + 41) = 1;
      v12 = string;
      if ( string )
      {
        LastError = GetLastError();
        WindowsDeleteString(v12);
        SetLastError(LastError);
      }
      string = 0LL;
      v14 = *v62;
      string = 0LL;
      v15 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v14 + 72))(v62, &string);
      v5 = v15;
      if ( v15 < 0 )
      {
        v53 = 97LL;
        goto LABEL_83;
      }
      v16 = (char *)WindowsGetStringRawBuffer(string, 0LL);
      v18 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, v16, 0xFFFFFFFFFFFFFFFFuLL, v17);
      v19 = v18;
      if ( a1 + 16 != v18 )
      {
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          a1 + 16,
          *v18);
        *v19 = 0LL;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      if ( !a1[16] )
      {
        v5 = -2147024882;
        v52 = 2147942414LL;
        v53 = 99LL;
        goto LABEL_58;
      }
      *((_BYTE *)a1 + 121) = 1;
      v20 = string;
      if ( string )
      {
        v21 = GetLastError();
        WindowsDeleteString(v20);
        SetLastError(v21);
      }
      string = 0LL;
      v22 = *v62;
      string = 0LL;
      v23 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v22 + 56))(v62, &string);
      v5 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          104LL,
          (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
          (const char *)(unsigned int)v23);
        if ( string )
        {
          WindowsDeleteString(string);
        }
        if ( v62 )
        {
          (*(void (__fastcall **)(__int64 *))(*v62 + 16))(v62);
        }
      }
      else
      {
        v24 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v26 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, v24, 0xFFFFFFFFFFFFFFFFuLL, v25);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 11,
          v26);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( !a1[11] )
        {
          v5 = -2147024882;
          v52 = 2147942414LL;
          v53 = 106LL;
          goto LABEL_58;
        }
        *((_BYTE *)a1 + 81) = 1;
        v28 = string;
        if ( string )
        {
          v29 = GetLastError();
          WindowsDeleteString(v28);
          SetLastError(v29);
        }
        string = 0LL;
        v30 = (void **)wil::make_cotaskmem_string_nothrow(
                         (wil *)&pv,
                         (char *)L"{8f3bbd02-6bbe-4b60-9f8b-406837ce466f}",
                         0xFFFFFFFFFFFFFFFFuLL,
                         v27);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 1,
          v30);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( !a1[1] )
        {
          v5 = -2147024882;
          v52 = 2147942414LL;
          v53 = 113LL;
          goto LABEL_58;
        }
        *((_BYTE *)a1 + 1) = 1;
        v31 = (__int64)v62;
        v32 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*v62 + 80);
        v33 = string;
        if ( string )
        {
          v34 = GetLastError();
          WindowsDeleteString(v33);
          SetLastError(v34);
        }
        string = 0LL;
        v15 = v32(v31, &string);
        v5 = v15;
        if ( v15 < 0 )
        {
          v53 = 117LL;
          goto LABEL_83;
        }
        v35 = (char *)WindowsGetStringRawBuffer(string, 0LL);
        v37 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, v35, 0xFFFFFFFFFFFFFFFFuLL, v36);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
          a1 + 21,
          v37);
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        if ( a1[21] )
        {
          *((_BYTE *)a1 + 161) = 1;
          v38 = string;
          if ( string )
          {
            v39 = GetLastError();
            WindowsDeleteString(v38);
            SetLastError(v39);
          }
          string = 0LL;
          v40 = *v62;
          string = 0LL;
          v15 = (*(__int64 (__fastcall **)(__int64 *, HSTRING *))(v40 + 88))(v62, &string);
          v5 = v15;
          if ( v15 >= 0 )
          {
            v41 = (char *)WindowsGetStringRawBuffer(string, 0LL);
            v43 = (void **)wil::make_cotaskmem_string_nothrow((wil *)&pv, v41, 0xFFFFFFFFFFFFFFFFuLL, v42);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
              a1 + 26,
              v43);
            if ( pv )
            {
              CoTaskMemFree(pv);
            }
            if ( a1[26] )
            {
              *((_BYTE *)a1 + 201) = 1;
              v44 = string;
              if ( string )
              {
                v45 = GetLastError();
                WindowsDeleteString(v44);
                SetLastError(v45);
              }
              string = 0LL;
              v63 = 0LL;
              v46 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*v62)(
                      v62,
                      &GUID_4565e6cb_d95b_5621_b6af_0e8849c57c80,
                      &v63);
              v5 = v46;
              if ( v46 < 0 )
              {
                v56 = (unsigned int)v46;
                v57 = 132LL;
              }
              else
              {
                v47 = v63;
                v48 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v63 + 48LL);
                v49 = string;
                if ( string )
                {
                  v50 = GetLastError();
                  WindowsDeleteString(v49);
                  SetLastError(v50);
                }
                string = 0LL;
                v51 = v48(v47, &string);
                v5 = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    133LL,
                    (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
                    (const char *)(unsigned int)v51);
                  if ( v63 )
                  {
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
                  }
                  if ( string )
                  {
                    WindowsDeleteString(string);
                  }
                  if ( v62 )
                  {
                    (*(void (__fastcall **)(__int64 *))(*v62 + 16))(v62);
                  }
                  return v5;
                }
                v58 = (char *)WindowsGetStringRawBuffer(string, 0LL);
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &pv,
                  v58,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v59);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::operator=(
                  a1 + 31,
                  &pv);
                wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
                if ( a1[31] )
                {
                  *((_BYTE *)a1 + 241) = 1;
                  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v63);
                  Windows::Internal::String::~String(&string);
                  v5 = 0;
                  goto LABEL_60;
                }
                v5 = -2147024882;
                v56 = 2147942414LL;
                v57 = 135LL;
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v57,
                (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
                (const char *)v56);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v63);
              goto LABEL_59;
            }
            v5 = -2147024882;
            v52 = 2147942414LL;
            v53 = 126LL;
LABEL_58:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v53,
              (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
              (const char *)v52);
LABEL_59:
            Windows::Internal::String::~String(&string);
LABEL_60:
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v62);
            return v5;
          }
          v53 = 124LL;
LABEL_83:
          v52 = (unsigned int)v15;
          goto LABEL_58;
        }
        v5 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          119LL,
          (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
          (const char *)0x8007000ELL);
        if ( string )
        {
          WindowsDeleteString(string);
        }
        if ( v62 )
        {
          v55 = *(void (**)(void))(*v62 + 16);
          goto LABEL_66;
        }
      }
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        92LL,
        (__int64)"OneCoreUap\\Private\\AVCore\\inc\\SpatialAudioLicenseBrokerUtil.h",
        (const char *)0x8007000ELL);
      if ( string )
      {
        WindowsDeleteString(string);
      }
      if ( v62 )
      {
        v55 = *(void (**)(void))(*v62 + 16);
LABEL_66:
        v55();
      }
    }
  }
  return v5;
}
