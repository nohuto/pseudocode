/*
 * XREFs of ?SetSize@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x180253118
 * Callers:
 *     ??1?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1802517D4 (--1-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ?Check2Grow@?$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x1802519FC (-Check2Grow@-$CArray@VDH_SSTRING@@V1@VCAdaptorDefault@@VCPoliciesDefault@@@@IEAAJH@Z.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Reset@?$SH@PEAGVSH_SSTRING@@@@QEAAXXZ @ 0x1800A5C50 (-Reset@-$SH@PEAGVSH_SSTRING@@@@QEAAXXZ.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<DH_SSTRING,DH_SSTRING,CAdaptorDefault,CPoliciesDefault>::SetSize(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v4; // edi
  void *v5; // r12
  int v6; // r14d
  const void *v7; // rdx
  __int64 *v8; // r15
  int v9; // ebx
  __int64 v10; // rcx
  __int64 *v11; // rcx
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = 0LL;
  v13 = 0LL;
  if ( *(_DWORD *)a1 != a2 )
  {
    v6 = *(_DWORD *)(a1 + 4);
    if ( a2 < v6 )
      v6 = a2;
    if ( a2 > 0 )
    {
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v5 = MemoryAlloc(8 * v2);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
      if ( !v5 )
      {
        v13 = 0LL;
        v4 = -2147024882;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024882);
        goto LABEL_19;
      }
      if ( v6 )
      {
        v7 = *(const void **)(a1 + 8);
        if ( !v7 )
          v7 = 0LL;
        memcpy_0(v5, v7, 8LL * v6);
      }
    }
    v8 = (__int64 *)(a1 + 8);
    if ( (int)v2 < *(_DWORD *)(a1 + 4) )
    {
      v9 = v2;
      do
      {
        v10 = *v8;
        if ( !*v8 )
          v10 = 0LL;
        v11 = (__int64 *)(v10 + 8LL * v9);
        if ( v11 )
          SH<unsigned short *,SH_SSTRING>::Reset(v11);
        ++v9;
      }
      while ( v9 < *(_DWORD *)(a1 + 4) );
    }
    v13 = 0LL;
    SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)(a1 + 8));
    *v8 = (__int64)v5;
    *(_DWORD *)(a1 + 4) = v6;
    *(_DWORD *)a1 = v2;
  }
LABEL_19:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v13);
  return v4;
}
