/*
 * XREFs of ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z
 * Callers:
 *     ?DeleteRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0@Z
 *     ?GetPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0PEAPEAUIOcclusionBasedApplicationViewPosition@@@Z
 *     ?GetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z
 *     ?GetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGPEAUtagSIZE@@@Z
 *     _lambda_0bd220eff63bf509c2291a4dcec1bf8d_::operator()
 *     _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator()
 *     _lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2_::operator()
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&_::Run
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall DataPersistence::CDataPersistence::GetRegKey(
        DataPersistence::CDataPersistence *this,
        char *a2,
        const unsigned __int16 *a3,
        char a4,
        PHKEY a5)
{
  char *v7; // rbx
  __int64 v9; // rdx
  wchar_t *v10; // rcx
  signed __int64 v11; // r8
  wchar_t v12; // ax
  wchar_t *v13; // rax
  wchar_t *v14; // rax
  signed int LastError; // edi
  _WORD *v16; // rax
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // rsi
  __int64 v20; // rax
  const char *v21; // r9
  __int64 v22; // rdi
  __int64 v23; // rsi
  _WORD *v24; // r14
  const char *v25; // r9
  LSTATUS v26; // eax
  unsigned int v27; // esi
  LSTATUS v28; // eax
  bool v29; // sf
  LSTATUS v30; // eax
  bool v31; // sf
  char v32; // si
  _WORD *v33; // rcx
  signed __int64 v34; // r9
  __int64 i; // rdx
  __int16 v36; // ax
  HKEY v37; // rsi
  unsigned __int32 v38; // eax
  _WORD *v39; // rax
  __int64 v40; // rax
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // r8
  LSTATUS v43; // eax
  bool v44; // sf
  LSTATUS v45; // eax
  bool v46; // sf
  char *v47; // r9
  _WORD *v48; // rcx
  __int64 v49; // rdx
  __int16 v50; // ax
  HKEY *v51; // rax
  unsigned __int32 Key; // eax
  __int64 v53; // rdx
  __int64 v54; // r9
  signed int Error; // eax
  HKEY *v56; // rax
  unsigned __int32 v57; // eax
  __int64 v58; // rdx
  HKEY v60; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-98h] BYREF
  HKEY v63; // [rsp+70h] [rbp-90h] BYREF
  HKEY v64; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v65; // [rsp+80h] [rbp-80h] BYREF
  void *v66; // [rsp+88h] [rbp-78h] BYREF
  char *v67; // [rsp+90h] [rbp-70h] BYREF
  __int64 v68; // [rsp+98h] [rbp-68h] BYREF
  _WORD v69[72]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t Str[136]; // [rsp+130h] [rbp+30h] BYREF
  unsigned __int16 v71[72]; // [rsp+240h] [rbp+140h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+218h]

  v69[0] = 0;
  v71[0] = 0;
  v7 = 0LL;
  *a5 = 0LL;
  v67 = 0LL;
  v9 = 130LL;
  v10 = Str;
  v11 = a2 - (char *)Str;
  do
  {
    if ( v9 == -2147483516 )
    {
      break;
    }
    v12 = *(wchar_t *)((char *)v10 + v11);
    if ( !v12 )
    {
      break;
    }
    *v10++ = v12;
    --v9;
  }
  while ( v9 );
  v13 = v10 - 1;
  if ( v9 )
  {
    v13 = v10;
  }
  *v13 = 0;
  if ( !v9 )
  {
    LastError = -2147024809;
    goto LABEL_20;
  }
  v14 = wcsrchr(Str, 0x21u);
  if ( Str[0] != 33 && v14 && (v47 = (char *)(v14 + 1), v14[1]) )
  {
    *v14 = 0;
    v48 = v69;
    v49 = 65LL;
    do
    {
      if ( v49 == -2147483581 )
      {
        break;
      }
      v50 = v48[72];
      if ( !v50 )
      {
        break;
      }
      *v48++ = v50;
      --v49;
    }
    while ( v49 );
    v16 = v48 - 1;
    if ( v49 )
    {
      v16 = v48;
    }
    *v16 = 0;
    LastError = v49 == 0 ? 0x8007007A : 0;
    if ( v49 )
    {
      LastError = StringCchCopyW((char *)v71, 65LL, v47);
    }
  }
  else
  {
    LastError = -2147024809;
  }
  if ( LastError < 0 )
  {
    goto LABEL_20;
  }
  v17 = -1LL;
  LastError = 0;
  do
  {
    ++v17;
  }
  while ( v69[v17] );
  v18 = v17 + 1;
  if ( v17 + 1 < v17 || (v67 = 0LL, v68 = 0LL, !is_mul_ok(v18, 2uLL)) )
  {
    LastError = -2147024362;
    goto LABEL_19;
  }
  v67 = (char *)CoTaskMemAlloc(2 * v18);
  v7 = v67;
  if ( !v67 )
  {
    LastError = -2147024882;
    goto LABEL_19;
  }
  if ( v18 > 0x7FFFFFFF )
  {
    goto LABEL_115;
  }
  if ( v17 >= 0x7FFFFFFF )
  {
    if ( v17 == -1LL )
    {
      goto LABEL_19;
    }
LABEL_115:
    *(_WORD *)v67 = 0;
    goto LABEL_19;
  }
  v33 = v67;
  v34 = (char *)v69 - v67;
  for ( i = 0LL; v18 != 1; ++i )
  {
    v36 = *(_WORD *)((char *)v33 + v34);
    if ( !v36 )
    {
      break;
    }
    *v33 = v36;
    --v18;
    ++v33;
  }
  v39 = v33 - 1;
  if ( v18 )
  {
    v39 = v33;
  }
  *v39 = 0;
  v40 = i - 1;
  if ( v18 )
  {
    v40 = i;
  }
  v41 = v17 + 1 - v40;
  if ( v18 )
  {
    if ( v41 > 1 )
    {
      v42 = 2 * v41;
      if ( v42 > 2 )
      {
        memset_0(&v7[2 * v40 + 2], 0, v42 - 2);
      }
    }
  }
LABEL_19:
  if ( LastError < 0 )
  {
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      221LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)LastError);
LABEL_21:
    if ( v7 )
    {
      CoTaskMemFree(v7);
    }
    return (unsigned int)LastError;
  }
  v20 = OpenStateExplicit(-4LL, (__int64)v7);
  v68 = v20;
  v22 = v20;
  if ( !v20 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE0,
                  (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                  v21);
    goto LABEL_21;
  }
  v65 = 0;
  if ( (unsigned int)GetSystemAppDataKey(v20, 0LL, 0LL, (__int64)&v65) )
  {
    v27 = -2147418113;
    v53 = 228LL;
    v54 = 2147549183LL;
LABEL_121:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v53,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v54);
    goto LABEL_102;
  }
  if ( GetLastError() != 122 )
  {
    Error = ResultFromKnownLastError();
    v27 = Error;
    if ( Error < 0 )
    {
      v54 = (unsigned int)Error;
      v53 = 231LL;
      goto LABEL_121;
    }
  }
  v23 = v65;
  v24 = CoTaskMemAlloc(2LL * v65 + 2);
  v66 = v24;
  if ( !v24 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x8007000ELL);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v66);
    v27 = -2147024882;
LABEL_102:
    wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v68);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v67);
    return v27;
  }
  *v24 = 0;
  v24[v23] = 0;
  hKey = 0LL;
  if ( !(unsigned int)GetSystemAppDataKey(v22, (__int64)&hKey, (__int64)v24, (__int64)&v65) )
  {
    v27 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0xF0,
            (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
            v25);
LABEL_125:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v66);
    goto LABEL_102;
  }
  phkResult = 0LL;
  v26 = RegOpenKeyExW(hKey, v24, 0, 0xF003Fu, &phkResult);
  v27 = v26;
  if ( v26 > 0 )
  {
    v27 = (unsigned __int16)v26 | 0x80070000;
  }
  if ( (v27 & 0x80000000) == 0 )
  {
    v60 = 0LL;
    v28 = RegOpenKeyExW(phkResult, L"ApplicationFrame", 0, 0xF003Fu, &v60);
    v29 = v28 < 0;
    if ( v28 > 0 )
    {
      v29 = 1;
    }
    if ( v29 )
    {
      v37 = v60;
      if ( v60 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v63);
        RegCloseKey(v37);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v63);
      }
      v60 = 0LL;
      v38 = RegCreateKeyExW(phkResult, L"ApplicationFrame", 0, 0LL, 0, 0xF003Fu, 0LL, &v60, 0LL);
      if ( v38 )
      {
        v27 = wil::details::in1diag3::Return_Win32(
                retaddr,
                256LL,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v38);
LABEL_64:
        if ( v60 )
        {
          RegCloseKey(v60);
        }
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        CoTaskMemFree(v24);
        CloseState(v22);
        if ( v7 )
        {
          CoTaskMemFree(v7);
        }
        return v27;
      }
    }
    v64 = 0LL;
    v30 = RegOpenKeyExW(v60, (LPCWSTR)a2, 0, 0xF003Fu, &v64);
    v31 = v30 < 0;
    if ( v30 > 0 )
    {
      v31 = 1;
    }
    if ( v31 )
    {
      v51 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v64);
      Key = RegCreateKeyExW(v60, (LPCWSTR)a2, 0, 0LL, 0, 0xF003Fu, 0LL, v51, 0LL);
      if ( Key )
      {
        v27 = wil::details::in1diag3::Return_Win32(
                retaddr,
                262LL,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)Key);
        if ( v64 )
        {
          RegCloseKey(v64);
        }
        goto LABEL_64;
      }
    }
    if ( a3 && *a3 )
    {
      v32 = a4;
    }
    else
    {
      v32 = a4;
      if ( !a4 )
      {
        *a5 = v64;
        v64 = 0LL;
LABEL_42:
        if ( v60 )
        {
          RegCloseKey(v60);
        }
        if ( phkResult )
        {
          RegCloseKey(phkResult);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
        }
        CoTaskMemFree(v24);
        CloseState(v22);
        if ( v7 )
        {
          CoTaskMemFree(v7);
        }
        return 0LL;
      }
    }
    v63 = 0LL;
    v43 = RegOpenKeyExW(v64, L"ApplicationWindows", 0, 0xF003Fu, &v63);
    v44 = v43 < 0;
    if ( v43 > 0 )
    {
      v44 = 1;
    }
    if ( v44 )
    {
      v56 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v63);
      v57 = RegCreateKeyExW(v64, L"ApplicationWindows", 0, 0LL, 0, 0xF003Fu, 0LL, v56, 0LL);
      if ( v57 )
      {
        v58 = 276LL;
LABEL_128:
        v27 = wil::details::in1diag3::Return_Win32(
                retaddr,
                v58,
                (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
                (const char *)v57);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v63);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v64);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
        goto LABEL_124;
      }
    }
    if ( v32 )
    {
      *a5 = v63;
      v63 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v63);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v64);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v60);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v66);
      v27 = 0;
      goto LABEL_102;
    }
    v45 = RegOpenKeyExW(v63, a3, 0, 0xF003Fu, a5);
    v46 = v45 < 0;
    if ( v45 > 0 )
    {
      v46 = 1;
    }
    if ( v46 )
    {
      v57 = RegCreateKeyExW(v63, a3, 0, 0LL, 0, 0xF003Fu, 0LL, a5, 0LL);
      if ( v57 )
      {
        v58 = 287LL;
        goto LABEL_128;
      }
    }
    if ( v63 )
    {
      RegCloseKey(v63);
    }
    if ( v64 )
    {
      RegCloseKey(v64);
    }
    goto LABEL_42;
  }
  if ( v27 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      251LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v27);
LABEL_124:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    goto LABEL_125;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  CoTaskMemFree(v24);
  CloseState(v22);
  if ( v7 )
  {
    CoTaskMemFree(v7);
  }
  return 2147942402LL;
}
