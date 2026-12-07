/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z
 * Callers:
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CWin32ApplicationView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  __int64 (__fastcall *v5)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v6; // eax
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, __int64 **); // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  int ApplicationCapabilities; // eax
  HLOCAL *v15; // rcx
  unsigned int i; // edi
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v20; // rcx
  const wchar_t *v21; // rax
  NTSTATUS v22; // eax
  unsigned int k; // ebx
  int v24; // eax
  __int64 v25; // rcx
  void *v26; // rcx
  HLOCAL *v27; // rcx
  unsigned int v28; // edi
  __int64 v29; // rcx
  void *v30; // rcx
  unsigned int v31; // r14d
  HLOCAL *v32; // rcx
  unsigned int n; // edi
  __int64 v34; // rcx
  void *v35; // rcx
  HLOCAL *v36; // rcx
  unsigned int j; // esi
  unsigned int v38; // esi
  HLOCAL *v39; // rcx
  unsigned int m; // edi
  __int64 v41; // [rsp+58h] [rbp-B0h] BYREF
  HLOCAL hMem; // [rsp+60h] [rbp-A8h] BYREF
  void *v43; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v44; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-88h]
  __int64 v47; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  struct IApplicationView *v49; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+A8h] [rbp-60h] BYREF
  char CapabilityGroupSid[48]; // [rsp+D8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]

  *a3 = 0;
  v49 = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v43 = 0LL;
  v5 = **(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
  if ( v5 == CWin32ApplicationView::QueryInterface )
  {
    v6 = CWin32ApplicationView::QueryInterface(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v43);
  }
  else
  {
    v6 = v5(a2, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v43);
  }
  if ( v6 < 0 )
  {
LABEL_47:
    v30 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v30 + 16LL))(v30);
    }
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    return 0LL;
  }
  v44 = 0LL;
  v7 = v43;
  v8 = *(__int64 (__fastcall **)(void *, __int64 **))(*(_QWORD *)v43 + 24LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
  v9 = v8(v7, &v44);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1848LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v9);
LABEL_74:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v44);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v43);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v49);
    return v10;
  }
  pv = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v11 = *v44;
  v46 = -1LL;
  v47 = -1LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, LPVOID *))(v11 + 120))(v44, 0LL, &pv);
  v10 = v12;
  v13 = -2147023728;
  if ( v12 == -2147023728 )
  {
LABEL_64:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v10 = v13;
    goto LABEL_74;
  }
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1853LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v12);
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v46 = 0LL;
    v47 = 0LL;
    v25 = (__int64)v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v26 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    return v10;
  }
  hMem = 0LL;
  LODWORD(v41) = 0;
  ApplicationCapabilities = QueryApplicationCapabilities(
                              (__int64)pv,
                              (__int64)&hMem,
                              (__int64)&v41,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL,
                              0LL);
  v13 = ApplicationCapabilities;
  if ( ApplicationCapabilities == -2147024444 )
  {
    v15 = (HLOCAL *)hMem;
    if ( hMem )
    {
      for ( i = 0; i < (unsigned int)v41; v15 = (HLOCAL *)hMem )
      {
        LocalFree(v15[i]);
        *((_QWORD *)hMem + i++) = 0LL;
      }
      LocalFree(v15);
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
      pv = 0LL;
    }
    v46 = 0LL;
    v47 = 0LL;
    v17 = (__int64)v44;
    if ( v44 )
    {
      v44 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v18 = v43;
    if ( v43 )
    {
      v43 = 0LL;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v18 + 16LL))(v18);
    }
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
    return 2147942852LL;
  }
  if ( ApplicationCapabilities < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1881LL,
      (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)ApplicationCapabilities);
    v36 = (HLOCAL *)hMem;
    if ( hMem )
    {
      for ( j = 0; j < (unsigned int)v41; v36 = (HLOCAL *)hMem )
      {
        LocalFree(v36[j]);
        *((_QWORD *)hMem + j++) = 0LL;
      }
      LocalFree(v36);
    }
    goto LABEL_64;
  }
  UnicodeString = 0LL;
  v20 = 0x7FFFLL;
  v21 = L"expandedResources";
  do
  {
    if ( !*v21 )
    {
      break;
    }
    ++v21;
    --v20;
  }
  while ( v20 );
  if ( v20 )
  {
    UnicodeString.Length = 2 * (0x7FFF - v20);
    UnicodeString.MaximumLength = UnicodeString.Length + 2;
    UnicodeString.Buffer = L"expandedResources";
    v22 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
    if ( v22 >= 0 )
    {
      for ( k = 0; ; ++k )
      {
        v24 = v41;
        if ( k >= (unsigned int)v41 )
        {
          break;
        }
        if ( EqualSid(*((PSID *)hMem + k), CapabilitySid) )
        {
          *a3 = 1;
          v24 = v41;
          break;
        }
      }
      v27 = (HLOCAL *)hMem;
      if ( hMem )
      {
        v28 = 0;
        if ( v24 )
        {
          do
          {
            LocalFree(v27[v28]);
            *((_QWORD *)hMem + v28++) = 0LL;
            v27 = (HLOCAL *)hMem;
          }
          while ( v28 < (unsigned int)v41 );
        }
        LocalFree(v27);
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v46 = 0LL;
      v47 = 0LL;
      v29 = (__int64)v44;
      if ( v44 )
      {
        v44 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      }
      goto LABEL_47;
    }
    v38 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)0x76A,
            (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v22);
    v39 = (HLOCAL *)hMem;
    if ( hMem )
    {
      for ( m = 0; m < (unsigned int)v41; v39 = (HLOCAL *)hMem )
      {
        LocalFree(v39[m]);
        *((_QWORD *)hMem + m++) = 0LL;
      }
      LocalFree(v39);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pv);
    v10 = v38;
    goto LABEL_74;
  }
  v31 = wil::details::in1diag3::Return_NtStatus(
          retaddr,
          (void *)0x75F,
          (__int64)"pcshell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          v20 == 0 ? (const char *)0xC000000DLL : 0);
  v32 = (HLOCAL *)hMem;
  if ( hMem )
  {
    for ( n = 0; n < (unsigned int)v41; v32 = (HLOCAL *)hMem )
    {
      LocalFree(v32[n]);
      *((_QWORD *)hMem + n++) = 0LL;
    }
    LocalFree(v32);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v46 = 0LL;
  v47 = 0LL;
  v34 = (__int64)v44;
  if ( v44 )
  {
    v44 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
  }
  v35 = v43;
  if ( v43 )
  {
    v43 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v35 + 16LL))(v35);
  }
  (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 16LL))(a2);
  return v31;
}
