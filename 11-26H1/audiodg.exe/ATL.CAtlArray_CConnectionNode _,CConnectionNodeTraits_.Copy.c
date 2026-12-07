/*
 * XREFs of ?Copy@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXAEBV12@@Z
 * Callers:
 *     ??4CAPONode@@QEAAXAEAV0@@Z
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

unsigned __int64 __fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::Copy(__int64 a1, __int64 *a2)
{
  size_t v2; // rdi
  size_t v5; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD *v9; // r9
  size_t v10; // rcx
  size_t v11; // rbp
  ATL::Checked *v12; // rax
  ATL::Checked *v13; // r14
  void *v14; // rcx
  void *v15; // rax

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
    v10 = *(int *)(a1 + 24);
    v11 = v10;
    if ( *(_QWORD *)a1 )
    {
      if ( !(_DWORD)v10 )
      {
        v11 = v2 - v5;
        if ( v2 - v5 <= v5 >> 1 )
        {
          v11 = v5 >> 1;
        }
      }
      v11 += v5;
      if ( v2 >= v11 )
      {
        v11 = a2[1];
      }
      v12 = (ATL::Checked *)calloc(v11, 8uLL);
      v13 = v12;
      if ( v12 )
      {
        ATL::Checked::memmove_s(
          v12,
          (void *)(8LL * *(_QWORD *)(a1 + 8)),
          *(const void **)a1,
          (void *)(8LL * *(_QWORD *)(a1 + 8)));
        free(*(void **)a1);
        *(_QWORD *)a1 = v13;
LABEL_14:
        *(_QWORD *)(a1 + 16) = v11;
LABEL_4:
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
        goto LABEL_5;
      }
    }
    else
    {
      if ( v10 <= v2 )
      {
        v11 = a2[1];
      }
      v15 = calloc(v11, 8uLL);
      *(_QWORD *)a1 = v15;
      if ( v15 )
      {
        goto LABEL_14;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  v14 = *(void **)a1;
  if ( v14 )
  {
    free(v14);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v2 = 0LL;
LABEL_5:
  *(_QWORD *)(a1 + 8) = v2;
  result = 0LL;
  v7 = a2[1];
  v8 = *a2;
  v9 = *(_QWORD **)a1;
  if ( v7 )
  {
    do
    {
      v9[result] = *(_QWORD *)(v8 + 8 * result);
      ++result;
    }
    while ( result < v7 );
  }
  return result;
}
