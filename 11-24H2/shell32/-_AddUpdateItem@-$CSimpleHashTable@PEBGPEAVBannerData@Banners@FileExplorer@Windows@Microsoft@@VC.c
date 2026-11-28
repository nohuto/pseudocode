/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z @ 0x1805A0180
 * Callers:
 *     ?AddItem@?$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@@@QEAAJAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@@Z @ 0x18059D9F8 (-AddItem@-$CStringHashTable@PEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensi.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180147BE8 (-_RehashTable@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCa.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180147CE8 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 **a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  unsigned __int64 v8; // rcx
  __int64 result; // rax
  void *v10; // rcx
  void **v11; // r10
  unsigned int v12; // edx
  __int64 v13; // rax
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v8 = *(unsigned int *)(a1 + 4);
    *v4 = 0LL;
    v14 = 0LL;
    result = ULongLongMult(v8, 0x18uLL, &v14);
    if ( (int)result < 0 )
      return result;
    result = CTLocalAllocPolicy::Alloc(v10, 64, v14, v11);
    if ( (int)result < 0 )
      return result;
  }
  v12 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)a1 > v12 >> 1 )
  {
    v12 = 2 * v12 - 1;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 8) > v12 >> 2 )
  {
LABEL_7:
    result = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
               a1,
               v12);
    if ( (int)result < 0 )
      return result;
  }
  v13 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
          *(_QWORD *)(a1 + 16),
          *(_DWORD *)(a1 + 4),
          a3);
  if ( *(_DWORD *)v13 == 1 )
    return 2147942487LL;
  if ( *(_DWORD *)v13 == 2 )
    --*(_DWORD *)(a1 + 8);
  *(_QWORD *)(v13 + 8) = *a3;
  *(_QWORD *)(v13 + 16) = *a4;
  *(_DWORD *)v13 = 1;
  ++*(_DWORD *)a1;
  return 0LL;
}
