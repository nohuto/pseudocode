/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802CCD94
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEBURawInputRegistrationInfo@CRawInputProvider@@PEAU23@@Z @ 0x18009EBB0 (-_AddUpdateItem@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHash.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18007D330 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093280 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBK@Z @ 0x1800BD714 (-s_LookupEntry@-$CSimpleHashTable@KURawInputRegistrationInfo@CRawInputProvider@@V-$CDefaultHashP.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  void *v2; // r14
  void *v5; // rcx
  int v6; // esi
  int v7; // eax
  unsigned int i; // ebp
  __int64 v9; // rdi
  _OWORD *v10; // rax
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = ULongLongMult(a2, 0x20uLL, &v12);
  if ( v6 >= 0 )
  {
    v7 = CTLocalAllocPolicy::Alloc(v5, 64, v12, &v13);
    v2 = v13;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v9 = *(_QWORD *)(a1 + 16) + 32LL * i;
      if ( *(_DWORD *)v9 == 1 )
      {
        v10 = (_OWORD *)CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                          (__int64)v2,
                          a2,
                          (_DWORD *)(v9 + 4));
        *v10 = *(_OWORD *)v9;
        v10[1] = *(_OWORD *)(v9 + 16);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_DWORD *)(a1 + 8) = 0;
    *(_QWORD *)(a1 + 16) = v2;
    *(_DWORD *)(a1 + 4) = a2;
  }
  return (unsigned int)v6;
}
