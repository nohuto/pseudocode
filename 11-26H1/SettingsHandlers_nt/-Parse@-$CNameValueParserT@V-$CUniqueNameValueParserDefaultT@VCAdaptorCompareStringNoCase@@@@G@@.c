/*
 * XREFs of ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180252474
 * Callers:
 *     ?Parse@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z @ 0x180252648 (-Parse@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     ??0?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAA@XZ @ 0x1800AB320 (--0-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDefaultT@V-$CStringBu.c)
 *     ?Append@?$CStringBufferImplT@GV?$CStringBufferPolicyDefaultT@G@@V?$CStringHelperDefaultT@V?$CStringBufferPolicyDefaultT@G@@@@@@QEAAJPEBGK@Z @ 0x18024E4F4 (-Append@-$CStringBufferImplT@GV-$CStringBufferPolicyDefaultT@G@@V-$CStringHelperDef_ea_18024E4F4.c)
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180252374 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CNameValueParserT<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>,unsigned short>::Parse(
        _WORD *a1,
        __int64 a2)
{
  unsigned int v4; // ebx
  void **v5; // rsi
  unsigned __int16 *v6; // r15
  int v7; // r14d
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rdx
  int v10; // eax
  int v11; // ecx
  unsigned __int16 *v12; // r8
  int v13; // eax
  unsigned __int16 *v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h]
  void *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+70h] [rbp+30h] BYREF

  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)&v15);
  CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>((__int64)v17);
  v4 = 0;
  v18 = 1;
  v5 = (void **)&v15;
  if ( !a1 )
    goto LABEL_37;
  v6 = (unsigned __int16 *)&LocaleName;
  v7 = v16;
  while ( *a1 )
  {
    if ( *a1 == 59 )
    {
      if ( v7 )
      {
        if ( v5 != v17 )
          goto LABEL_24;
        if ( *++a1 == 59 )
        {
LABEL_19:
          v10 = CStringBufferImplT<unsigned short,CStringBufferPolicyDefaultT<unsigned short>,CStringHelperDefaultT<CStringBufferPolicyDefaultT<unsigned short>>>::Append(
                  (__int64)v5,
                  a1,
                  1u);
          v4 = v10;
          if ( v10 < 0 )
            goto LABEL_23;
          ++a1;
          v7 = v16;
        }
        else
        {
          v8 = (unsigned __int16 *)&LocaleName;
          if ( v17[0] )
            v8 = (unsigned __int16 *)v17[0];
          v9 = (unsigned __int16 *)&LocaleName;
          if ( v15 )
            v9 = v15;
          v10 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v9, v8, &v18);
          v4 = v10;
          if ( v10 < 0 )
          {
LABEL_23:
            v11 = v10;
LABEL_25:
            CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
            goto LABEL_37;
          }
          if ( !v18 )
          {
            v4 = 1;
            goto LABEL_37;
          }
          SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v15);
          v16 = 0LL;
          v7 = 0;
          SP<unsigned short,SP_MEM<unsigned short>>::Reset(v17);
          v17[1] = 0LL;
          v5 = (void **)&v15;
        }
      }
      else
      {
        ++a1;
      }
    }
    else
    {
      if ( *a1 != 61 || v5 != (void **)&v15 )
        goto LABEL_19;
      ++a1;
      v5 = v17;
    }
  }
  if ( v5 == (void **)&v15 )
  {
    if ( v7 )
    {
LABEL_24:
      v11 = -2147024809;
      v4 = -2147024809;
      goto LABEL_25;
    }
  }
  else
  {
    v12 = (unsigned __int16 *)&LocaleName;
    if ( v17[0] )
      v12 = (unsigned __int16 *)v17[0];
    if ( v15 )
      v6 = v15;
    v13 = CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(a2, v6, v12, &v18);
    v4 = v13;
    if ( v13 < 0 )
    {
      v11 = v13;
      goto LABEL_25;
    }
    if ( !v18 )
      v4 = 1;
  }
LABEL_37:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(v17);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset((void **)&v15);
  return v4;
}
