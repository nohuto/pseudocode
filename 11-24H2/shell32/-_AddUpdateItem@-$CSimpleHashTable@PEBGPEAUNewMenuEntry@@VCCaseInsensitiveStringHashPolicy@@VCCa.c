/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBQEAUNewMenuEntry@@PEAPEAU2@@Z @ 0x18007D220
 * Callers:
 *     ??$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGAEBV_lambda_9821f77c8078defda8eb326c50a5516d_@@@Z @ 0x18007B994 (--$IterateThroughOneOrMultiplePropertySets@V_lambda_9821f77c8078defda8eb326c50a5516d_@@@StateRep.c)
 *     ??R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z @ 0x18007D330 (--R_lambda_9821f77c8078defda8eb326c50a5516d_@@QEBA@PEAUIInspectable@@@Z.c)
 *     ??R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z @ 0x1804CEAFC (--R_lambda_2f5ee9b9dd98e54f2a19cfdda89d5715_@@QEBAHPEBGPEAUNewMenuEntry@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18007D0C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18008C944 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x180118CF0 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18021C860 (-_RehashTable@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCase.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        __int64 a1,
        int a2,
        const unsigned __int16 **a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  __int64 v9; // rdx
  int v10; // r8d
  __int64 v11; // rax
  unsigned __int64 v13; // rcx
  void *v14; // rcx
  void **v15; // r10
  unsigned __int64 v16; // [rsp+40h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 16) )
    goto LABEL_2;
  v13 = *(unsigned int *)(a1 + 4);
  *v4 = 0LL;
  v16 = 0LL;
  v10 = ULongLongMult(v13, 0x18uLL, &v16);
  if ( v10 >= 0 )
    v10 = CTLocalAllocPolicy::Alloc(v14, 0x40u, v16, v15);
  if ( v10 >= 0 )
  {
LABEL_2:
    v9 = *(unsigned int *)(a1 + 4);
    if ( *(_DWORD *)a1 <= *(_DWORD *)(a1 + 4) >> 1 )
    {
      if ( *(_DWORD *)(a1 + 8) <= (unsigned int)v9 >> 2 )
        goto LABEL_5;
    }
    else
    {
      v9 = (unsigned int)(2 * v9 - 1);
    }
    v10 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
            a1,
            v9);
    if ( v10 < 0 )
      return (unsigned int)v10;
LABEL_5:
    v11 = CSimpleHashTable<unsigned short const *,NewMenuEntry *,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *(_QWORD *)(a1 + 16),
            *(_DWORD *)(a1 + 4),
            a3);
    if ( *(_DWORD *)v11 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v11 + 16) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v11 == 2 )
        --*(_DWORD *)(a1 + 8);
      *(_QWORD *)(v11 + 8) = *a3;
      *(_QWORD *)(v11 + 16) = *a4;
      *(_DWORD *)v11 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v10;
}
