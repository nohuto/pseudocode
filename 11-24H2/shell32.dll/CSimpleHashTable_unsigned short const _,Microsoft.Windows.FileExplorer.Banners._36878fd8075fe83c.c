/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@PEAPEAV23456@@Z
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  HLOCAL v4; // rsi
  __int64 v5; // rbp
  unsigned int i; // edi
  __int64 v7; // r12
  __int64 v8; // rax

  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v4 = LocalAlloc(0x40u, 24LL * a2);
    if ( v4 )
    {
      v5 = 0LL;
      for ( i = 0; (unsigned int)v5 < *(_DWORD *)(a1 + 4); v5 = (unsigned int)(v5 + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 24 * v5) == 1 )
        {
          v8 = CSimpleHashTable<unsigned short const *,Microsoft::Windows::FileExplorer::Banners::BannerData *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 (__int64)v4,
                 a2,
                 (const unsigned __int16 **)(v7 + 8 + 24 * v5));
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 24 * v5);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 24 * v5 + 16);
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v4;
      *(_DWORD *)(a1 + 4) = a2;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return i;
}
