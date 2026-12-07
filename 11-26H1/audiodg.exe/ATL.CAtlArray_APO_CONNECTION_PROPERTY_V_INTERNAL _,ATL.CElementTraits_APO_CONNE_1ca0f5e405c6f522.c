/*
 * XREFs of ?Copy@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@QEAAXAEBV12@@Z
 * Callers:
 *     ??4CAPONode@@QEAAXAEAV0@@Z
 *     ?CancelConnections@CAPONode@@QEAAJXZ
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

unsigned __int64 __fastcall ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::Copy(
        __int64 a1,
        __int64 *a2)
{
  size_t v2; // rdi
  unsigned __int64 v5; // rcx
  size_t v6; // rsi
  ATL::Checked *v7; // rax
  ATL::Checked *v8; // rbp
  unsigned __int64 result; // rax
  unsigned __int64 v10; // rdx
  __int64 v11; // r8
  _QWORD *v12; // r9
  void *v13; // rax
  void *v14; // rcx

  v2 = a2[1];
  if ( v2 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    if ( v2 > v5 )
    {
      v6 = *(int *)(a1 + 24);
      if ( *(_QWORD *)a1 )
      {
        if ( !*(_DWORD *)(a1 + 24) )
        {
          v6 = v2 - v5;
          if ( v2 - v5 <= v5 >> 1 )
          {
            v6 = v5 >> 1;
          }
        }
        v6 += v5;
        if ( v2 >= v6 )
        {
          v6 = a2[1];
        }
        v7 = (ATL::Checked *)calloc(v6, 8uLL);
        v8 = v7;
        if ( v7 )
        {
          ATL::Checked::memmove_s(
            v7,
            (void *)(8LL * *(_QWORD *)(a1 + 8)),
            *(const void **)a1,
            (void *)(8LL * *(_QWORD *)(a1 + 8)));
          free(*(void **)a1);
          *(_QWORD *)a1 = v8;
LABEL_11:
          *(_QWORD *)(a1 + 16) = v6;
LABEL_12:
          ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
          goto LABEL_13;
        }
      }
      else
      {
        if ( v6 <= v2 )
        {
          v6 = a2[1];
        }
        v13 = calloc(v6, 8uLL);
        *(_QWORD *)a1 = v13;
        if ( v13 )
        {
          goto LABEL_11;
        }
      }
      ATL::AtlThrowImpl(-2147024882);
    }
    if ( v2 > *(_QWORD *)(a1 + 8) )
    {
      goto LABEL_12;
    }
  }
  else
  {
    v14 = *(void **)a1;
    if ( v14 )
    {
      free(v14);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    v2 = 0LL;
  }
LABEL_13:
  *(_QWORD *)(a1 + 8) = v2;
  result = 0LL;
  v10 = a2[1];
  v11 = *a2;
  v12 = *(_QWORD **)a1;
  if ( v10 )
  {
    do
    {
      v12[result] = *(_QWORD *)(v11 + 8 * result);
      ++result;
    }
    while ( result < v10 );
  }
  return result;
}
