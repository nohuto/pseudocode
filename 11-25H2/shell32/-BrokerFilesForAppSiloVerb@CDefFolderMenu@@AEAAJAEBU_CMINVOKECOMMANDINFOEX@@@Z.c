/*
 * XREFs of ?BrokerFilesForAppSiloVerb@CDefFolderMenu@@AEAAJAEBU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18002608C
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1800D4B10 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetPackageFamilyNameForCLSID@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAUHKEY__@@U_GUID@@@Z @ 0x18002626C (-GetPackageFamilyNameForCLSID@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180026510 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefFolderMenu::BrokerFilesForAppSiloVerb(
        CDefFolderMenu *this,
        const struct _CMINVOKECOMMANDINFOEX *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  struct _DSA *v9; // r14
  int i; // ebx
  char *ItemPtr; // rax
  GUID v12; // xmm6
  unsigned __int64 v13; // rax
  __int64 j; // rbx
  __int64 v15; // rcx
  GUID v16; // [rsp+28h] [rbp-79h] BYREF
  __int128 v17; // [rsp+48h] [rbp-59h]
  __int64 v18; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v19[4]; // [rsp+B0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = STORAGE_SHCreateShellItemArrayFromDataObject(
         *((_QWORD *)this + 16),
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = *(_OWORD *)&a2->lpVerb;
    v9 = (struct _DSA *)*((_QWORD *)this + 25);
    for ( i = 0; i < *(_DWORD *)v9; ++i )
    {
      ItemPtr = (char *)DSA_GetItemPtr(v9, i);
      if ( (unsigned __int64)v17 < 0x10000
        && (unsigned __int64)v17 >= *((unsigned int *)ItemPtr + 2)
        && (unsigned __int64)v17 < *((unsigned int *)ItemPtr + 3) )
      {
        v12 = *(GUID *)(ItemPtr + 20);
        goto LABEL_16;
      }
    }
    v12 = GUID_NULL;
LABEL_16:
    v13 = *(_QWORD *)&v12.Data1 - *(_QWORD *)&GUID_NULL.Data1;
    if ( *(_QWORD *)&v12.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
      v13 = _mm_srli_si128((__m128i)v12, 8).m128i_u64[0] - *(_QWORD *)GUID_NULL.Data4;
    if ( v13 )
    {
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)this + 66); j = (unsigned int)(j + 1) )
      {
        v16 = v12;
        GetPackageFamilyNameForCLSID(v19, *((_QWORD *)this + j + 34), &v16);
        v7 = v19;
        if ( v19[2] )
        {
          if ( v19[3] > 7uLL )
            v7 = (_QWORD *)v19[0];
          v5 = BrokerAppSiloShellItemsForPackageFamilyName(v7, v18);
          std::wstring::_Tidy_deallocate(v19);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
          return v5;
        }
        std::wstring::_Tidy_deallocate(v19);
      }
    }
    v15 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8E,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v4,
      v16.Data1);
    v6 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    return v5;
  }
}
