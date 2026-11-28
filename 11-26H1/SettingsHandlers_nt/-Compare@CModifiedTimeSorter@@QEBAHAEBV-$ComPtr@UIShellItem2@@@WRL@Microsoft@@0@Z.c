/*
 * XREFs of ?Compare@CModifiedTimeSorter@@QEBAHAEBV?$ComPtr@UIShellItem2@@@WRL@Microsoft@@0@Z @ 0x180225224
 * Callers:
 *     ??$_MergeSort@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x18022501C (--$_MergeSort@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 *     ??$_MergeThem@VCModifiedTimeSorter@@@?$CTSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@QEAAXAEBVCModifiedTimeSorter@@_K1@Z @ 0x1802250E4 (--$_MergeThem@VCModifiedTimeSorter@@@-$CTSimpleArray@V-$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0P.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180051014 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z @ 0x180225584 (-_GetFileTimeFromFullPath@CModifiedTimeSorter@@AEBAJPEBGPEAU_FILETIME@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CModifiedTimeSorter::Compare(FILETIME a1, __int64 *a2, __int64 *a3)
{
  __int64 v3; // rdi
  unsigned __int32 v4; // esi
  int (__fastcall *v6)(__int64, __int64, unsigned __int16 **); // rbx
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, __int64, unsigned __int16 **); // rbx
  CModifiedTimeSorter *v9; // rcx
  CModifiedTimeSorter *v10; // rcx
  unsigned __int16 *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  __int64 v14; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 v16; // [rsp+40h] [rbp-10h]
  __int64 v17; // [rsp+48h] [rbp-8h]
  FILETIME FileTime2; // [rsp+80h] [rbp+30h] BYREF
  FILETIME FileTime1; // [rsp+88h] [rbp+38h] BYREF

  FileTime2 = a1;
  v3 = *a2;
  v4 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v6 = *(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v3 + 40LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  if ( v6(v3, 2147844096LL, &v15) >= 0 )
  {
    v7 = *a3;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    v8 = *(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v7 + 40LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
    v13 = -1LL;
    v14 = -1LL;
    if ( v8(v7, 2147844096LL, &v12) >= 0 )
    {
      FileTime2 = 0LL;
      if ( CModifiedTimeSorter::_GetFileTimeFromFullPath(v9, v15, &FileTime2) >= 0 )
      {
        FileTime1 = 0LL;
        if ( CModifiedTimeSorter::_GetFileTimeFromFullPath(v10, v12, &FileTime1) >= 0 )
          v4 = CompareFileTime(&FileTime1, &FileTime2);
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v12);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return v4;
}
