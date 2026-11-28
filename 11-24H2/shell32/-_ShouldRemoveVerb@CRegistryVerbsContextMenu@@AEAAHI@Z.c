/*
 * XREFs of ?_ShouldRemoveVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180034A5C
 * Callers:
 *     ?_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z @ 0x18002E778 (-_EnsureVerbs@CRegistryVerbsContextMenu@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180034DE8 (-_SupportsType@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180034F3C (-_IsRestricted@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 *     ?_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ @ 0x180035188 (-_EnsureAssocObject@CRegistryVerbsContextMenu@@AEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CRegistryVerbsContextMenu::_ShouldRemoveVerb(CRegistryVerbsContextMenu *this, unsigned int i)
{
  HKEY *ItemPtr; // rax
  LSTATUS v5; // eax
  bool v6; // sf
  unsigned int IsRestricted; // esi
  int v8; // ebx
  void *v9; // rbx
  int (__fastcall *v10)(void *, GUID *, __int64 *); // rdi
  __int64 v11; // rcx
  void *v12; // rcx
  HKEY *v14; // rax
  LSTATUS v15; // eax
  bool v16; // sf
  _QWORD *v17; // rax
  struct _DSA *v18; // rcx
  HKEY *v19; // rax
  LSTATUS v20; // eax
  bool v21; // sf
  signed int v22; // eax
  DWORD v23; // ecx
  DWORD v24; // eax
  _QWORD *v25; // rax
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-51h] BYREF
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  DWORD v29; // [rsp+48h] [rbp-41h] BYREF
  CLSID pclsid; // [rsp+50h] [rbp-39h] BYREF
  OLECHAR sz[40]; // [rsp+60h] [rbp-29h] BYREF

  if ( (*((_DWORD *)this + 55) & 0x200) != 0 )
    goto LABEL_11;
  pcbData = 78;
  if ( !*((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), i) + 1) )
    goto LABEL_11;
  ItemPtr = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), i);
  v5 = SHGetValueW(ItemPtr[1], 0LL, L"LegacyDisable", 0LL, sz, &pcbData);
  v6 = v5 < 0;
  if ( v5 )
  {
    if ( v5 > 0 )
      v6 = 1;
    if ( v6 )
      goto LABEL_11;
  }
  IsRestricted = 1;
  pclsid = 0LL;
  if ( !sz[0] )
    return IsRestricted;
  if ( CLSIDFromString(sz, &pclsid) < 0 )
    return IsRestricted;
  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 11),
         &GUID_76876e96_d981_4546_94f8_15d00ab4ce3c,
         &GUID_3172bac3_b591_44d9_a889_d1cba78002af,
         &ppvOut) < 0 )
    return IsRestricted;
  v8 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pclsid);
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  IsRestricted = v8 == 0;
  if ( v8 )
LABEL_11:
    IsRestricted = CRegistryVerbsContextMenu::_SupportsType(this, i) == 0;
  if ( IsRestricted )
    return IsRestricted;
  IsRestricted = CRegistryVerbsContextMenu::_IsRestricted(this, i);
  if ( IsRestricted )
    return IsRestricted;
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( (int)CRegistryVerbsContextMenu::_EnsureAssocObject(this) >= 0
    && (***((int (__fastcall ****)(_QWORD, GUID *, void **))this + 16))(
         *((_QWORD *)this + 16),
         &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
         &ppvOut) >= 0 )
  {
    v28 = 0LL;
    v9 = ppvOut;
    v10 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    if ( v10(v9, &GUID_f2de7931_44dd_46d7_8245_0cb9de200034, &v28) < 0 )
      goto LABEL_17;
    *(_QWORD *)&pclsid.Data1 = 0LL;
    if ( (*(int (__fastcall **)(__int64, CLSID *))(*(_QWORD *)v28 + 24LL))(v28, &pclsid) < 0 )
      goto LABEL_17;
    pcbData = 0;
    v29 = 4;
    if ( *((_QWORD *)DSA_GetItemPtr(*((HDSA *)this + 18), i) + 1) )
    {
      v14 = (HKEY *)DSA_GetItemPtr(*((HDSA *)this + 18), i);
      v15 = SHGetValueW(v14[1], 0LL, L"StorageProviderFlagsRequired", 0LL, &pcbData, &v29);
      v16 = v15 < 0;
      if ( !v15 )
        goto LABEL_40;
      if ( v15 > 0 )
        v16 = 1;
      if ( !v16 )
      {
LABEL_40:
        v23 = pcbData & 0x1FFF;
        v24 = LOWORD(pclsid.Data1) & v23;
        IsRestricted = v24 != v23;
        if ( v24 != v23 )
          goto LABEL_17;
      }
    }
    v17 = DSA_GetItemPtr(*((HDSA *)this + 18), i);
    v18 = (struct _DSA *)*((_QWORD *)this + 18);
    if ( v17[1] )
    {
      v19 = (HKEY *)DSA_GetItemPtr(v18, i);
      v20 = SHGetValueW(v19[1], 0LL, L"OnlyShowForSyncRoot", 0LL, 0LL, 0LL);
      v21 = v20 < 0;
      if ( !v20 )
      {
LABEL_34:
        IsRestricted = (pclsid.Data2 & 2) == 0;
LABEL_17:
        v11 = v28;
        if ( v28 )
        {
          v28 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
        goto LABEL_19;
      }
      if ( v20 <= 0 )
      {
LABEL_33:
        if ( v21 )
          goto LABEL_17;
        goto LABEL_34;
      }
      v22 = (unsigned __int16)v20 | 0x80070000;
    }
    else
    {
      v25 = DSA_GetItemPtr(v18, i);
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *))(*(_QWORD *)*v25 + 48LL))(
              *v25,
              17760256LL,
              L"OnlyShowForSyncRoot");
    }
    v21 = v22 < 0;
    goto LABEL_33;
  }
LABEL_19:
  v12 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return IsRestricted;
}
