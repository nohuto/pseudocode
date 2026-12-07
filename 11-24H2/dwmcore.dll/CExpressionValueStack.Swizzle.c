/*
 * XREFs of ?Swizzle@CExpressionValueStack@@QEAAJPEBUExpressionNode@@@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?GetExpressionTypeChannelCount@@YAIW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PeekStackValue@CExpressionValueStack@@QEAAPEAVCExpressionValue@@H@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::Swizzle(CExpressionValueStack *this, const struct ExpressionNode *a2)
{
  __int64 v3; // r15
  struct CExpressionValue *v4; // rbx
  unsigned int ExpressionTypeChannelCount; // eax
  unsigned int v6; // esi
  unsigned int v7; // r13d
  unsigned int v8; // r14d
  unsigned int v9; // eax
  DWORD v10; // ebx
  DWORD v11; // r9d
  __int64 i; // rdx
  __int64 v13; // rax
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // esi
  unsigned int v17; // esi
  unsigned int v18; // esi
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  int v23; // xmm4_4
  int v24; // xmm5_4
  __int128 v25; // xmm0
  int v26; // xmm0_4
  int v27; // xmm1_4
  int v28; // xmm2_4
  int v29; // xmm1_4
  unsigned int v31; // [rsp+20h] [rbp-79h]
  __int128 v32; // [rsp+40h] [rbp-59h] BYREF
  __int128 v33; // [rsp+50h] [rbp-49h]
  __int128 v34; // [rsp+60h] [rbp-39h]
  __int128 v35; // [rsp+70h] [rbp-29h]
  _DWORD v36[16]; // [rsp+80h] [rbp-19h] BYREF

  if ( !*((_DWORD *)this + 2) )
  {
    v31 = 7555;
LABEL_38:
    v8 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x80004005,
      v31,
      0LL);
    return v8;
  }
  if ( *(_DWORD *)a2 == 101 )
  {
    v3 = 4LL;
  }
  else
  {
    if ( *(_DWORD *)a2 != 102 )
    {
      v31 = 7580;
      goto LABEL_38;
    }
    v3 = 8LL;
  }
  v4 = CExpressionValueStack::PeekStackValue(this, 0);
  memset_0(v36, 0, sizeof(v36));
  memset_0(&v32, 0, 0x40uLL);
  ExpressionTypeChannelCount = GetExpressionTypeChannelCount(*((_DWORD *)v4 + 18));
  v36[0] = 0;
  v6 = *((unsigned __int8 *)a2 + v3 + 4);
  v7 = ExpressionTypeChannelCount;
  if ( !*((_DWORD *)v4 + 18) )
  {
    v8 = -2147023728;
    v9 = 457;
    v10 = -2147023728;
    v11 = -2147023728;
LABEL_11:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v9, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v10,
      0x1DB1u,
      0LL);
    return v8;
  }
  if ( ExpressionTypeChannelCount > 0x10 )
  {
    v10 = -2147467259;
    v9 = 466;
    v8 = -2147467259;
    v11 = -2147467259;
    goto LABEL_11;
  }
  memcpy_0(v36, v4, 4LL * ExpressionTypeChannelCount);
  v8 = 0;
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    if ( *(_DWORD *)((char *)a2 + v3) == 1 )
    {
      v13 = (*((unsigned __int8 *)a2 + v3 + 8) >> (2 * (*((_BYTE *)a2 + v3 + 4) - i) - 2)) & 3;
    }
    else
    {
      if ( *(_DWORD *)((char *)a2 + v3) != 2 )
      {
        v31 = 7627;
        goto LABEL_38;
      }
      v13 = (*(_QWORD *)((char *)a2 + v3 + 8) >> (4 * (*((_BYTE *)a2 + v3 + 4) - (unsigned __int8)i) - 4)) & 0xFLL;
    }
    if ( (unsigned int)v13 >= v7 )
    {
      v31 = 7638;
      goto LABEL_38;
    }
    if ( (unsigned int)i >= 0x10 )
    {
      v31 = 7649;
      goto LABEL_38;
    }
    *((_DWORD *)&v32 + i) = v36[v13];
  }
  v14 = v6 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      v16 = v15 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 2;
          if ( v18 )
          {
            if ( v18 != 10 )
            {
              v31 = 7695;
              goto LABEL_38;
            }
            v19 = v33;
            *(_OWORD *)v4 = v32;
            *((_DWORD *)v4 + 18) = 265;
            v20 = v34;
            *((_OWORD *)v4 + 1) = v19;
            v21 = v35;
            *((_OWORD *)v4 + 2) = v20;
            *((_OWORD *)v4 + 3) = v21;
          }
          else
          {
            v22 = v32;
            v23 = v33;
            v24 = DWORD1(v33);
            *((_DWORD *)v4 + 18) = 104;
            *(_OWORD *)v4 = v22;
            *((_DWORD *)v4 + 4) = v23;
            *((_DWORD *)v4 + 5) = v24;
          }
        }
        else
        {
          v25 = v32;
          *((_DWORD *)v4 + 18) = 69;
          *(_OWORD *)v4 = v25;
        }
      }
      else
      {
        v26 = v32;
        v27 = DWORD1(v32);
        v28 = DWORD2(v32);
        *((_DWORD *)v4 + 18) = 52;
        *(_DWORD *)v4 = v26;
        *((_DWORD *)v4 + 1) = v27;
        *((_DWORD *)v4 + 2) = v28;
      }
    }
    else
    {
      v29 = DWORD1(v32);
      *(_DWORD *)v4 = v32;
      *((_DWORD *)v4 + 1) = v29;
      *((_DWORD *)v4 + 18) = 35;
    }
  }
  else
  {
    *(_DWORD *)v4 = v32;
    *((_DWORD *)v4 + 18) = 18;
  }
  return v8;
}
