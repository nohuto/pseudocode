/*
 * XREFs of ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x1804CEAFC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@AEBQEBGAEAPEAUNewMenuEntry@@@Z @ 0x1804CEAB8 (--$s_EnumAdaptor@V_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@@-$CSimpleHashTable@PEBGPEAUNewMenu.c)
 * Callees:
 *     ??_GNewMenuEntry@@QEAAPEAXI@Z @ 0x18007AB8C (--_GNewMenuEntry@@QEAAPEAXI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D220 (-_AddUpdateItem@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCa.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@V?$CSimpleArrayStandardMergeHelper@PEAUNewMenuEntry@@@@@@QEAAJ_K0@Z @ 0x18007E858 (-_EnsureCapacity@-$CTSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUNewMenuEn.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_::operator()(
        __int64 *a1,
        const unsigned __int16 *a2,
        void **a3)
{
  _QWORD *v5; // rbx
  __int64 v6; // rdx
  void ***v7; // r9
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  const unsigned __int16 *v10; // [rsp+38h] [rbp-30h] BYREF

  v10 = a2;
  if ( a3 )
  {
    v5 = (_QWORD *)*a1;
    v6 = *(_QWORD *)(*a1 + 8);
    if ( v6 == *(_QWORD *)(*a1 + 24)
      && (int)CTSimpleArray<NewMenuEntry *,4294967294,CTPolicyCoTaskMem<NewMenuEntry *>,CSimpleArrayStandardCompareHelper<NewMenuEntry *>,CSimpleArrayStandardMergeHelper<NewMenuEntry *>>::_EnsureCapacity(
                *a1,
                v6 + 1) < 0 )
    {
      NewMenuEntry::`scalar deleting destructor'(a3);
    }
    else
    {
      v7 = (void ***)(*v5 + 8 * v5[1]++);
      if ( v7 )
        *v7 = a3;
    }
  }
  v9 = 0LL;
  CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    a1[1],
    0,
    &v10,
    &v9);
  return 1LL;
}
