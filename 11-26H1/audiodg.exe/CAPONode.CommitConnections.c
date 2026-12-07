/*
 * XREFs of ?CommitConnections@CAPONode@@QEAAJXZ
 * Callers:
 *     ?CommitGraphChanges@CAudioProcessor2@@UEAAJ_K@Z
 *     ?CommitGraphChanges@CAudioProcessor@@UEAAJ_K@Z
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?CallConstructors@?$CAtlArray@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@V?$CElementTraits@PEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@@ATL@@@ATL@@CAXPEAPEAUAPO_CONNECTION_PROPERTY_V_INTERNAL@@_K@Z
 *     ?GrowBuffer@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@AEAA_N_K@Z
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAPONode::CommitConnections(CAPONode *this)
{
  void **v2; // r14
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  _QWORD *v7; // r9
  unsigned __int64 i; // rcx
  void **v9; // r14
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *v13; // r9
  unsigned __int64 j; // rcx
  size_t v15; // rsi
  unsigned __int64 v16; // rcx
  size_t v17; // r14
  ATL::Checked *v18; // rax
  ATL::Checked *v19; // r15
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 k; // rcx
  size_t v24; // rsi
  size_t v25; // rcx
  size_t v26; // r14
  ATL::Checked *v27; // rax
  ATL::Checked *v28; // r15
  unsigned __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  void *v33; // rax
  void *v34; // rax
  void *v35; // rcx
  void *v36; // rcx
  unsigned int v37; // ebx
  char *v38; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v2 = (void **)((char *)this + 56);
    v3 = *((_QWORD *)this + 16);
    v4 = 0LL;
    if ( v3 )
    {
      if ( v3 > *((_QWORD *)this + 9) )
      {
        if ( !ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer(
                (__int64)this + 56,
                *((_QWORD *)this + 16)) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
      }
      else if ( v3 <= *((_QWORD *)this + 8) )
      {
        goto LABEL_6;
      }
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
    }
    else
    {
      if ( *v2 )
      {
        free(*v2);
        *v2 = 0LL;
      }
      *((_QWORD *)this + 9) = 0LL;
      v3 = 0LL;
    }
LABEL_6:
    *((_QWORD *)this + 8) = v3;
    v5 = *((_QWORD *)this + 16);
    v6 = *((_QWORD *)this + 15);
    v7 = *v2;
    for ( i = 0LL; i < v5; ++i )
    {
      v7[i] = *(_QWORD *)(v6 + 8 * i);
    }
    v9 = (void **)((char *)this + 88);
    v10 = *((_QWORD *)this + 20);
    if ( v10 )
    {
      if ( v10 > *((_QWORD *)this + 13) )
      {
        if ( !ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer(
                (__int64)this + 88,
                *((_QWORD *)this + 20)) )
        {
          ATL::AtlThrowImpl(-2147024882);
        }
      }
      else if ( v10 <= *((_QWORD *)this + 12) )
      {
        goto LABEL_12;
      }
      ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
    }
    else
    {
      if ( *v9 )
      {
        free(*v9);
        *v9 = 0LL;
      }
      *((_QWORD *)this + 13) = 0LL;
      v10 = 0LL;
    }
LABEL_12:
    *((_QWORD *)this + 12) = v10;
    v11 = *((_QWORD *)this + 20);
    v12 = *((_QWORD *)this + 19);
    v13 = *v9;
    for ( j = 0LL; j < v11; ++j )
    {
      v13[j] = *(_QWORD *)(v12 + 8 * j);
    }
    v15 = *((_QWORD *)this + 32);
    if ( v15 )
    {
      v16 = *((_QWORD *)this + 25);
      if ( v15 > v16 )
      {
        v17 = *((int *)this + 52);
        if ( *((_QWORD *)this + 23) )
        {
          if ( !*((_DWORD *)this + 52) )
          {
            v17 = v15 - v16;
            if ( v15 - v16 <= v16 >> 1 )
            {
              v17 = v16 >> 1;
            }
          }
          v17 += v16;
          if ( v15 >= v17 )
          {
            v17 = *((_QWORD *)this + 32);
          }
          v18 = (ATL::Checked *)calloc(v17, 8uLL);
          v19 = v18;
          if ( v18 )
          {
            ATL::Checked::memmove_s(
              v18,
              (void *)(8LL * *((_QWORD *)this + 24)),
              *((const void **)this + 23),
              (void *)(8LL * *((_QWORD *)this + 24)));
            free(*((void **)this + 23));
            *((_QWORD *)this + 23) = v19;
LABEL_24:
            *((_QWORD *)this + 25) = v17;
            ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
            goto LABEL_25;
          }
        }
        else
        {
          if ( v17 <= v15 )
          {
            v17 = *((_QWORD *)this + 32);
          }
          v33 = calloc(v17, 8uLL);
          *((_QWORD *)this + 23) = v33;
          if ( v33 )
          {
            goto LABEL_24;
          }
        }
        ATL::AtlThrowImpl(-2147024882);
      }
      if ( v15 > *((_QWORD *)this + 24) )
      {
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
      }
    }
    else
    {
      v35 = (void *)*((_QWORD *)this + 23);
      if ( v35 )
      {
        free(v35);
        *((_QWORD *)this + 23) = 0LL;
      }
      *((_QWORD *)this + 25) = 0LL;
      v15 = 0LL;
    }
LABEL_25:
    *((_QWORD *)this + 24) = v15;
    v20 = *((_QWORD *)this + 32);
    v21 = *((_QWORD *)this + 31);
    v22 = *((_QWORD *)this + 23);
    for ( k = 0LL; k < v20; ++k )
    {
      *(_QWORD *)(v22 + 8 * k) = *(_QWORD *)(v21 + 8 * k);
    }
    v24 = *((_QWORD *)this + 36);
    if ( !v24 )
    {
      v36 = (void *)*((_QWORD *)this + 27);
      if ( v36 )
      {
        free(v36);
        *((_QWORD *)this + 27) = 0LL;
      }
      *((_QWORD *)this + 29) = 0LL;
      v24 = 0LL;
      goto LABEL_38;
    }
    v25 = *((_QWORD *)this + 29);
    if ( v24 <= v25 )
    {
      if ( v24 > *((_QWORD *)this + 28) )
      {
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
      }
      goto LABEL_38;
    }
    v26 = *((int *)this + 60);
    if ( *((_QWORD *)this + 27) )
    {
      if ( !*((_DWORD *)this + 60) )
      {
        v26 = v24 - v25;
        if ( v24 - v25 <= v25 >> 1 )
        {
          v26 = v25 >> 1;
        }
      }
      v26 += v25;
      if ( v24 >= v26 )
      {
        v26 = *((_QWORD *)this + 36);
      }
      v27 = (ATL::Checked *)calloc(v26, 8uLL);
      v28 = v27;
      if ( v27 )
      {
        ATL::Checked::memmove_s(
          v27,
          (void *)(8LL * *((_QWORD *)this + 28)),
          *((const void **)this + 27),
          (void *)(8LL * *((_QWORD *)this + 28)));
        free(*((void **)this + 27));
        *((_QWORD *)this + 27) = v28;
LABEL_37:
        *((_QWORD *)this + 29) = v26;
        ATL::CAtlArray<APO_CONNECTION_PROPERTY_V_INTERNAL *,ATL::CElementTraits<APO_CONNECTION_PROPERTY_V_INTERNAL *>>::CallConstructors();
LABEL_38:
        *((_QWORD *)this + 28) = v24;
        v29 = *((_QWORD *)this + 36);
        v30 = *((_QWORD *)this + 35);
        v31 = *((_QWORD *)this + 27);
        if ( v29 )
        {
          do
          {
            *(_QWORD *)(v31 + 8 * v4) = *(_QWORD *)(v30 + 8 * v4);
            ++v4;
          }
          while ( v4 < v29 );
        }
        return 0LL;
      }
    }
    else
    {
      if ( v26 <= v24 )
      {
        v26 = *((_QWORD *)this + 36);
      }
      v34 = calloc(v26, 8uLL);
      *((_QWORD *)this + 27) = v34;
      if ( v34 )
      {
        goto LABEL_37;
      }
    }
    ATL::AtlThrowImpl(-2147024882);
  }
  catch ( ATL::CAtlException v38 )
  {
    v37 = (unsigned int)v38;
    if ( (int)v38 >= 0 )
    {
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      763LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v38);
    return v37;
  }
  return 0LL;
}
