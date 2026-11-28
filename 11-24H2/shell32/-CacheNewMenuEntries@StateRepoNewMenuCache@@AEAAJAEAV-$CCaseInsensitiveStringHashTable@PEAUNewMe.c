/*
 * XREFs of ?CacheNewMenuEntries@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@@Z @ 0x1804CEBA0
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18007ABB8 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??$SortEx@USortByExt@StateRepoNewMenuCache@@@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJAEBUSortByExt@StateRepoNewMenuCache@@@Z @ 0x1804CE84C (--$SortEx@USortByExt@StateRepoNewMenuCache@@@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTP.c)
 *     ??$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1804CEAB8 (--$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 */

__int64 __fastcall StateRepoNewMenuCache::CacheNewMenuEntries(__int64 a1, __int64 a2)
{
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v9[8]; // [rsp+30h] [rbp-18h] BYREF

  v8[1] = a2;
  v8[0] = a1;
  v4 = 1;
  if ( *(_QWORD *)(a2 + 16) )
  {
    v5 = 0LL;
    do
    {
      if ( (unsigned int)v5 >= *(_DWORD *)(a2 + 4) )
        break;
      v6 = *(_QWORD *)(a2 + 16);
      if ( *(_DWORD *)(v6 + 24 * v5) == 1 )
        v4 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_>(
               (__int64)v8,
               (_QWORD *)(v6 + 8 + 24 * v5),
               (_QWORD *)(v6 + 16 + 24 * v5));
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v4 );
  }
  v9[0] = 0;
  CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::SortEx<StateRepoNewMenuCache::SortByExt>(
    a1,
    (__int64)v9);
  return 0LL;
}
