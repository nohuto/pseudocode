/*
 * XREFs of ?s_InitializeListWithEntries@CSimpleAppList@@CAKPEAX@Z @ 0x1802550A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800760C0 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$_InsertAt@$$QEAPEAG@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAJ$$QEAPEAG_K@Z @ 0x180190AAC (--$_InsertAt@$$QEAPEAG@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCa.c)
 *     ??$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@?$CTSimpleFixedArray@PEAGVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@@QEBAJAEBVCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@AEBQEAGPEA_K@Z @ 0x180253570 (--$BinarySearchEx@VCSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper@@@-$CTSimpleFixedAr.c)
 *     ??_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z @ 0x18025391C (--_GCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@QEAAPEAXI@Z.c)
 *     ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z @ 0x180253F0C (-ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CH.c)
 *     ?PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z @ 0x180253F60 (-PostMessageW@CAppListHelper@@QEAA_NI_K_J@Z.c)
 *     ?Release@CAppListHelper@@QEAAKXZ @ 0x180254168 (-Release@CAppListHelper@@QEAAKXZ.c)
 *     ?GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18039062C (-GetAppDisplayNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleAppList::s_InitializeListWithEntries(CAppListHelper *this)
{
  CAppListHelper *v1; // rsi
  unsigned int v2; // r12d
  void *v3; // rbx
  int (__fastcall *v4)(void *, _QWORD, const GUID *, GUID *); // rdi
  HWND v5; // rdx
  __int64 v6; // rcx
  char v7; // r13
  unsigned int v8; // r15d
  __int64 v9; // r14
  const WCHAR *v10; // r8
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v11; // rax
  CSimpleUserDefaultLocaleCaseInsensitiveStringArray *v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  int inserted; // eax
  struct _ITEMID_CHILD *v17; // rcx
  void *v18; // rdi
  const unsigned __int16 **v19; // rax
  ITEMIDLIST *v20; // rbx
  unsigned int *v22; // [rsp+20h] [rbp-38h]
  unsigned __int64 v23; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v24; // [rsp+48h] [rbp-10h] BYREF
  struct _ITEMID_CHILD *v26; // [rsp+A8h] [rbp+50h] BYREF
  struct IShellFolder *v27; // [rsp+B0h] [rbp+58h] BYREF
  void *ppv; // [rsp+B8h] [rbp+60h] BYREF

  v1 = this;
  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)v1 + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
    {
      v3 = ppv;
      v27 = 0LL;
      v4 = *(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *))(*(_QWORD *)ppv + 24LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v22 = (unsigned int *)&v27;
      if ( v4(v3, 0LL, &BHID_SFObject, &GUID_000214e6_0000_0000_c000_000000000046) >= 0 )
      {
        v7 = 1;
        v8 = 0;
        do
        {
          if ( v8 >= *((_DWORD *)v1 + 12) )
            break;
          v9 = *((_QWORD *)v1 + 5);
          if ( *(_QWORD *)(v9 + 40LL * v8 + 16) <= 1uLL )
          {
            if ( *(_QWORD *)(v9 + 40LL * v8 + 16) == 1LL )
            {
              v19 = *(const unsigned __int16 ***)(v9 + 40LL * v8 + 8);
              v26 = 0LL;
              if ( (int)ParseDisplayNameChild(v27, v5, 0LL, *v19, v22, &v26) >= 0 )
              {
                v20 = (ITEMIDLIST *)v26;
                if ( CAppListHelper::PostMessageW(v1, 0x40Au, 0LL, (LPARAM)v26) )
                  v20 = 0LL;
                else
                  v7 = 0;
                ILFree(v20);
              }
            }
          }
          else
          {
            v10 = *(const WCHAR **)(v9 + 40LL * v8);
            v23 = 0LL;
            if ( (int)_AllocString<CTCoAllocPolicy>(v6, (__int64)v5, v10, &v23) >= 0 )
            {
              v11 = (CSimpleUserDefaultLocaleCaseInsensitiveStringArray *)operator new(
                                                                            0x20uLL,
                                                                            (const struct std::nothrow_t *)&std::nothrow);
              v12 = v11;
              if ( v11 )
              {
                *(_QWORD *)v11 = 0LL;
                *((_QWORD *)v11 + 1) = 0LL;
                *((_QWORD *)v11 + 2) = 0LL;
                *((_QWORD *)v11 + 3) = 0LL;
                if ( *(_QWORD *)(v9 + 40LL * v8 + 16) )
                {
                  v13 = 0LL;
                  do
                  {
                    v14 = *(_QWORD *)(v9 + 40LL * v8 + 8);
                    v26 = 0LL;
                    if ( (int)GetAppDisplayNameFromAppId(*(PCWSTR *)(v14 + 8 * v13), (unsigned __int16 **)&v26) >= 0 )
                    {
                      v24 = 0LL;
                      CTSimpleFixedArray<unsigned short *,CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>::BinarySearchEx<CSimpleArrayUserDefaultLocaleCaseInsensitiveCompareHelper>(
                        v12,
                        v15,
                        (PCNZWCH *)&v26,
                        &v24);
                      inserted = CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::_InsertAt<unsigned short * &&>(
                                   v12,
                                   &v26,
                                   v24);
                      v17 = v26;
                      if ( inserted >= 0 )
                        v17 = 0LL;
                      CoTaskMemFree(v17);
                    }
                    v13 = ++v2;
                  }
                  while ( (unsigned __int64)v2 < *(_QWORD *)(v9 + 40LL * v8 + 16) );
                  v1 = this;
                }
                v18 = (void *)v23;
                v2 = 0;
                if ( CAppListHelper::PostMessageW(v1, 0x40Eu, v23, (LPARAM)v12) )
                {
                  v18 = 0LL;
                }
                else
                {
                  v7 = 0;
                  CSimpleUserDefaultLocaleCaseInsensitiveStringArray::`scalar deleting destructor'(v12);
                }
              }
              else
              {
                v18 = (void *)v23;
              }
              CoTaskMemFree(v18);
            }
          }
          ++v8;
        }
        while ( v7 );
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    CoUninitialize();
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  }
  CAppListHelper::PostMessageW(v1, 0x40Du, 0LL, 0LL);
  CAppListHelper::Release(v1);
  return 0LL;
}
