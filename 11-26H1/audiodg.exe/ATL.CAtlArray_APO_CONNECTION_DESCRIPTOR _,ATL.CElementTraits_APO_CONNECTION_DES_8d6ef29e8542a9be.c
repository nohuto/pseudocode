/*
 * XREFs of ?SetCount@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAA_N_KH@Z
 * Callers:
 *     ?InsertAt@?$CAtlArray@PEAUAPO_CONNECTION_DESCRIPTOR@@V?$CElementTraits@PEAUAPO_CONNECTION_DESCRIPTOR@@@ATL@@@ATL@@QEAAX_KAEBQEAUAPO_CONNECTION_DESCRIPTOR@@0@Z
 *     _ATL::CAtlArray_APO_CONNECTION_DESCRIPTOR___ATL::CElementTraits_APO_CONNECTION_DESCRIPTOR_____::InsertAt_::_1_::catch$0
 * Callees:
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

char __fastcall ATL::CAtlArray<APO_CONNECTION_DESCRIPTOR *,ATL::CElementTraits<APO_CONNECTION_DESCRIPTOR *>>::SetCount(
        __int64 a1,
        size_t a2)
{
  size_t v2; // rdi
  size_t v4; // rdx
  size_t v5; // rax
  size_t v6; // rsi
  void *v7; // rax
  size_t v9; // rax
  ATL::Checked *v10; // rax
  ATL::Checked *v11; // rbp
  void *v12; // rcx

  v2 = a2;
  if ( !a2 )
  {
    v12 = *(void **)a1;
    if ( v12 )
    {
      free(v12);
      *(_QWORD *)a1 = 0LL;
    }
    *(_QWORD *)(a1 + 16) = 0LL;
    v2 = 0LL;
    goto LABEL_9;
  }
  v4 = *(_QWORD *)(a1 + 16);
  if ( v2 <= v4 )
  {
    if ( v2 <= *(_QWORD *)(a1 + 8) )
    {
      goto LABEL_9;
    }
    goto LABEL_8;
  }
  v5 = *(int *)(a1 + 24);
  if ( *(_QWORD *)a1 )
  {
    if ( !*(_DWORD *)(a1 + 24) )
    {
      v5 = v2 - v4;
      if ( v2 - v4 <= v4 >> 1 )
      {
        v5 = v4 >> 1;
      }
    }
    v9 = v4 + v5;
    v6 = v2;
    if ( v2 < v9 )
    {
      v6 = v9;
    }
    v10 = (ATL::Checked *)calloc(v6, 8uLL);
    v11 = v10;
    if ( v10 )
    {
      ATL::Checked::memmove_s(
        v10,
        (void *)(8LL * *(_QWORD *)(a1 + 8)),
        *(const void **)a1,
        (void *)(8LL * *(_QWORD *)(a1 + 8)));
      free(*(void **)a1);
      *(_QWORD *)a1 = v11;
LABEL_7:
      *(_QWORD *)(a1 + 16) = v6;
LABEL_8:
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
LABEL_9:
      *(_QWORD *)(a1 + 8) = v2;
      return 1;
    }
  }
  else
  {
    v6 = v2;
    if ( v5 > v2 )
    {
      v6 = *(int *)(a1 + 24);
    }
    v7 = calloc(v6, 8uLL);
    *(_QWORD *)a1 = v7;
    if ( v7 )
    {
      goto LABEL_7;
    }
  }
  return 0;
}
