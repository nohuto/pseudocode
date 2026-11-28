/*
 * XREFs of ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180252000
 * Callers:
 *     ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x180252374 (-OnNameValueFound@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEA.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18009B9D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800A43B0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z @ 0x18024D81C (--4DH_SSTRING@@QEAAAEAV0@AEBV0@@Z.c)
 *     ?SafeAdd@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x180250588 (-SafeAdd@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x18025190C (-Check2Grow@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@.c)
 *     memmove_0 @ 0x18027611C (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Insert(
        __int64 a1,
        int a2,
        __int64 *a3)
{
  __int64 v4; // rsi
  int v6; // ebp
  signed int v7; // ecx
  int v8; // ebx
  int v9; // eax
  int v10; // ecx
  int v11; // ecx
  int v12; // eax
  int v13; // r8d
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rbx
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 *v19; // rbx
  int v21; // [rsp+40h] [rbp+8h] BYREF

  v4 = a2;
  v6 = 0;
  v7 = *(_DWORD *)(a1 + 4);
  if ( v7 < 0 )
  {
    v8 = -2147418113;
LABEL_10:
    v11 = v8;
LABEL_11:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    goto LABEL_25;
  }
  v21 = 0;
  v9 = CSafeMath<unsigned int,0>::SafeAdd(v7, 1, &v21);
  v8 = v9;
  if ( v9 < 0 )
  {
    v10 = v9;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
    goto LABEL_9;
  }
  if ( v21 < 0 )
  {
    v8 = -2147024362;
    v10 = -2147024362;
    goto LABEL_5;
  }
  v6 = v21;
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  if ( v8 < 0 )
    goto LABEL_10;
  v12 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Check2Grow(
          (int *)a1,
          v6);
  v8 = v12;
  if ( v12 < 0 )
  {
    v11 = v12;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(a1 + 4);
  if ( (int)v4 < v13 )
  {
    v14 = *(_QWORD *)(a1 + 8);
    if ( !v14 )
      v14 = 0LL;
    memmove_0((void *)(v14 + 16 * v4 + 16), (const void *)(v14 + 16 * v4), 16LL * (v13 - (int)v4));
  }
  v15 = *(_QWORD *)(a1 + 8);
  if ( !v15 )
    v15 = 0LL;
  v16 = 16 * v4;
  v17 = (_QWORD *)(v16 + v15);
  *(_OWORD *)(v16 + v15) = 0LL;
  if ( 16 * v4 + v15 )
  {
    *v17 = 0LL;
    v17[1] = 0LL;
  }
  v18 = *(_QWORD *)(a1 + 8);
  if ( !v18 )
    v18 = 0LL;
  v19 = (__int64 *)(v18 + v16);
  DH_SSTRING::operator=(v19, a3);
  DH_SSTRING::operator=(v19 + 1, a3 + 1);
  ++*(_DWORD *)(a1 + 4);
  v8 = 0;
LABEL_25:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v8);
  return (unsigned int)v8;
}
