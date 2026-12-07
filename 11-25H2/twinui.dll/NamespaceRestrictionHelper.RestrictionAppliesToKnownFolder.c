/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 * Callees:
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  __int64 v9; // rax
  LSTATUS v10; // ebx
  __int64 v11; // rdx
  LSTATUS DWORD; // eax
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, const struct _GUID *, unsigned int *); // rbx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a4 = 0;
  *a5 = 0;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&FOLDERID_OneDrive.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&FOLDERID_OneDrive.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)FOLDERID_OneDrive.Data4;
  }
  if ( !v9 )
  {
    v10 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(this, a3, a4);
    if ( v10 < 0 )
    {
      v11 = 615LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v11,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    if ( *a4 )
    {
      goto LABEL_13;
    }
  }
  *a4 = 0;
  v19[0] = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", v19);
  v10 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1108LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      v11 = 623LL;
      goto LABEL_32;
    }
    if ( SLOBYTE(v19[0]) < 0 )
    {
      *a4 = 1;
    }
  }
  if ( *a4 )
  {
    goto LABEL_13;
  }
  StringFromGUID2(a2, sz, 39);
  v20 = 0;
  v10 = SHRegGetDWORD(a3, 0LL, sz, &v20);
  if ( v10 >= 0 )
  {
    *a4 = v20 != 0;
LABEL_13:
    *a5 = 1;
    return 0LL;
  }
  if ( v10 != -2147024894 )
  {
    v11 = 667LL;
    goto LABEL_32;
  }
  v10 = NamespaceRestrictionHelper::EnsureManager(this);
  if ( v10 < 0 )
  {
    v11 = 649LL;
    goto LABEL_32;
  }
  *(_QWORD *)v19 = 0LL;
  v14 = *(_QWORD *)this;
  v15 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int *))(**(_QWORD **)this + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  v16 = v15(v14, a2, v19);
  v10 = v16;
  if ( v16 >= 0 )
  {
    memset_0(v21, 0, 0x70uLL);
    v16 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v19 + 88LL))(*(_QWORD *)v19, v21);
    v10 = v16;
    if ( v16 >= 0 )
    {
      v18 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      {
        v18 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      }
      if ( !v18
        || (v16 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid, a3, a4, a5),
            v10 = v16,
            v16 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
        return 0LL;
      }
      v17 = 659LL;
    }
    else
    {
      v17 = 654LL;
    }
  }
  else
  {
    v17 = 651LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  return (unsigned int)v10;
}
