/*
 * XREFs of ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callers:
 *     ?ProcessSetNodesInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETNODESINFO@@@Z
 * Callees:
 *     ??$emplace_back@II@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXII@Z
 *     ??1?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_597418299@@@details@wil@@QEAA_NXZ
 *     ?AdjustPropertyTypeWithMask@CExpression@@AEBA?AW4DCOMPOSITION_EXPRESSION_TYPE@@W42@@Z
 *     ?clear_region@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?GetExpressionTypeByteSize@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?GetMaxMaskIndex@MatrixSubchannelMaskInfo@@QEBAIXZ
 *     ?GetMaxMaskIndex@VectorSubchannelMaskInfo@@QEBAIXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExpression::ValidateNodes(
        CExpression *this,
        unsigned int a2,
        const unsigned __int8 *a3,
        unsigned int *a4)
{
  const unsigned __int8 *v4; // r10
  _BYTE *v5; // r9
  _BYTE *v6; // r8
  unsigned int v7; // r12d
  unsigned int v10; // r14d
  bool v11; // zf
  int v12; // esi
  const unsigned __int8 *v13; // rdi
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  bool v21; // zf
  int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rax
  _DWORD *v25; // r8
  unsigned int v26; // edx
  int ExpressionTypeByteSize; // eax
  __int64 v28; // r8
  unsigned int v29; // eax
  bool v30; // zf
  int v31; // ecx
  bool v32; // zf
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // ecx
  unsigned int v37; // ebx
  unsigned int v38; // edi
  int v39; // ecx
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // ebx
  _BYTE *v56; // [rsp+40h] [rbp-89h] BYREF
  _BYTE *v57; // [rsp+48h] [rbp-81h]
  char *v58; // [rsp+50h] [rbp-79h]
  _BYTE v59[128]; // [rsp+58h] [rbp-71h] BYREF
  char v60; // [rsp+D8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  v4 = a3;
  v5 = v59;
  v58 = &v60;
  v6 = v59;
  v56 = v59;
  v7 = 0;
  v57 = v59;
  v10 = 0;
  while ( 1 )
  {
    v11 = v10 == a2;
    if ( v10 < a2 )
    {
      break;
    }
LABEL_126:
    if ( !v11 )
    {
      v23 = 1424LL;
LABEL_156:
      v52 = -2147467259;
      goto LABEL_157;
    }
    if ( v6 == v5 )
    {
      *a4 = v7;
      detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::~vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>((__int64 *)&v56);
      return 0LL;
    }
    a2 = *((_DWORD *)v6 - 1);
    v10 = *((_DWORD *)v6 - 2);
    detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v56,
      (v6 - 8 - v5) >> 3,
      1LL);
    v6 = v57;
    v5 = v56;
    v4 = a3;
  }
  while ( 1 )
  {
    v12 = 4;
    if ( v10 + 4 < v10 )
    {
      break;
    }
    if ( v10 + 4 > a2 )
    {
      v23 = 1164LL;
      goto LABEL_156;
    }
    v13 = &v4[v10];
    v14 = *(_DWORD *)v13;
    if ( *(int *)v13 > 51 )
    {
      if ( v14 > 78 )
      {
        if ( v14 <= 91 )
        {
          if ( v14 == 91 )
          {
            goto LABEL_123;
          }
          if ( v14 > 85 )
          {
            v33 = v14 - 86;
            v32 = v33 == 0;
            goto LABEL_43;
          }
          if ( v14 == 85 )
          {
            goto LABEL_123;
          }
          v31 = v14 - 79;
          if ( !v31 )
          {
            goto LABEL_81;
          }
LABEL_42:
          v33 = v31 - 1;
          v32 = v33 == 0;
          goto LABEL_43;
        }
        if ( v14 <= 97 )
        {
          if ( v14 == 97 )
          {
            goto LABEL_123;
          }
          v33 = v14 - 92;
          v32 = v33 == 0;
          goto LABEL_43;
        }
        v47 = v14 - 98;
        if ( v47 )
        {
          v48 = v47 - 1;
          if ( v48 )
          {
            v49 = v48 - 1;
            if ( v49 )
            {
              v50 = v49 - 1;
              if ( v50 )
              {
                if ( v50 != 1 )
                {
                  goto LABEL_26;
                }
                v12 = 24;
                if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_597418299>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_597418299>::GetImpl'::`2'::impl) )
                {
                  if ( v10 + 24 < v10 )
                  {
                    v23 = 1360LL;
                    goto LABEL_153;
                  }
                  if ( v10 + 24 > a2 )
                  {
                    v23 = 1361LL;
                    goto LABEL_156;
                  }
                  if ( *((_DWORD *)v13 + 2) != 2 )
                  {
                    v23 = 1364LL;
                    goto LABEL_156;
                  }
                  if ( v13[12] != 1 && v13[12] != 2 && v13[12] != 3 && v13[12] != 4 && v13[12] != 6 && v13[12] != 16 )
                  {
                    v23 = 1376LL;
                    goto LABEL_156;
                  }
                  if ( (unsigned int)MatrixSubchannelMaskInfo::GetMaxMaskIndex((MatrixSubchannelMaskInfo *)(v13 + 8)) >= 0x10 )
                  {
                    v23 = 1379LL;
                    goto LABEL_156;
                  }
                }
                goto LABEL_113;
              }
              if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_597418299>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_597418299>::GetImpl'::`2'::impl) )
              {
                v12 = 16;
                if ( v10 + 16 < v10 )
                {
                  v23 = 1341LL;
                  goto LABEL_153;
                }
                if ( v10 + 16 > a2 )
                {
                  v23 = 1342LL;
                  goto LABEL_156;
                }
                if ( *((_DWORD *)v13 + 1) != 1 )
                {
                  v23 = 1345LL;
                  goto LABEL_156;
                }
                if ( (unsigned __int8)(v13[8] - 1) > 3u )
                {
                  v23 = 1346LL;
                  goto LABEL_156;
                }
                if ( (unsigned int)VectorSubchannelMaskInfo::GetMaxMaskIndex((VectorSubchannelMaskInfo *)(v13 + 4)) >= 4 )
                {
                  v23 = 1347LL;
                  goto LABEL_156;
                }
                goto LABEL_113;
              }
              v4 = a3;
              goto LABEL_122;
            }
          }
        }
      }
      else
      {
        if ( v14 == 78 )
        {
          goto LABEL_81;
        }
        if ( v14 <= 65 )
        {
          if ( v14 == 65 )
          {
            goto LABEL_123;
          }
          if ( v14 > 59 )
          {
            v33 = v14 - 60;
            v32 = v33 == 0;
            goto LABEL_43;
          }
          if ( v14 == 59 )
          {
            goto LABEL_123;
          }
          v31 = v14 - 53;
          v30 = v31 == 0;
LABEL_41:
          if ( v30 )
          {
            goto LABEL_123;
          }
          goto LABEL_42;
        }
        if ( v14 > 72 )
        {
          v44 = v14 - 73;
          if ( !v44 )
          {
            goto LABEL_81;
          }
          v45 = v44 - 1;
          if ( !v45 )
          {
            goto LABEL_81;
          }
          v46 = v45 - 1;
          if ( !v46 )
          {
            goto LABEL_81;
          }
          v43 = v46 - 1;
          if ( v43 )
          {
            goto LABEL_80;
          }
        }
        else
        {
          if ( v14 == 72 )
          {
            goto LABEL_81;
          }
          v39 = v14 - 66;
          if ( v39 )
          {
            v40 = v39 - 1;
            if ( v40 )
            {
              v41 = v40 - 1;
              if ( v41 )
              {
                v42 = v41 - 1;
                if ( v42 )
                {
                  v43 = v42 - 1;
                  if ( v43 )
                  {
LABEL_80:
                    if ( v43 != 1 )
                    {
                      goto LABEL_26;
                    }
                  }
LABEL_81:
                  v12 = 8;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v14 == 51 )
      {
        v36 = v10 + 12;
        v12 = 12;
        if ( v10 + 12 < v10 )
        {
          v23 = 1391LL;
          goto LABEL_153;
        }
        if ( v36 > a2 )
        {
          v23 = 1392LL;
          goto LABEL_156;
        }
        v37 = v36 + *((_DWORD *)v13 + 1);
        if ( v37 < v36 )
        {
          v23 = 1397LL;
          goto LABEL_153;
        }
        if ( v37 > a2 )
        {
          v23 = 1398LL;
          goto LABEL_156;
        }
        v38 = v37 + *((_DWORD *)v13 + 2);
        if ( v38 < v37 )
        {
          v23 = 1401LL;
          goto LABEL_153;
        }
        if ( v38 > a2 )
        {
          v23 = 1402LL;
          goto LABEL_156;
        }
        detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int>(
          &v56,
          v38,
          a2);
        detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int>(
          &v56,
          v37,
          v38);
        a2 = v37;
LABEL_113:
        v4 = a3;
        goto LABEL_123;
      }
      if ( v14 > 26 )
      {
        if ( v14 > 39 )
        {
          if ( v14 > 45 )
          {
            v33 = v14 - 46;
            v32 = v33 == 0;
          }
          else
          {
            if ( v14 == 45 )
            {
              goto LABEL_123;
            }
            v33 = v14 - 40;
            v32 = v33 == 0;
          }
        }
        else
        {
          if ( v14 == 39 )
          {
            goto LABEL_123;
          }
          if ( v14 <= 33 )
          {
            if ( v14 == 33 )
            {
              goto LABEL_123;
            }
            v31 = v14 - 27;
            v30 = v31 == 0;
            goto LABEL_41;
          }
          v33 = v14 - 34;
          v32 = v33 == 0;
        }
LABEL_43:
        if ( v32 )
        {
          goto LABEL_123;
        }
        v34 = v33 - 1;
        if ( !v34 )
        {
          goto LABEL_123;
        }
        v35 = v34 - 1;
        if ( !v35 )
        {
          goto LABEL_123;
        }
        v22 = v35 - 1;
        v21 = v22 == 0;
        goto LABEL_24;
      }
      if ( v14 == 26 )
      {
        goto LABEL_123;
      }
      if ( v14 > 13 )
      {
        if ( v14 <= 20 )
        {
          if ( v14 == 20 )
          {
            goto LABEL_123;
          }
          v31 = v14 - 14;
          v30 = v31 == 0;
          goto LABEL_41;
        }
        v33 = v14 - 21;
        v32 = v33 == 0;
        goto LABEL_43;
      }
      if ( v14 == 13 )
      {
        goto LABEL_123;
      }
      if ( v14 <= 6 )
      {
        if ( v14 == 6 )
        {
          goto LABEL_18;
        }
        if ( !v14 )
        {
          goto LABEL_81;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          goto LABEL_81;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v12 = 12;
          goto LABEL_123;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          if ( (unsigned int)(v17 - 1) > 1 )
          {
            goto LABEL_26;
          }
LABEL_18:
          v12 = 20;
          goto LABEL_123;
        }
LABEL_122:
        v12 = 16;
        goto LABEL_123;
      }
      v18 = v14 - 7;
      if ( !v18 )
      {
        v12 = 28;
        goto LABEL_123;
      }
      v19 = v18 - 1;
      if ( !v19 )
      {
        v12 = 68;
        goto LABEL_123;
      }
      v20 = v19 - 1;
      if ( v20 )
      {
        v22 = v20 - 2;
        v21 = v22 == 0;
LABEL_24:
        if ( !v21 && v22 != 1 )
        {
LABEL_26:
          v23 = 1417LL;
          goto LABEL_156;
        }
        goto LABEL_123;
      }
      v12 = 8;
      if ( v10 + 8 < v10 )
      {
        v23 = 1202LL;
        goto LABEL_153;
      }
      if ( v10 + 8 > a2 )
      {
        v23 = 1203LL;
        goto LABEL_156;
      }
      v24 = *((unsigned int *)v13 + 1);
      if ( (unsigned int)v24 >= *((_DWORD *)this + 94) )
      {
        v23 = 1206LL;
        goto LABEL_156;
      }
      v25 = (_DWORD *)(*((_QWORD *)this + 44) + 28 * v24);
      if ( v25[4] >= *((_DWORD *)this + 92) )
      {
        v23 = 1209LL;
        goto LABEL_156;
      }
      v26 = v25[1];
      if ( v25[3] == 1 )
      {
        v26 = CExpression::AdjustPropertyTypeWithMask((__int64)this, v26, (__int64)v25, (__int64)v5);
      }
      ExpressionTypeByteSize = GetExpressionTypeByteSize(v26);
      if ( !ExpressionTypeByteSize )
      {
        v23 = 1217LL;
        goto LABEL_156;
      }
      v29 = v7 + ExpressionTypeByteSize;
      *(_DWORD *)(v28 + 20) = v7;
      if ( v29 < v7 )
      {
        v23 = 1220LL;
        goto LABEL_153;
      }
      v7 = v29;
    }
LABEL_123:
    v51 = v12 + v10;
    if ( v12 + v10 < v10 )
    {
      v23 = 1420LL;
      goto LABEL_153;
    }
    v10 += v12;
    if ( v51 >= a2 )
    {
      v6 = v57;
      v11 = v51 == a2;
      v5 = v56;
      goto LABEL_126;
    }
  }
  v23 = 1163LL;
LABEL_153:
  v52 = -2147024362;
LABEL_157:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
    (const char *)v52);
  detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::~vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>((__int64 *)&v56);
  return v52;
}
