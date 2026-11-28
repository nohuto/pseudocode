/*
 * XREFs of ?FormatV@?$CImmutableStringsExT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGPEBGPEAD@Z @ 0x18009E078
 * Callers:
 *     ?STRAPI_Format@@YAJPEAPEAGPEBGZZ @ 0x1800A6010 (-STRAPI_Format@@YAJPEAPEAGPEBGZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18001B0A8 (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x18009B9F0 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?MemoryAlloc@@YAPEAX_K@Z @ 0x1800A4470 (-MemoryAlloc@@YAPEAX_K@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800A5060 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x1800A5C7C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 */

__int64 __fastcall CImmutableStringsExT<unsigned short,CImmutableStringsPolicyDefault>::FormatV(
        _QWORD *a1,
        size_t *a2,
        char *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rbx
  unsigned int v7; // r15d
  int v8; // eax
  int v9; // edi
  unsigned __int16 *v10; // r14
  int v11; // eax
  int v12; // ecx
  unsigned __int16 *v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h]
  char *v16; // [rsp+30h] [rbp-D0h]
  unsigned __int16 Src[264]; // [rsp+40h] [rbp-C0h] BYREF

  v16 = a3;
  v14 = 0LL;
  v5 = 260;
  v6 = 0LL;
  v7 = 0;
  v15 = 0LL;
  v8 = StringCchVPrintfW(Src, 0x104uLL, a2, a3);
  v9 = v8;
  if ( v8 == -2147024774 )
  {
    do
    {
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v5 *= 2;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v5 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
      if ( v9 < 0 )
        goto LABEL_21;
      v9 = 0;
      if ( v5 )
      {
        if ( (2 * v5) >> 1 == v5 )
        {
          v7 = 2 * v5;
        }
        else
        {
          v9 = -2147024362;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
        }
      }
      else
      {
        v7 = 0;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
      if ( v9 < 0 )
        goto LABEL_21;
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      v10 = (unsigned __int16 *)MemoryAlloc(v7);
      SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
      if ( !v10 )
      {
        v14 = 0LL;
        v9 = -2147024882;
LABEL_21:
        v12 = v9;
        goto LABEL_25;
      }
      v14 = v10;
      v8 = StringCchVPrintfW(v10, v5, a2, v16);
      v9 = v8;
    }
    while ( v8 == -2147024774 );
    if ( v8 < 0 )
      goto LABEL_24;
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(v10);
    v9 = v11;
    if ( v11 >= 0 )
    {
      v9 = 0;
      *a1 = v15;
    }
    else
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
      v6 = v15;
    }
  }
  else if ( v8 < 0
         || (v8 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(Src), v9 = v8, v8 < 0) )
  {
LABEL_24:
    v12 = v8;
LABEL_25:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent((unsigned int)v9);
  if ( v6 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v6);
  SP<unsigned short,SP_MEM<unsigned short>>::Reset(&v14);
  return (unsigned int)v9;
}
