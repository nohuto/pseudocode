/*
 * XREFs of ?Copy@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXAEBV12@@Z
 * Callers:
 *     ??4CAPONode@@QEAAXAEAV0@@Z
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     memmove_s
 */

_QWORD *__fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy(__int64 a1, _QWORD *a2)
{
  size_t v2; // rdi
  size_t v5; // rcx
  __int64 v6; // rdx
  _QWORD *result; // rax
  __int64 v8; // r8
  size_t v9; // rbp
  void *v10; // rax
  void *v11; // r14
  errno_t v12; // eax
  void *v13; // rcx
  void *v14; // rax

  v2 = a2[1];
  if ( v2 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v2 <= v5 )
    {
      if ( v2 <= *(_QWORD *)(a1 + 8) )
      {
        goto LABEL_5;
      }
      goto LABEL_4;
    }
    v9 = *(int *)(a1 + 24);
    if ( *(_QWORD *)a1 )
    {
      if ( !*(_DWORD *)(a1 + 24) )
      {
        v9 = v5 >> 1;
        if ( v2 - v5 > v5 >> 1 )
        {
          v9 = v2 - v5;
        }
      }
      v9 += v5;
      if ( v2 >= v9 )
      {
        v9 = a2[1];
      }
      v10 = calloc(v9, 8uLL);
      v11 = v10;
      if ( v10 )
      {
        v12 = memmove_s(v10, 8LL * *(_QWORD *)(a1 + 8), *(const void *const *)a1, 8LL * *(_QWORD *)(a1 + 8));
        ATL::AtlCrtErrorCheck(v12);
        free(*(void **)a1);
        *(_QWORD *)a1 = v11;
LABEL_17:
        *(_QWORD *)(a1 + 16) = v9;
LABEL_4:
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
        goto LABEL_5;
      }
    }
    else
    {
      if ( v9 <= v2 )
      {
        v9 = a2[1];
      }
      v14 = calloc(v9, 8uLL);
      *(_QWORD *)a1 = v14;
      if ( v14 )
      {
        goto LABEL_17;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  v13 = *(void **)a1;
  v2 = 0LL;
  if ( v13 )
  {
    free(v13);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
LABEL_5:
  *(_QWORD *)(a1 + 8) = v2;
  v6 = a2[1];
  result = *(_QWORD **)a1;
  if ( v6 )
  {
    v8 = *a2 - (_QWORD)result;
    do
    {
      *result = *(_QWORD *)((char *)result + v8);
      ++result;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
