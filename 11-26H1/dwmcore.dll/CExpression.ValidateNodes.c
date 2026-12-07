/*
 * XREFs of ?ValidateNodes@CExpression@@AEAAJIPEBEPEAI@Z
 * Callers:
 *     ?ProcessSetNodesInfo@CExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EXPRESSION_SETNODESINFO@@@Z
 * Callees:
 *     ??$emplace_back@II@?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXII@Z
 *     ??1?$vector_facade@UNodesDataBookmark@CExpression@@V?$buffer_impl@UNodesDataBookmark@CExpression@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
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
  unsigned int v4; // r10d
  unsigned int v6; // edx
  _BYTE *v7; // rbx
  unsigned int v9; // r8d
  _BYTE *v10; // r11
  unsigned int v11; // r14d
  bool v13; // zf
  int v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  bool v23; // zf
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r9
  unsigned int v27; // edx
  int ExpressionTypeByteSize; // eax
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int v31; // r10d
  unsigned int v32; // eax
  bool v33; // zf
  int v34; // ecx
  bool v35; // zf
  int v36; // ecx
  int v37; // ecx
  int v38; // ecx
  unsigned int v39; // ecx
  unsigned int v40; // ebx
  unsigned int v41; // edi
  int v42; // ecx
  int v43; // ecx
  int v44; // ecx
  int v45; // ecx
  int v46; // ecx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // ecx
  MatrixSubchannelMaskInfo *v54; // rcx
  VectorSubchannelMaskInfo *v55; // rcx
  unsigned __int8 v56; // al
  unsigned int v57; // eax
  unsigned int v58; // ebx
  int v60; // [rsp+20h] [rbp-99h]
  _BYTE *v62; // [rsp+30h] [rbp-89h] BYREF
  _BYTE *v63; // [rsp+38h] [rbp-81h]
  char *v64; // [rsp+40h] [rbp-79h]
  _BYTE v65[128]; // [rsp+48h] [rbp-71h] BYREF
  char v66; // [rsp+C8h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v4 = 0;
  v60 = 0;
  v6 = 0;
  v7 = v65;
  v62 = v65;
  v9 = *((_DWORD *)this + 81);
  v10 = v65;
  v11 = 0;
  v63 = v65;
  v64 = &v66;
  if ( v9 )
  {
    while ( *(_DWORD *)(28LL * v6 + *((_QWORD *)this + 38) + 16) < *((_DWORD *)this + 80) )
    {
      if ( ++v6 >= v9 )
      {
        v4 = 0;
        goto LABEL_5;
      }
    }
    v19 = 1072LL;
LABEL_156:
    v58 = -2147467259;
    goto LABEL_157;
  }
LABEL_5:
  while ( 1 )
  {
    v13 = v11 == a2;
    if ( v11 < a2 )
    {
      break;
    }
LABEL_127:
    if ( !v13 )
    {
      v19 = 1335LL;
      goto LABEL_156;
    }
    if ( v10 == v7 )
    {
      *a4 = v4;
      detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::~vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>((__int64 *)&v62);
      return 0LL;
    }
    a2 = *((_DWORD *)v10 - 1);
    v11 = *((_DWORD *)v10 - 2);
    detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)&v62,
      (v10 - 8 - v7) >> 3,
      1LL);
    v10 = v63;
    v4 = v60;
    v7 = v62;
  }
  while ( 1 )
  {
    v14 = 4;
    if ( v11 + 4 < v11 )
    {
      break;
    }
    if ( v11 + 4 > a2 )
    {
      v19 = 1084LL;
      goto LABEL_156;
    }
    v15 = *(_DWORD *)&a3[v11];
    if ( v15 > 51 )
    {
      if ( v15 > 78 )
      {
        if ( v15 <= 91 )
        {
          if ( v15 == 91 )
          {
            goto LABEL_124;
          }
          if ( v15 > 85 )
          {
            v36 = v15 - 86;
            v35 = v36 == 0;
            goto LABEL_47;
          }
          if ( v15 == 85 )
          {
            goto LABEL_124;
          }
          v34 = v15 - 79;
          if ( !v34 )
          {
            goto LABEL_85;
          }
LABEL_46:
          v36 = v34 - 1;
          v35 = v36 == 0;
          goto LABEL_47;
        }
        if ( v15 <= 97 )
        {
          if ( v15 == 97 )
          {
            goto LABEL_124;
          }
          v36 = v15 - 92;
          v35 = v36 == 0;
          goto LABEL_47;
        }
        v50 = v15 - 98;
        if ( v50 )
        {
          v51 = v50 - 1;
          if ( v51 )
          {
            v52 = v51 - 1;
            if ( v52 )
            {
              v53 = v52 - 1;
              if ( v53 )
              {
                if ( v53 != 1 )
                {
                  goto LABEL_31;
                }
                v14 = 24;
                if ( v11 + 24 < v11 )
                {
                  v19 = 1274LL;
                  goto LABEL_153;
                }
                if ( v11 + 24 > a2 )
                {
                  v19 = 1275LL;
                  goto LABEL_156;
                }
                v54 = (MatrixSubchannelMaskInfo *)&a3[v11 + 8];
                if ( *(_DWORD *)v54 != 2 )
                {
                  v19 = 1278LL;
                  goto LABEL_156;
                }
                if ( a3[v11 + 12] != 1
                  && a3[v11 + 12] != 2
                  && a3[v11 + 12] != 3
                  && a3[v11 + 12] != 4
                  && a3[v11 + 12] != 6
                  && a3[v11 + 12] != 16 )
                {
                  v19 = 1290LL;
                  goto LABEL_156;
                }
                if ( (unsigned int)MatrixSubchannelMaskInfo::GetMaxMaskIndex(v54) >= 0x10 )
                {
                  v19 = 1293LL;
                  goto LABEL_156;
                }
              }
              else
              {
                v14 = 16;
                if ( v11 + 16 < v11 )
                {
                  v19 = 1259LL;
                  goto LABEL_153;
                }
                if ( v11 + 16 > a2 )
                {
                  v19 = 1260LL;
                  goto LABEL_156;
                }
                v55 = (VectorSubchannelMaskInfo *)&a3[v11 + 4];
                if ( *(_DWORD *)v55 != 1 )
                {
                  v19 = 1263LL;
                  goto LABEL_156;
                }
                v56 = a3[v11 + 8];
                if ( !v56 || v56 > 4u )
                {
                  v19 = 1264LL;
                  goto LABEL_156;
                }
                if ( (unsigned int)VectorSubchannelMaskInfo::GetMaxMaskIndex(v55) >= 4 )
                {
                  v19 = 1265LL;
                  goto LABEL_156;
                }
              }
              goto LABEL_123;
            }
          }
        }
      }
      else
      {
        if ( v15 == 78 )
        {
          goto LABEL_85;
        }
        if ( v15 <= 65 )
        {
          if ( v15 == 65 )
          {
            goto LABEL_124;
          }
          if ( v15 > 59 )
          {
            v36 = v15 - 60;
            v35 = v36 == 0;
            goto LABEL_47;
          }
          if ( v15 == 59 )
          {
            goto LABEL_124;
          }
          v34 = v15 - 53;
          v33 = v34 == 0;
LABEL_45:
          if ( v33 )
          {
            goto LABEL_124;
          }
          goto LABEL_46;
        }
        if ( v15 > 72 )
        {
          v47 = v15 - 73;
          if ( !v47 )
          {
            goto LABEL_85;
          }
          v48 = v47 - 1;
          if ( !v48 )
          {
            goto LABEL_85;
          }
          v49 = v48 - 1;
          if ( !v49 )
          {
            goto LABEL_85;
          }
          v46 = v49 - 1;
          if ( v46 )
          {
            goto LABEL_84;
          }
        }
        else
        {
          if ( v15 == 72 )
          {
            goto LABEL_85;
          }
          v42 = v15 - 66;
          if ( v42 )
          {
            v43 = v42 - 1;
            if ( v43 )
            {
              v44 = v43 - 1;
              if ( v44 )
              {
                v45 = v44 - 1;
                if ( v45 )
                {
                  v46 = v45 - 1;
                  if ( v46 )
                  {
LABEL_84:
                    if ( v46 != 1 )
                    {
                      goto LABEL_31;
                    }
                  }
LABEL_85:
                  v14 = 8;
                }
              }
            }
          }
        }
      }
    }
    else
    {
      if ( v15 == 51 )
      {
        v39 = v11 + 12;
        v14 = 12;
        if ( v11 + 12 < v11 )
        {
          v19 = 1302LL;
          goto LABEL_153;
        }
        if ( v39 > a2 )
        {
          v19 = 1303LL;
          goto LABEL_156;
        }
        v40 = v39 + *(_DWORD *)&a3[v11 + 4];
        if ( v40 < v39 )
        {
          v19 = 1308LL;
          goto LABEL_153;
        }
        if ( v40 > a2 )
        {
          v19 = 1309LL;
          goto LABEL_156;
        }
        v41 = v40 + *(_DWORD *)&a3[v11 + 8];
        if ( v41 < v40 )
        {
          v19 = 1312LL;
          goto LABEL_153;
        }
        if ( v41 > a2 )
        {
          v19 = 1313LL;
          goto LABEL_156;
        }
        detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int>(
          (__int64 *)&v62,
          v41,
          a2);
        detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::emplace_back<unsigned int,unsigned int>(
          (__int64 *)&v62,
          v40,
          v41);
        a2 = v40;
LABEL_123:
        v4 = v60;
        goto LABEL_124;
      }
      if ( v15 > 26 )
      {
        if ( v15 > 39 )
        {
          if ( v15 > 45 )
          {
            v36 = v15 - 46;
            v35 = v36 == 0;
          }
          else
          {
            if ( v15 == 45 )
            {
              goto LABEL_124;
            }
            v36 = v15 - 40;
            v35 = v36 == 0;
          }
        }
        else
        {
          if ( v15 == 39 )
          {
            goto LABEL_124;
          }
          if ( v15 <= 33 )
          {
            if ( v15 == 33 )
            {
              goto LABEL_124;
            }
            v34 = v15 - 27;
            v33 = v34 == 0;
            goto LABEL_45;
          }
          v36 = v15 - 34;
          v35 = v36 == 0;
        }
LABEL_47:
        if ( v35 )
        {
          goto LABEL_124;
        }
        v37 = v36 - 1;
        if ( !v37 )
        {
          goto LABEL_124;
        }
        v38 = v37 - 1;
        if ( !v38 )
        {
          goto LABEL_124;
        }
        v24 = v38 - 1;
        v23 = v24 == 0;
LABEL_29:
        if ( !v23 && v24 != 1 )
        {
LABEL_31:
          v19 = 1328LL;
          goto LABEL_156;
        }
        goto LABEL_124;
      }
      if ( v15 == 26 )
      {
        goto LABEL_124;
      }
      if ( v15 > 13 )
      {
        if ( v15 <= 20 )
        {
          if ( v15 == 20 )
          {
            goto LABEL_124;
          }
          v34 = v15 - 14;
          v33 = v34 == 0;
          goto LABEL_45;
        }
        v36 = v15 - 21;
        v35 = v36 == 0;
        goto LABEL_47;
      }
      if ( v15 == 13 )
      {
        goto LABEL_124;
      }
      if ( v15 > 6 )
      {
        v20 = v15 - 7;
        if ( !v20 )
        {
          v14 = 28;
          goto LABEL_124;
        }
        v21 = v20 - 1;
        if ( !v21 )
        {
          v14 = 68;
          goto LABEL_124;
        }
        v22 = v21 - 1;
        if ( v22 )
        {
          v24 = v22 - 2;
          v23 = v24 == 0;
          goto LABEL_29;
        }
        v14 = 8;
        if ( v11 + 8 < v11 )
        {
          v19 = 1122LL;
          goto LABEL_153;
        }
        if ( v11 + 8 > a2 )
        {
          v19 = 1123LL;
          goto LABEL_156;
        }
        v25 = *(unsigned int *)&a3[v11 + 4];
        if ( (unsigned int)v25 >= *((_DWORD *)this + 81) )
        {
          v19 = 1126LL;
          goto LABEL_156;
        }
        v26 = *((_QWORD *)this + 38);
        v27 = *(_DWORD *)(28 * v25 + v26 + 4);
        if ( *(_DWORD *)(28 * v25 + v26 + 12) == 1 )
        {
          v27 = CExpression::AdjustPropertyTypeWithMask((__int64)this, v27, 28 * v25, v26);
        }
        ExpressionTypeByteSize = GetExpressionTypeByteSize(v27);
        if ( !ExpressionTypeByteSize )
        {
          v19 = 1136LL;
          goto LABEL_156;
        }
        v32 = v31 + ExpressionTypeByteSize;
        *(_DWORD *)(v29 + v30 + 20) = v31;
        if ( v32 < v31 )
        {
          v19 = 1139LL;
          goto LABEL_153;
        }
        v4 = v32;
        v60 = v32;
      }
      else
      {
        if ( v15 == 6 )
        {
          goto LABEL_21;
        }
        if ( !v15 )
        {
          goto LABEL_85;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          goto LABEL_85;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( (unsigned int)(v18 - 1) > 1 )
            {
              goto LABEL_31;
            }
LABEL_21:
            v14 = 20;
            goto LABEL_124;
          }
          v14 = 16;
        }
        else
        {
          v14 = 12;
        }
      }
    }
LABEL_124:
    v57 = v14 + v11;
    if ( v14 + v11 < v11 )
    {
      v19 = 1331LL;
      goto LABEL_153;
    }
    v11 += v14;
    if ( v57 >= a2 )
    {
      v10 = v63;
      v13 = v57 == a2;
      v7 = v62;
      goto LABEL_127;
    }
  }
  v19 = 1083LL;
LABEL_153:
  v58 = -2147024362;
LABEL_157:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v19,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expression.cpp",
    (const char *)v58);
  detail::vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>::~vector_facade<CExpression::NodesDataBookmark,detail::buffer_impl<CExpression::NodesDataBookmark,16,1,detail::liberal_expansion_policy>>((__int64 *)&v62);
  return v58;
}
