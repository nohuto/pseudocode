/*
 * XREFs of ?LoadPropertyStore@CAudioSessionPropertyStore@@AEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCAudioSessionPropertyStore@@UIPropertyStore@@AEAPEAUHKEY__@@@Details@WRL@Microsoft@@YAJPEAPEAUIPropertyStore@@AEAPEAUHKEY__@@@Z
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCAudioSessionPropertyStore@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$default_delete@G@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@Upropstoreinfo_tag@@U?$default_delete@Upropstoreinfo_tag@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Create@?$CComSafeArray@M$03@ATL@@QEAAJKJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?SetAt@?$CComSafeArray@M$03@ATL@@QEAAJJAEBMH@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCbLengthA@@YAJPEBD_KPEA_K@Z
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CAudioSessionPropertyStore::LoadPropertyStore(CAudioSessionPropertyStore *this)
{
  CAudioSessionPropertyStore *v1; // r13
  unsigned __int32 v2; // r12d
  DWORD v3; // r15d
  unsigned __int32 v4; // eax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  RPC_STATUS v7; // eax
  HKEY v8; // rdi
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // eax
  SIZE_T v11; // rax
  void *v12; // r14
  __int64 v13; // rsi
  DWORD i; // ecx
  unsigned __int32 v15; // eax
  CLSID *v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // xmm0_8
  unsigned __int64 v19; // r13
  __int64 v20; // rbx
  int v21; // r15d
  unsigned __int64 v22; // rbx
  __int64 v23; // rcx
  SAFEARRAY *v24; // rbx
  char *v25; // rax
  unsigned __int16 *v26; // r15
  int v27; // eax
  LPVOID v28; // rax
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  const char *v32; // r15
  int v33; // eax
  LPVOID v34; // rax
  int v35; // eax
  BSTR v36; // rax
  bool v37; // sf
  __int64 v38; // rdx
  int v39; // edi
  SAFEARRAY *v40; // rbx
  __int64 v41; // rdx
  SAFEARRAY *v42; // rbx
  SAFEARRAY *v43; // rbx
  __int64 v45; // [rsp+68h] [rbp-A0h] BYREF
  void *v46; // [rsp+70h] [rbp-98h] BYREF
  SAFEARRAY *psa; // [rsp+78h] [rbp-90h] BYREF
  CLSID *v48; // [rsp+80h] [rbp-88h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-80h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+90h] [rbp-78h] BYREF
  DWORD cbMaxValueLen; // [rsp+94h] [rbp-74h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-70h] BYREF
  DWORD cbData; // [rsp+9Ch] [rbp-6Ch] BYREF
  DWORD cValues; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v55; // [rsp+A4h] [rbp-64h]
  DWORD v56; // [rsp+A8h] [rbp-60h]
  int v57; // [rsp+ACh] [rbp-5Ch] BYREF
  char v58[8]; // [rsp+B0h] [rbp-58h] BYREF
  __int64 j; // [rsp+B8h] [rbp-50h]
  CAudioSessionPropertyStore *v60; // [rsp+C0h] [rbp-48h]
  CLSID pclsid; // [rsp+C8h] [rbp-40h] BYREF
  WCHAR Name[104]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v1 = this;
  v60 = this;
  v2 = 0;
  v3 = 0;
LABEL_2:
  v56 = v3;
  cchName = 100;
  v4 = RegEnumKeyExW(*((HKEY *)v1 + 7), v3, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v4 == 259 )
  {
    return 0LL;
  }
  if ( v4 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             852LL,
             (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
             (const char *)v4);
  }
  pclsid = 0LL;
  v5 = CLSIDFromString(Name, &pclsid);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      855LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    hKey = 0LL;
    v7 = RpcImpersonateClient(0LL);
    v6 = v7;
    if ( v7 && v7 != 1725 )
    {
      v37 = v7 < 0;
      if ( v7 > 0 )
      {
        v6 = (unsigned __int16)v7 | 0x80070000;
        v37 = 1;
      }
      if ( v37 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          863LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)v6);
      }
      goto LABEL_91;
    }
    v8 = hKey;
    if ( hKey )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)v58);
      RegCloseKey(v8);
      wil::last_error_context::~last_error_context((wil::last_error_context *)v58);
    }
    hKey = 0LL;
    v9 = RegOpenKeyExW(*((HKEY *)v1 + 7), Name, 0, 0x20019u, &hKey);
    if ( v9 )
    {
      v39 = wil::details::in1diag3::Return_Win32(
              retaddr,
              865LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)v9);
      if ( !v6 )
      {
        RpcRevertToSelf();
      }
      goto LABEL_90;
    }
    if ( !v6 )
    {
      RpcRevertToSelf();
    }
    cValues = 0;
    cbMaxValueNameLen = 0;
    cbMaxValueLen = 0;
    v10 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
    if ( v10 )
    {
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             872LL,
             (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
             (const char *)v10);
      goto LABEL_91;
    }
    v11 = 2LL * ++cbMaxValueNameLen;
    if ( !is_mul_ok(cbMaxValueNameLen, 2uLL) )
    {
      v11 = -1LL;
    }
    v12 = operator new[](v11, (const struct std::nothrow_t *)&std::nothrow);
    v46 = v12;
    if ( v12 )
    {
      v13 = (__int64)operator new[](cbMaxValueLen, (const struct std::nothrow_t *)&std::nothrow);
      v45 = v13;
      if ( v13 )
      {
        for ( i = 0; ; i = v55 + 1 )
        {
          v55 = i;
          if ( i >= cValues
            || (cchName = cbMaxValueNameLen,
                cbData = cbMaxValueLen,
                v15 = RegEnumValueW(hKey, i, (LPWSTR)v12, &cchName, 0LL, 0LL, (LPBYTE)v13, &cbData),
                v15 == 259) )
          {
            Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v45);
            std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>(&v46);
            wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
            v3 = v56 + 1;
            goto LABEL_2;
          }
          if ( v15 )
          {
            v6 = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   890LL,
                   (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                   (const char *)v15);
            operator delete((void *)v13, (const struct std::nothrow_t *)1);
            operator delete(v12, (const struct std::nothrow_t *)2);
            goto LABEL_85;
          }
          v16 = (CLSID *)operator new[](0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
          v48 = v16;
          if ( !v16 )
          {
            v31 = 893LL;
            goto LABEL_79;
          }
          *(_QWORD *)&v16[3].Data1 = *((_QWORD *)v1 + 6);
          v16[1].Data1 = _o__wtoi((__int64)v12);
          *v16 = pclsid;
          v18 = *(_QWORD *)(v13 + 16);
          *(CLSID *)((char *)v16 + 24) = *(CLSID *)v13;
          *(_QWORD *)v16[2].Data4 = v18;
          switch ( *(_WORD *)v16[1].Data4 )
          {
            case 8:
              v36 = SysAllocString((const OLECHAR *)(v13 + *(_QWORD *)&v16[2].Data1));
              *(_QWORD *)&v16[2].Data1 = v36;
              if ( !v36 )
              {
                v31 = 974LL;
                goto LABEL_79;
              }
              break;
            case 0x1E:
              psa = 0LL;
              v32 = (const char *)(v13 + *(_QWORD *)&v16[2].Data1);
              v33 = StringCbLengthA(v32, v17, (unsigned __int64 *)&psa);
              v6 = v33;
              if ( v33 < 0 )
              {
                v30 = (unsigned int)v33;
                v31 = 982LL;
                goto LABEL_80;
              }
              v34 = CoTaskMemAlloc((SIZE_T)psa);
              if ( !v34 )
              {
                v31 = 985LL;
LABEL_79:
                v6 = -2147024882;
                v30 = 2147942414LL;
                goto LABEL_80;
              }
              *(_QWORD *)&v16[2].Data1 = v34;
              v35 = StringCchCopyA(0LL, (__int64)psa, v32);
              v6 = v35;
              if ( v35 < 0 )
              {
                v30 = (unsigned int)v35;
                v31 = 988LL;
                goto LABEL_80;
              }
              break;
            case 0x1F:
              psa = 0LL;
              v26 = (unsigned __int16 *)(v13 + *(_QWORD *)&v16[2].Data1);
              v27 = StringCbLengthW(v26, 0x7FFFFFFFuLL, (unsigned __int64 *)&psa);
              v6 = v27;
              if ( v27 < 0 )
              {
                v30 = (unsigned int)v27;
                v31 = 958LL;
                goto LABEL_80;
              }
              v28 = CoTaskMemAlloc((SIZE_T)psa);
              if ( !v28 )
              {
                v31 = 961LL;
                goto LABEL_79;
              }
              *(_QWORD *)&v16[2].Data1 = v28;
              v29 = StringCbCopyW(0LL, (unsigned __int64)psa, (char *)v26);
              v6 = v29;
              if ( v29 < 0 )
              {
                v30 = (unsigned int)v29;
                v31 = 964LL;
LABEL_80:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v31,
                  (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                  (const char *)v30);
                std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v48);
                goto LABEL_83;
              }
              break;
            case 0x41:
            case 0x46:
              v25 = (char *)CoTaskMemAlloc(v16[2].Data1);
              if ( !v25 )
              {
                v31 = 908LL;
                goto LABEL_79;
              }
              *(_QWORD *)v16[2].Data4 = v25;
              memcpy_0(0LL, &v25[v13], v16[2].Data1);
              break;
            case 0x2004:
              v19 = ((unsigned __int64)cbData - 24) >> 2;
              if ( (((_BYTE)cbData - 24) & 3) == 0 )
              {
                v20 = *(_QWORD *)&v16[2].Data1;
                psa = 0LL;
                v21 = ATL::CComSafeArray<float,4>::Create(&psa, v19);
                if ( v21 < 0 )
                {
                  v38 = 934LL;
LABEL_67:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v38,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                    (const char *)(unsigned int)v21);
                  v43 = psa;
                  if ( psa )
                  {
                    if ( SafeArrayUnlock(psa) >= 0 )
                    {
                      SafeArrayDestroy(v43);
                    }
                  }
                  std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v48);
                  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v45);
                  std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>(&v46);
                  v6 = v21;
                }
                else
                {
                  v22 = v13 + v20 + 4;
                  v23 = -v13;
                  for ( j = -v13; ; v23 = j )
                  {
                    if ( v2 >= v19 )
                    {
                      v24 = psa;
                      SafeArrayUnlock(psa);
                      *(_QWORD *)&v16[2].Data1 = v24;
                      v1 = v60;
                      v2 = 0;
                      goto LABEL_49;
                    }
                    if ( v22 < 4 )
                    {
                      break;
                    }
                    if ( v22 < v13 )
                    {
                      v41 = 941LL;
                      goto LABEL_62;
                    }
                    if ( v22 + v23 > cbData )
                    {
                      v39 = -2147024809;
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        943LL,
                        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                        (const char *)0x80070057LL);
                      v40 = psa;
                      if ( psa && SafeArrayUnlock(psa) >= 0 )
                      {
                        SafeArrayDestroy(v40);
                      }
                      goto LABEL_59;
                    }
                    v57 = *(_DWORD *)(v22 - 4);
                    v21 = ATL::CComSafeArray<float,4>::SetAt(&psa, v2, &v57);
                    if ( v21 < 0 )
                    {
                      v38 = 946LL;
                      goto LABEL_67;
                    }
                    v22 += 4LL;
                    ++v2;
                  }
                  v41 = 939LL;
LABEL_62:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    v41,
                    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                    (const char *)0x80070216LL);
                  v42 = psa;
                  if ( psa && SafeArrayUnlock(psa) >= 0 )
                  {
                    SafeArrayDestroy(v42);
                  }
                  std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v48);
                  Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v45);
                  std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>(&v46);
                  v6 = -2147024362;
                }
                goto LABEL_91;
              }
              v39 = -2147024809;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                930LL,
                (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
                (const char *)0x80070057LL);
LABEL_59:
              std::unique_ptr<propstoreinfo_tag>::~unique_ptr<propstoreinfo_tag>((void **)&v48);
              Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v45);
              std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>(&v46);
LABEL_90:
              v6 = v39;
              goto LABEL_91;
          }
LABEL_49:
          *((_QWORD *)v1 + 6) = v16;
        }
      }
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        880LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
LABEL_83:
      Microsoft::WRL::Details::MakeAllocator<CAudioSessionPropertyStore>::~MakeAllocator<CAudioSessionPropertyStore>((void **)&v45);
      std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>(&v46);
LABEL_91:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    }
    else
    {
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        877LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
LABEL_85:
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
    }
  }
  return v6;
}
