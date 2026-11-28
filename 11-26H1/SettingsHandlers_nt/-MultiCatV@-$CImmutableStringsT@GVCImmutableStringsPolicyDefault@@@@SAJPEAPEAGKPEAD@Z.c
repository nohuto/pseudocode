/*
 * XREFs of ?MultiCatV@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAPEAGKPEAD@Z @ 0x1800A44A4
 * Callers:
 *     ?STRAPI_MultiCat@@YAJPEAPEAGKZZ @ 0x1800A6058 (-STRAPI_MultiCat@@YAJPEAPEAGKZZ.c)
 * Callees:
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateCchBufferN@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z @ 0x18009BA5C (-CreateCchBufferN@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Release@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z @ 0x1800A5060 (-Release@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEAG@Z.c)
 */

__int64 __fastcall CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::MultiCatV(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3)
{
  void *v3; // rbx
  const void **v4; // r12
  unsigned int v5; // esi
  unsigned int v6; // ebp
  _QWORD *v7; // r14
  int v9; // edi
  int v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  void *v13; // rbp
  unsigned int v14; // r14d
  char *v15; // r15
  unsigned int *v16; // rsi
  __int64 v17; // rbx
  size_t v18; // rbx
  void *v21; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = (const void **)(a3 - 8);
  v5 = 0;
  v21 = 0LL;
  v6 = 0;
  v7 = (_QWORD *)(a3 - 8);
  while ( v6 < a2 )
  {
    if ( *++v7 )
      v9 = *(_DWORD *)(*v7 - 4LL);
    else
      v9 = 0;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    if ( v5 + v9 < v5 )
    {
      v10 = -2147024362;
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
    }
    else
    {
      v5 += v9;
      v10 = 0;
    }
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
    if ( v10 < 0 )
      goto LABEL_11;
    ++v6;
  }
  if ( v5 + 1 < v5 )
  {
    v10 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    ++v5;
    v10 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v10 < 0 )
  {
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_25;
  }
  v12 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateCchBufferN(v11, v5, &v21);
  v10 = v12;
  if ( v12 >= 0 )
  {
    v13 = v21;
    v14 = 0;
    v15 = (char *)v21;
    while ( v14 < a2 )
    {
      v16 = (unsigned int *)*++v4;
      if ( *v4 )
        v17 = *(v16 - 1);
      else
        v17 = 0LL;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
      v18 = 2 * v17;
      v10 = 0;
      memcpy_0(v15, v16, v18);
      v15 += v18;
      ++v14;
    }
    v3 = 0LL;
    *a1 = v13;
  }
  else
  {
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
    v3 = v21;
  }
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v10);
  if ( v3 )
    CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Release(v3);
  return (unsigned int)v10;
}
