/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1802CAF48
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x1802C9C08 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1802CAF48 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18012D594 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802C72A0 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802C77B8 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1802CAF48 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        struct _GUID *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  NamespaceRestrictionHelper *v9; // rcx
  bool *v10; // r9
  LSTATUS v11; // ebx
  __int64 v12; // rdx
  LSTATUS DWORD; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, struct _GUID *, unsigned int *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a4 = 0;
  *a5 = 0;
  if ( _(a2, &FOLDERID_OneDrive) )
  {
    v11 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(v9, a3, v10);
    if ( v11 < 0 )
    {
      v12 = 615LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    if ( *a4 )
      goto LABEL_11;
  }
  *a4 = 0;
  v19[0] = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", v19);
  v11 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44E,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      v12 = 623LL;
      goto LABEL_28;
    }
    if ( SLOBYTE(v19[0]) < 0 )
      *a4 = 1;
  }
  if ( *a4 )
    goto LABEL_11;
  StringFromGUID2(a2, sz, 39);
  v20 = 0;
  v11 = SHRegGetDWORD(a3, 0LL, sz, &v20);
  if ( v11 >= 0 )
  {
    *a4 = v20 != 0;
LABEL_11:
    *a5 = 1;
    return 0LL;
  }
  if ( v11 != -2147024894 )
  {
    v12 = 667LL;
    goto LABEL_28;
  }
  v11 = NamespaceRestrictionHelper::EnsureManager(this);
  if ( v11 < 0 )
  {
    v12 = 649LL;
    goto LABEL_28;
  }
  *(_QWORD *)v19 = 0LL;
  v15 = *(_QWORD *)this;
  v16 = *(__int64 (__fastcall **)(__int64, struct _GUID *, unsigned int *))(**(_QWORD **)this + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  v17 = v16(v15, a2, v19);
  v11 = v17;
  if ( v17 >= 0 )
  {
    memset_0(v21, 0, 0x70uLL);
    v17 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v19 + 88LL))(*(_QWORD *)v19, v21);
    v11 = v17;
    if ( v17 >= 0 )
    {
      if ( _(&rguid, &GUID_NULL)
        || (v17 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid, a3, a4, a5),
            v11 = v17,
            v17 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
        return 0LL;
      }
      v18 = 659LL;
    }
    else
    {
      v18 = 654LL;
    }
  }
  else
  {
    v18 = 651LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
  return (unsigned int)v11;
}
