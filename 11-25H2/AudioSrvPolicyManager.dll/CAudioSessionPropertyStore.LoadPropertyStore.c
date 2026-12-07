/*
 * XREFs of ?LoadPropertyStore@CAudioSessionPropertyStore@@AEAAJXZ
 * Callers:
 *     ?LoadPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3808401720@@@details@wil@@QEAA_NXZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?IsValidProperty@CAudioSessionPropertyStore@@AEAA_NPEBUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memcpy_0
 */

__int64 __fastcall CAudioSessionPropertyStore::LoadPropertyStore(HKEY *this)
{
  HKEY *v1; // r14
  DWORD v2; // r15d
  unsigned __int32 v3; // eax
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  RPC_STATUS v6; // eax
  unsigned int v7; // edi
  HKEY v8; // rsi
  DWORD LastError; // ebx
  unsigned __int32 v10; // eax
  unsigned __int32 v11; // eax
  SIZE_T v12; // rax
  void *v13; // rsi
  struct tagPROPVARIANT *v14; // rdi
  DWORD v15; // ecx
  unsigned __int32 v16; // eax
  CLSID *v17; // r12
  CAudioSessionPropertyStore *v18; // rcx
  BYTE *pData; // xmm0_8
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  unsigned int v22; // ecx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  struct tagPROPVARIANT *v25; // rax
  unsigned __int64 v26; // rdx
  __int64 v27; // rbx
  char *v28; // rax
  int v29; // ebx
  char *v30; // r14
  __int64 v31; // rcx
  _WORD *v32; // rax
  SIZE_T v33; // rbx
  LPVOID v34; // rax
  unsigned __int64 v35; // rbx
  __int64 v36; // rcx
  struct tagPROPVARIANT *v37; // rax
  unsigned __int64 v38; // rbx
  SIZE_T v39; // rbx
  _BYTE *v40; // rax
  _BYTE *v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r14
  char v44; // al
  _BYTE *v45; // rax
  unsigned __int32 v46; // r14d
  char *v47; // r15
  __int64 v48; // rcx
  _BYTE *v49; // rax
  __int64 v50; // rbx
  LPVOID v51; // rax
  char *v52; // rcx
  __int64 v53; // rdx
  char v54; // al
  char *v55; // rax
  unsigned __int64 v56; // rax
  struct tagPROPVARIANT *v57; // rdx
  BSTR v58; // rax
  __int64 v59; // rdx
  BSTR v60; // rax
  unsigned __int64 v61; // r13
  _DWORD *v62; // r15
  SAFEARRAY *v63; // rax
  SAFEARRAY *v64; // rbx
  LONG v65; // r14d
  char *v66; // rcx
  int v67; // xmm6_4
  HRESULT LBound; // eax
  LONG v69; // r12d
  HRESULT UBound; // eax
  SIZE_T Data1; // rcx
  void *v72; // rax
  void *v73; // rbx
  LPVOID v74; // rax
  bool v76; // sf
  __int64 v77; // rdx
  void *v78; // rcx
  __int64 v79; // rdx
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cchName[2]; // [rsp+70h] [rbp-98h] BYREF
  HKEY *v82; // [rsp+78h] [rbp-90h]
  DWORD cbMaxValueNameLen; // [rsp+80h] [rbp-88h] BYREF
  void *v84; // [rsp+88h] [rbp-80h]
  DWORD cbMaxValueLen; // [rsp+90h] [rbp-78h] BYREF
  DWORD cValues; // [rsp+94h] [rbp-74h] BYREF
  DWORD v87; // [rsp+98h] [rbp-70h]
  LONG plLbound; // [rsp+9Ch] [rbp-6Ch] BYREF
  LONG plUbound; // [rsp+A0h] [rbp-68h] BYREF
  DWORD v90; // [rsp+A4h] [rbp-64h]
  SAFEARRAYBOUND rgsabound; // [rsp+A8h] [rbp-60h] BYREF
  CLSID pclsid; // [rsp+B0h] [rbp-58h] BYREF
  WCHAR Name[104]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v1 = this;
  v82 = this;
  v2 = 0;
  v87 = 0;
  cchName[1] = 100;
  v3 = RegEnumKeyExW(this[7], 0, Name, &cchName[1], 0LL, 0LL, 0LL, 0LL);
  if ( v3 == 259 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    if ( v3 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               860LL,
               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
               (const char *)v3);
    }
    pclsid = 0LL;
    v4 = CLSIDFromString(Name, &pclsid);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        863LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v4);
      return v5;
    }
    hKey = 0LL;
    v6 = RpcImpersonateClient(0LL);
    v7 = v6;
    if ( v6 && v6 != 1725 )
    {
      v76 = v6 < 0;
      if ( v6 > 0 )
      {
        v7 = (unsigned __int16)v6 | 0x80070000;
        v76 = 1;
      }
      if ( v76 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          871LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)v7);
      }
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return v7;
    }
    v8 = hKey;
    if ( hKey )
    {
      LastError = GetLastError();
      RegCloseKey(v8);
      SetLastError(LastError);
    }
    hKey = 0LL;
    v10 = RegOpenKeyExW(v1[7], Name, 0, 0x20019u, &hKey);
    if ( v10 )
    {
      v29 = wil::details::in1diag3::Return_Win32(
              retaddr,
              873LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)v10);
      if ( !v7 )
      {
        RpcRevertToSelf();
      }
      goto LABEL_195;
    }
    if ( !v7 )
    {
      RpcRevertToSelf();
    }
    cValues = 0;
    cbMaxValueNameLen = 0;
    cbMaxValueLen = 0;
    v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, &cbMaxValueNameLen, &cbMaxValueLen, 0LL, 0LL);
    if ( v11 )
    {
      v29 = wil::details::in1diag3::Return_Win32(
              retaddr,
              880LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)v11);
      goto LABEL_195;
    }
    v12 = 2LL * ++cbMaxValueNameLen;
    if ( !is_mul_ok(cbMaxValueNameLen, 2uLL) )
    {
      v12 = -1LL;
    }
    v13 = operator new[](v12, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v13 )
    {
      v46 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        885LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
LABEL_177:
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return v46;
    }
    v14 = (struct tagPROPVARIANT *)operator new[](cbMaxValueLen, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v14 )
    {
      v46 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        888LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
LABEL_176:
      operator delete(v13, (const struct std::nothrow_t *)2);
      goto LABEL_177;
    }
    v15 = 0;
    v90 = 0;
    if ( cValues )
    {
      break;
    }
LABEL_128:
    operator delete(v14, (const struct std::nothrow_t *)1);
    operator delete(v13, (const struct std::nothrow_t *)2);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    v87 = ++v2;
    cchName[1] = 100;
    v3 = RegEnumKeyExW(v1[7], v2, Name, &cchName[1], 0LL, 0LL, 0LL, 0LL);
    if ( v3 == 259 )
    {
      return 0LL;
    }
  }
  while ( 1 )
  {
    cchName[1] = cbMaxValueNameLen;
    cchName[0] = cbMaxValueLen;
    v16 = RegEnumValueW(hKey, v15, (LPWSTR)v13, &cchName[1], 0LL, 0LL, (LPBYTE)v14, cchName);
    if ( v16 == 259 )
    {
LABEL_127:
      v2 = v87;
      goto LABEL_128;
    }
    if ( v16 )
    {
      v29 = wil::details::in1diag3::Return_Win32(
              retaddr,
              898LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)v16);
      goto LABEL_189;
    }
    v17 = (CLSID *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v84 = v17;
    if ( !v17 )
    {
      v46 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        901LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_175;
    }
    *(_QWORD *)&v17[3].Data1 = v1[6];
    v17[1].Data1 = _o__wtoi((__int64)v13);
    *v17 = pclsid;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl)
      || cchName[0] >= 0x18 && CAudioSessionPropertyStore::IsValidProperty(v18, v14) )
    {
      pData = v14->bstrblobVal.pData;
      *(CLSID *)((char *)v17 + 24) = *(CLSID *)&v14->vt;
      *(_QWORD *)v17[2].Data4 = pData;
    }
    else
    {
      *(_OWORD *)v17[1].Data4 = 0LL;
      *(_QWORD *)v17[2].Data4 = 0LL;
    }
    v20 = *(unsigned __int16 *)v17[1].Data4;
    if ( v20 > 0x41 )
    {
      break;
    }
    if ( v20 == 65 )
    {
      goto LABEL_117;
    }
    v21 = v20 - 8;
    if ( !v21 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl) )
      {
        if ( *(_QWORD *)&v17[2].Data1 != 24LL )
        {
          goto LABEL_123;
        }
        v56 = ((unsigned __int64)cchName[0] - 24) >> 1;
        if ( v14 == (struct tagPROPVARIANT *)-24LL )
        {
          goto LABEL_123;
        }
        if ( v56 > 0x7FFFFFFF )
        {
          goto LABEL_123;
        }
        v57 = v14 + 1;
        if ( !v56 )
        {
          goto LABEL_123;
        }
        do
        {
          if ( !v57->vt )
          {
            break;
          }
          v57 = (struct tagPROPVARIANT *)((char *)v57 + 2);
          --v56;
        }
        while ( v56 );
        if ( !v56 )
        {
          goto LABEL_123;
        }
        v58 = SysAllocString(&v14[1].vt);
        *(_QWORD *)&v17[2].Data1 = v58;
        if ( !v58 )
        {
          v59 = 1069LL;
          goto LABEL_142;
        }
      }
      else
      {
        v60 = SysAllocString((const OLECHAR *)((char *)&v14->vt + *(_QWORD *)&v17[2].Data1));
        *(_QWORD *)&v17[2].Data1 = v60;
        if ( !v60 )
        {
          v59 = 1076LL;
          goto LABEL_142;
        }
      }
      goto LABEL_126;
    }
    v22 = v21 - 22;
    if ( !v22 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl) )
      {
        if ( *(_QWORD *)&v17[2].Data1 != 24LL )
        {
          goto LABEL_123;
        }
        v35 = cchName[0] - 24LL;
        if ( v14 == (struct tagPROPVARIANT *)-24LL || v35 > 0x7FFFFFFF )
        {
          goto LABEL_122;
        }
        v36 = cchName[0] - 24LL;
        v37 = v14 + 1;
        if ( cchName[0] != 24LL )
        {
          do
          {
            if ( !LOBYTE(v37->vt) )
            {
              break;
            }
            v37 = (struct tagPROPVARIANT *)((char *)v37 + 1);
            --v36;
          }
          while ( v36 );
        }
        v38 = v36 ? v35 - v36 : 0LL;
        if ( !v36 )
        {
LABEL_122:
          v1 = v82;
LABEL_123:
          *(_OWORD *)v17[1].Data4 = 0LL;
          *(_QWORD *)v17[2].Data4 = 0LL;
          goto LABEL_126;
        }
        v39 = v38 + 1;
        v40 = CoTaskMemAlloc(v39);
        v41 = v40;
        if ( !v40 )
        {
          v59 = 1103LL;
          goto LABEL_142;
        }
        *(_QWORD *)&v17[2].Data1 = v40;
        if ( v39 - 1 > 0x7FFFFFFE )
        {
          v46 = -2147024809;
          if ( v39 )
          {
            *v40 = 0;
          }
LABEL_149:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1106LL,
            (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
            (const char *)v46);
          goto LABEL_174;
        }
        v42 = 2147483646LL;
        v43 = (char *)&v14[1] - v40;
        do
        {
          if ( !v42 )
          {
            break;
          }
          v44 = v41[v43];
          if ( !v44 )
          {
            break;
          }
          *v41++ = v44;
          --v42;
          --v39;
        }
        while ( v39 );
        v45 = v41 - 1;
        if ( v39 )
        {
          v45 = v41;
        }
        *v45 = 0;
        v46 = -2147024774;
        if ( !v39 )
        {
          goto LABEL_149;
        }
        v1 = v82;
        goto LABEL_126;
      }
      v47 = (char *)v14 + *(_QWORD *)&v17[2].Data1;
      if ( v47 )
      {
        v48 = 0x7FFFFFFFLL;
        v49 = (char *)v14 + *(_QWORD *)&v17[2].Data1;
        do
        {
          if ( !*v49 )
          {
            break;
          }
          ++v49;
          --v48;
        }
        while ( v48 );
        v46 = -2147024809;
        if ( v48 )
        {
          v46 = 0;
        }
        v50 = 0x7FFFFFFF - v48;
        if ( !v48 )
        {
          goto LABEL_156;
        }
        v51 = CoTaskMemAlloc(0x7FFFFFFF - v48);
        if ( !v51 )
        {
          v59 = 1115LL;
          goto LABEL_142;
        }
        *(_QWORD *)&v17[2].Data1 = v51;
        if ( (unsigned __int64)(v50 - 1) <= 0x7FFFFFFE )
        {
          v52 = 0LL;
          v53 = 2147483646 - v50;
          do
          {
            if ( !(v53 + v50) )
            {
              break;
            }
            v54 = v47[(_QWORD)v52];
            if ( !v54 )
            {
              break;
            }
            *v52++ = v54;
            --v50;
          }
          while ( v50 );
          v55 = v52 - 1;
          if ( v50 )
          {
            v55 = v52;
          }
          *v55 = 0;
          v46 = -2147024774;
          if ( !v50 )
          {
            goto LABEL_153;
          }
          v1 = v82;
          goto LABEL_126;
        }
        v46 = -2147024809;
        if ( v50 )
        {
          MEMORY[0] = 0;
        }
LABEL_153:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1118LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)v46);
      }
      else
      {
        v46 = -2147024809;
LABEL_156:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1112LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)v46);
      }
LABEL_174:
      operator delete(v17, (const struct std::nothrow_t *)0x38);
LABEL_175:
      operator delete(v14, (const struct std::nothrow_t *)1);
      goto LABEL_176;
    }
    if ( v22 != 1 )
    {
      goto LABEL_126;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl) )
    {
      v30 = (char *)v14 + *(_QWORD *)&v17[2].Data1;
      if ( v30 )
      {
        v31 = 0x3FFFFFFFLL;
        v32 = (VARTYPE *)((char *)&v14->vt + *(_QWORD *)&v17[2].Data1);
        do
        {
          if ( !*v32 )
          {
            break;
          }
          ++v32;
          --v31;
        }
        while ( v31 );
        v29 = -2147024809;
        if ( !v31 )
        {
          goto LABEL_146;
        }
        v33 = 2 * (0x3FFFFFFF - v31);
        v34 = CoTaskMemAlloc(v33);
        if ( !v34 )
        {
          v59 = 1040LL;
          goto LABEL_142;
        }
        *(_QWORD *)&v17[2].Data1 = v34;
        v29 = StringCbCopyW(0LL, v33, v30);
        if ( v29 < 0 )
        {
          v77 = 1043LL;
          goto LABEL_140;
        }
        v1 = v82;
        goto LABEL_126;
      }
      v29 = -2147024809;
LABEL_146:
      v77 = 1037LL;
LABEL_140:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v77,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v29);
      operator delete(v17, (const struct std::nothrow_t *)0x38);
LABEL_189:
      operator delete(v14, (const struct std::nothrow_t *)1);
      operator delete(v13, (const struct std::nothrow_t *)2);
LABEL_195:
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      return (unsigned int)v29;
    }
    if ( *(_QWORD *)&v17[2].Data1 != 24LL )
    {
      goto LABEL_123;
    }
    v23 = ((unsigned __int64)cchName[0] - 24) >> 1;
    if ( v14 == (struct tagPROPVARIANT *)-24LL || v23 > 0x7FFFFFFF )
    {
      goto LABEL_122;
    }
    v24 = ((unsigned __int64)cchName[0] - 24) >> 1;
    v25 = v14 + 1;
    if ( v23 )
    {
      do
      {
        if ( !v25->vt )
        {
          break;
        }
        v25 = (struct tagPROPVARIANT *)((char *)v25 + 2);
        --v24;
      }
      while ( v24 );
    }
    v26 = v23 - v24;
    if ( !v24 )
    {
      goto LABEL_122;
    }
    v27 = 2 * v26;
    v28 = (char *)CoTaskMemAlloc(2 * v26 + 2);
    if ( !v28 )
    {
      v59 = 1028LL;
      goto LABEL_142;
    }
    *(_QWORD *)&v17[2].Data1 = v28;
    v29 = StringCbCopyW(v28, v27 + 2, (char *)&v14[1]);
    if ( v29 < 0 )
    {
      v77 = 1031LL;
      goto LABEL_140;
    }
    v1 = v82;
LABEL_126:
    v1[6] = (HKEY)v17;
    v15 = v90 + 1;
    v90 = v15;
    if ( v15 >= cValues )
    {
      goto LABEL_127;
    }
  }
  if ( v20 == 70 )
  {
LABEL_117:
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl) )
    {
      if ( *(_QWORD *)v17[2].Data4 != 24LL )
      {
        goto LABEL_123;
      }
      Data1 = v17[2].Data1;
      if ( Data1 > (unsigned __int64)cchName[0] - 24 )
      {
        goto LABEL_123;
      }
      v72 = CoTaskMemAlloc(Data1);
      v73 = v72;
      if ( v72 )
      {
        memcpy_0(v72, &v14[1], v17[2].Data1);
        *(_QWORD *)v17[2].Data4 = v73;
        goto LABEL_126;
      }
      v59 = 939LL;
    }
    else
    {
      v74 = CoTaskMemAlloc(v17[2].Data1);
      if ( v74 )
      {
        *(_QWORD *)v17[2].Data4 = v74;
        memcpy_0(0LL, (char *)v14 + (_QWORD)v74, v17[2].Data1);
        goto LABEL_126;
      }
      v59 = 951LL;
    }
LABEL_142:
    v46 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v59,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_174;
  }
  if ( v20 != 8196 )
  {
    goto LABEL_126;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3808401720>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3808401720>::GetImpl'::`2'::impl)
    && *(_QWORD *)&v17[2].Data1 != 24LL )
  {
    goto LABEL_123;
  }
  v61 = ((unsigned __int64)cchName[0] - 24) >> 2;
  if ( ((LOBYTE(cchName[0]) - 24) & 3) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      983LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)0x80070057LL);
LABEL_181:
    v78 = v17;
LABEL_182:
    operator delete(v78, (const struct std::nothrow_t *)0x38);
    operator delete(v14, (const struct std::nothrow_t *)1);
    operator delete(v13, (const struct std::nothrow_t *)2);
    if ( hKey )
    {
      RegCloseKey(hKey);
    }
    return 2147942487LL;
  }
  v62 = (_DWORD *)((char *)&v14->vt + *(_QWORD *)&v17[2].Data1);
  rgsabound.cElements = ((unsigned __int64)cchName[0] - 24) >> 2;
  rgsabound.lLbound = 0;
  v63 = SafeArrayCreate(4u, 1u, &rgsabound);
  v64 = v63;
  if ( !v63 )
  {
    v46 = -2147024882;
LABEL_171:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      987LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)v46);
    if ( v64 && SafeArrayUnlock(v64) >= 0 )
    {
      SafeArrayDestroy(v64);
    }
    goto LABEL_174;
  }
  v46 = SafeArrayLock(v63);
  if ( (v46 & 0x80000000) != 0 )
  {
    goto LABEL_171;
  }
  v65 = 0;
  if ( !v61 )
  {
LABEL_116:
    SafeArrayUnlock(v64);
    *(_QWORD *)&v17[2].Data1 = v64;
    v1 = v82;
    goto LABEL_126;
  }
  while ( 1 )
  {
    v66 = (char *)(v62 + 1);
    if ( v62 + 1 < v62 )
    {
      break;
    }
    if ( v66 < (char *)v14 )
    {
      v79 = 994LL;
      goto LABEL_165;
    }
    if ( v66 - (char *)v14 > (unsigned __int64)cchName[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        996LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x80070057LL);
      if ( SafeArrayUnlock(v64) >= 0 )
      {
        SafeArrayDestroy(v64);
      }
      v17 = (CLSID *)v84;
      goto LABEL_181;
    }
    v67 = *v62;
    plLbound = 0;
    LBound = SafeArrayGetLBound(v64, 1u, &plLbound);
    if ( LBound < 0 )
    {
      ATL::AtlThrowImpl(LBound);
    }
    v69 = plLbound;
    if ( v65 < plLbound )
    {
      goto LABEL_157;
    }
    plUbound = 0;
    UBound = SafeArrayGetUBound(v64, 1u, &plUbound);
    if ( UBound < 0 )
    {
      ATL::AtlThrowImpl(UBound);
    }
    if ( v65 > plUbound )
    {
LABEL_157:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        999LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)0x80070057LL);
      if ( SafeArrayUnlock(v64) >= 0 )
      {
        SafeArrayDestroy(v64);
      }
      v78 = v84;
      goto LABEL_182;
    }
    *((_DWORD *)v64->pvData + v65 - v69) = v67;
    ++v62;
    if ( (unsigned int)++v65 >= v61 )
    {
      v17 = (CLSID *)v84;
      goto LABEL_116;
    }
  }
  v79 = 992LL;
LABEL_165:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v79,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
    (const char *)0x80070216LL);
  if ( SafeArrayUnlock(v64) >= 0 )
  {
    SafeArrayDestroy(v64);
  }
  operator delete(v84, (const struct std::nothrow_t *)0x38);
  operator delete(v14, (const struct std::nothrow_t *)1);
  operator delete(v13, (const struct std::nothrow_t *)2);
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return 2147942934LL;
}
