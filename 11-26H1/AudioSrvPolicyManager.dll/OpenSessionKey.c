/*
 * XREFs of ?OpenSessionKey@@YAJPEAUIAudioSessionInfo@@PEAUHKEY__@@PEAPEAU2@@Z
 * Callers:
 *     ?LoadPropertyStore@@YAJPEAUIAudioSessionInfo@@PEAPEAUIPropertyStore@@@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??1?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$default_delete@G@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateLowRightsRegistryKey@@YAJPEAUHKEY__@@PEBGKPEAPEAU1@@Z
 *     ?Format@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAAXPEBGZZ
 *     ?Hash@?$CStringElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@ATL@@SAKPEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall OpenSessionKey(struct IAudioSessionInfo *a1, HKEY a2, HKEY *a3)
{
  HKEY v3; // r13
  RPC_STATUS v5; // eax
  RPC_STATUS *v6; // rdi
  unsigned int LowRightsRegistryKey; // ebx
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // r14d
  __int64 v12; // r12
  __int64 v13; // rax
  LPCWSTR v14; // rbx
  unsigned __int32 v15; // eax
  DWORD i; // esi
  const unsigned __int16 *v17; // rbx
  __int64 v18; // rdx
  _QWORD *p_hkey; // rcx
  LPCWSTR v20; // rsi
  unsigned __int32 ValueW; // eax
  unsigned __int64 v22; // rcx
  SIZE_T v23; // rax
  char *v24; // rsi
  unsigned __int32 v25; // eax
  HKEY v26; // rcx
  ATL::CAtlException *v27; // rbx
  ATL::CAtlException *v28; // rbx
  ATL::CAtlException *v29; // rbx
  LPCWSTR lpSubKey; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-88h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-80h] BYREF
  int v34; // [rsp+5Ch] [rbp-7Ch]
  unsigned int v35; // [rsp+60h] [rbp-78h]
  char *v36; // [rsp+68h] [rbp-70h] BYREF
  RPC_STATUS *v37; // [rsp+70h] [rbp-68h]
  char v38; // [rsp+78h] [rbp-60h]
  ATL::CAtlException *v39; // [rsp+80h] [rbp-58h] BYREF
  ATL::CAtlException *v40; // [rsp+88h] [rbp-50h] BYREF
  ATL::CAtlException *v41; // [rsp+90h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  RPC_STATUS v45; // [rsp+F8h] [rbp+20h] BYREF

  v3 = a2;
  *a3 = 0LL;
  v5 = RpcImpersonateClient(0LL);
  v45 = v5;
  v6 = &v45;
  v37 = &v45;
  v38 = 1;
  if ( v5 && v5 != 1725 )
  {
    if ( v5 > 0 )
    {
      LowRightsRegistryKey = (unsigned __int16)v5 | 0x80070000;
    }
    else
    {
      LowRightsRegistryKey = v5;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      267LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)LowRightsRegistryKey);
    if ( !v45 )
    {
      RpcRevertToSelf();
    }
    return LowRightsRegistryKey;
  }
  pv = 0LL;
  v9 = (*(__int64 (__fastcall **)(struct IAudioSessionInfo *, LPVOID *))(*(_QWORD *)a1 + 144LL))(a1, &pv);
  LowRightsRegistryKey = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      270LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
      (const char *)(unsigned int)v9);
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
    goto LABEL_12;
  }
  try
  {
    v35 = 0;
    v35 = ATL::CStringElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>::Hash((unsigned __int16 *)pv);
  }
  catch ( ATL::CAtlException *v39 )
  {
    v27 = v39;
    if ( *(_DWORD *)v39 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v34 = *(_DWORD *)v27;
    LowRightsRegistryKey = v34;
    if ( v34 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
        (const char *)(unsigned int)v34);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_12:
      v10 = v45 == 0;
      goto LABEL_13;
    }
    v3 = a2;
    v6 = v37;
  }
  v11 = 0;
  v34 = 0;
  v12 = -1LL;
  while ( 1 )
  {
    v13 = ((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr);
    try
    {
      lpSubKey = (LPCWSTR)(v13 + 24);
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
        (__int64 *)&lpSubKey,
        L"%x_%d",
        v35,
        v11);
    }
    catch ( ATL::CAtlException *v40 )
    {
      v28 = v40;
      if ( *(_DWORD *)v40 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v36) = *(_DWORD *)v28;
      LowRightsRegistryKey = (unsigned int)v36;
      if ( (int)v36 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          287LL,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)(unsigned int)v36);
        ATL::CStringData::Release((ATL::CStringData *)(lpSubKey - 12));
        if ( pv )
        {
          CoTaskMemFree(pv);
        }
        v10 = *v37 == 0;
LABEL_13:
        if ( v10 )
        {
          RpcRevertToSelf();
          return LowRightsRegistryKey;
        }
        return LowRightsRegistryKey;
      }
      v12 = -1LL;
      v3 = a2;
      v6 = v37;
      v11 = v34;
    }
    hkey = 0LL;
    v14 = lpSubKey;
    v15 = RegOpenKeyExW(v3, lpSubKey, 0, 0x2001Fu, &hkey);
    if ( v15 == 2 )
    {
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
      for ( i = 0; ; ++i )
      {
        pcbData = i;
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&hkey);
        try
        {
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Format(
            (__int64 *)&hkey,
            L"%x_%d",
            v35,
            i);
        }
        catch ( ATL::CAtlException *v41 )
        {
          v29 = v41;
          if ( *(_DWORD *)v41 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          LODWORD(v36) = *(_DWORD *)v29;
          LowRightsRegistryKey = (unsigned int)v36;
          if ( (int)v36 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              318LL,
              (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
              (const char *)(unsigned int)v36);
            ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&hkey);
            wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
            v10 = *v37 == 0;
            goto LABEL_13;
          }
          v12 = -1LL;
          v3 = a2;
          v6 = v37;
          i = pcbData;
        }
        lpSubKey = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
          (HKEY *)&lpSubKey,
          0LL);
        v17 = (const unsigned __int16 *)hkey;
        if ( RegOpenKeyExW(v3, (LPCWSTR)hkey, 0, 0x20019u, (PHKEY)&lpSubKey) )
        {
          break;
        }
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&hkey);
      }
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
      lpSubKey = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        (HKEY *)&lpSubKey,
        0LL);
      LowRightsRegistryKey = CreateLowRightsRegistryKey(v3, v17, 131103, (HKEY *)&lpSubKey);
      if ( (LowRightsRegistryKey & 0x80000000) != 0 )
      {
        v18 = 331LL;
LABEL_35:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
          (const char *)LowRightsRegistryKey);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
        p_hkey = &hkey;
LABEL_43:
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(p_hkey);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
        v10 = *v6 == 0;
        goto LABEL_13;
      }
      do
      {
        ++v12;
      }
      while ( *((_WORD *)pv + v12) );
      v20 = lpSubKey;
      LowRightsRegistryKey = RegSetValueExW((HKEY)lpSubKey, 0LL, 0, 1u, (const BYTE *)pv, 2 * v12 + 2);
      if ( (LowRightsRegistryKey & 0x80000000) != 0 )
      {
        v18 = 335LL;
        goto LABEL_35;
      }
      lpSubKey = 0LL;
      *a3 = (HKEY)v20;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&lpSubKey);
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&hkey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
LABEL_56:
      if ( !*v6 )
      {
        RpcRevertToSelf();
      }
      return 0LL;
    }
    if ( v15 )
    {
      LowRightsRegistryKey = wil::details::in1diag3::Return_Win32(
                               retaddr,
                               293LL,
                               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audio"
                                        "sessionstore.cpp",
                               (const char *)v15);
LABEL_42:
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      p_hkey = &lpSubKey;
      goto LABEL_43;
    }
    pcbData = 0;
    ValueW = RegGetValueW(hkey, 0LL, 0LL, 2u, 0LL, 0LL, &pcbData);
    if ( ValueW )
    {
      LowRightsRegistryKey = wil::details::in1diag3::Return_Win32(
                               retaddr,
                               296LL,
                               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audio"
                                        "sessionstore.cpp",
                               (const char *)ValueW);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
      ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
      v10 = *v6 == 0;
      goto LABEL_13;
    }
    v22 = ((unsigned __int64)pcbData >> 1) + 1;
    v23 = 2 * v22;
    if ( !is_mul_ok(v22, 2uLL) )
    {
      v23 = -1LL;
    }
    v24 = (char *)operator new[](v23, (const struct std::nothrow_t *)&std::nothrow);
    v36 = v24;
    if ( !v24 )
    {
      break;
    }
    v25 = RegGetValueW(hkey, 0LL, 0LL, 2u, 0LL, v24, &pcbData);
    if ( v25 )
    {
      LowRightsRegistryKey = wil::details::in1diag3::Return_Win32(
                               retaddr,
                               301LL,
                               (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audio"
                                        "sessionstore.cpp",
                               (const char *)v25);
      std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>((void **)&v36);
      goto LABEL_42;
    }
    if ( CompareStringW(0x7Fu, 1u, (PCNZWCH)pv, -1, (PCNZWCH)v24, -1) == 2 )
    {
      v26 = hkey;
      hkey = 0LL;
      *a3 = v26;
      operator delete(v24, (const struct std::nothrow_t *)2);
      if ( hkey )
      {
        RegCloseKey(hkey);
      }
      ATL::CStringData::Release((ATL::CStringData *)(v14 - 12));
      if ( pv )
      {
        CoTaskMemFree(pv);
      }
      goto LABEL_56;
    }
    operator delete(v24, (const struct std::nothrow_t *)2);
    if ( hkey )
    {
      RegCloseKey(hkey);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 - 2, 0xFFFFFFFF) <= 1 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v14 - 3) + 8LL))(*((_QWORD *)v14 - 3));
    }
    v34 = ++v11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    299LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\audiosessionstore.cpp",
    (const char *)0x8007000ELL);
  std::unique_ptr<unsigned short>::~unique_ptr<unsigned short>((void **)&v36);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::~CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&lpSubKey);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pv);
  if ( !*v6 )
  {
    RpcRevertToSelf();
  }
  return 2147942414LL;
}
