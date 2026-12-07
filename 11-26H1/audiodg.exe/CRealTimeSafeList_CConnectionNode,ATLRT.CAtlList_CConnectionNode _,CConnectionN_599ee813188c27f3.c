/*
 * XREFs of ?InnerInsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@IEAAJPEAVCConnectionNode@@0I@Z
 * Callers:
 *     ?InsertAfter@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAAJPEAVCConnectionNode@@0@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?Create@CAtlPlex@ATLRT@@SAPEAU12@AEAPEAU12@_K1@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::InnerInsertAfter(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // r15
  __int64 *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v13; // rdx
  struct ATLRT::CAtlPlex **v14; // rcx
  struct ATLRT::CAtlPlex *v15; // rax
  int v16; // r8d
  _QWORD *i; // rdx
  ATL::CAtlException *v18; // rbx
  ATL::CAtlException *v19; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v7 = 48LL * a4;
  v8 = *(_QWORD *)(v7 + a1);
  if ( !*(_QWORD *)(v7 + a1 + 32) )
  {
    v13 = *(unsigned int *)(v7 + a1 + 40);
    v14 = (struct ATLRT::CAtlPlex **)(v7 + a1 + 24);
    try
    {
      v15 = ATLRT::CAtlPlex::Create(v14, v13);
      if ( !v15 )
      {
        ATL::AtlThrowImpl(-2147024882);
      }
      v16 = *(_DWORD *)(v7 + a1 + 40) - 1;
      for ( i = (_QWORD *)((char *)v15 + 16 * v16 + 8 * (unsigned int)v16 + 8); v16 >= 0; --v16 )
      {
        *i = *(_QWORD *)(v7 + a1 + 32);
        *(_QWORD *)(v7 + a1 + 32) = i;
        i -= 3;
      }
    }
    catch ( ATL::CAtlException *v19 )
    {
      v18 = v19;
      if ( *(_DWORD *)v19 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      return *(unsigned int *)v18;
    }
  }
  v9 = *(__int64 **)(v7 + a1 + 32);
  v10 = *v9;
  v9[2] = a2;
  *(_QWORD *)(v7 + a1 + 32) = v10;
  v9[1] = 0LL;
  *v9 = v8;
  ++*(_QWORD *)(v7 + a1 + 16);
  v11 = *(_QWORD *)(v7 + a1);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 8) = v9;
  }
  else
  {
    *(_QWORD *)(v7 + a1 + 8) = v9;
  }
  *(_QWORD *)(v7 + a1) = v9;
  return v6;
}
