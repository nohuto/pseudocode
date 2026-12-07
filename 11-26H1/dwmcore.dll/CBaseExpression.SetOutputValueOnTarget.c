/*
 * XREFs of ?SetOutputValueOnTarget@CBaseExpression@@IEAAJXZ
 * Callers:
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DestroyCurrent@CExpressionValue@@AEAAXXZ
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CBaseExpression::SetOutputValueOnTarget(CBaseExpression *this)
{
  __int64 v1; // rbx
  __int64 *v3; // r14
  __int64 v4; // rax
  __int64 v5; // rdx
  float *v6; // r9
  DWORD v7; // esi
  __int64 v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  const char *v13; // r9
  int v14; // edx
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  float *v18; // rsi
  char v19; // si
  unsigned int v20; // eax
  unsigned int i; // r8d
  unsigned int v22; // ecx
  __int64 v23; // rdx
  float *v24; // r9
  __int64 v25; // r9
  __int64 v26; // rax
  float v27; // xmm0_4
  __int128 v28; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v29; // [rsp+40h] [rbp-C0h]
  __int128 v30; // [rsp+50h] [rbp-B0h]
  __int128 v31; // [rsp+60h] [rbp-A0h]
  unsigned int v32; // [rsp+70h] [rbp-90h]
  float v33[16]; // [rsp+80h] [rbp-80h] BYREF
  int v34; // [rsp+C0h] [rbp-40h]
  float v35[16]; // [rsp+D0h] [rbp-30h] BYREF
  int v36; // [rsp+110h] [rbp+10h]
  void *retaddr; // [rsp+168h] [rbp+68h]

  v1 = *((_QWORD *)this + 23);
  if ( !v1 )
  {
    goto LABEL_75;
  }
  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  v3 = *(__int64 **)(v1 + 64);
  if ( !v3 )
  {
LABEL_75:
    v7 = -2147024782;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070072, 0x2A4u, 0LL);
    return v7;
  }
  v4 = *((_QWORD *)this + 24);
  if ( v4 && *(_BYTE *)(v4 + 4) )
  {
    v9 = *v3;
    v10 = *((_DWORD *)this + 45);
    v11 = (unsigned int)v10;
    v34 = 0;
    LODWORD(v11) = v10 & 0x7FFFFFFF;
    v32 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, float *))(v9 + 136))(v3, v11, v33);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)retaddr,
        696LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\resource.cpp",
        (const char *)(unsigned int)v12);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2B7u, 0LL);
LABEL_44:
      if ( v34 == 11 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v33 + 16LL))(*(_QWORD *)v33);
      }
      return v7;
    }
    v14 = v34;
    if ( v10 < 0 && v34 == 18 )
    {
      v34 = 18;
      v33[0] = v33[0] * 57.295776;
    }
    v15 = *((_QWORD *)this + 24);
    if ( *(_DWORD *)v15 == 1 )
    {
      v16 = (unsigned int)(v14 - 18);
      if ( (unsigned int)v16 <= 0x33 )
      {
        v17 = 0x8000400020001LL;
        if ( _bittest64(&v17, v16) )
        {
          goto LABEL_22;
        }
      }
      v20 = 1882;
      v7 = -2147024809;
    }
    else if ( *(_DWORD *)v15 == 2 )
    {
      if ( v14 == 104 || v14 == 265 )
      {
LABEL_22:
        v18 = v33;
        if ( v14 == 11 )
        {
          v18 = *(float **)v33;
        }
        if ( v14 == 18 )
        {
          *(float *)&v28 = *v18;
          v32 = 18;
        }
        else if ( v14 == 35 )
        {
          v32 = 35;
          *(_QWORD *)&v28 = *(_QWORD *)v18;
        }
        else if ( v14 )
        {
          if ( v14 == 17 )
          {
            v19 = *(_BYTE *)v18;
            v32 = 17;
            LOBYTE(v28) = v19;
          }
          else
          {
            switch ( v14 )
            {
              case 11:
                if ( !v18 )
                {
                  goto LABEL_53;
                }
                v32 = 11;
                *(_QWORD *)&v28 = v18;
                (*(void (__fastcall **)(float *))(*(_QWORD *)v18 + 8LL))(v18);
                v14 = v34;
                break;
              case 42:
                CExpressionValue::DestroyCurrent((CExpressionValue *)&v28);
                v14 = v34;
                v32 = 42;
                *(float *)&v28 = *v18;
                break;
              case 52:
                v32 = 52;
                *(_QWORD *)&v28 = *(_QWORD *)v18;
                *((float *)&v28 + 2) = v18[2];
                break;
              case 69:
                CExpressionValue::DestroyCurrent((CExpressionValue *)&v28);
                v14 = v34;
                v32 = 69;
                v28 = *(_OWORD *)v18;
                break;
              case 70:
                v32 = 70;
                v28 = *(_OWORD *)v18;
                break;
              case 71:
                CExpressionValue::DestroyCurrent((CExpressionValue *)&v28);
                v14 = v34;
                v32 = 71;
                v28 = *(_OWORD *)v18;
                break;
              case 104:
                v32 = 104;
                v28 = *(_OWORD *)v18;
                *(_QWORD *)&v29 = *((_QWORD *)v18 + 2);
                break;
              case 265:
                v32 = 265;
                v28 = *(_OWORD *)v18;
                v29 = *((_OWORD *)v18 + 1);
                v30 = *((_OWORD *)v18 + 2);
                v31 = *((_OWORD *)v18 + 3);
                break;
              default:
                wil::details::in1diag3::_FailFast_Unexpected(
                  (wil::details::in1diag3 *)retaddr,
                  726LL,
                  (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\expressionvalue.cpp",
                  v13);
            }
          }
        }
        else
        {
LABEL_53:
          v32 = 0;
        }
        for ( i = 0; ; ++i )
        {
          v22 = *(unsigned __int8 *)(v15 + 4);
          if ( i >= v22 )
          {
            break;
          }
          if ( *(_DWORD *)v15 == 1 )
          {
            LODWORD(v25) = (*(unsigned __int8 *)(v15 + 8) >> (2 * (v22 - i) - 2)) & 3;
          }
          else if ( *(_DWORD *)v15 == 2 )
          {
            v25 = (*(_QWORD *)(v15 + 8) >> (4 * ((unsigned __int8)v22 - (unsigned __int8)i) - 4)) & 0xFLL;
          }
          else
          {
            LODWORD(v25) = -1;
          }
          if ( v14 != 42 )
          {
            switch ( v14 )
            {
              case 17:
              case 18:
              case 35:
              case 52:
              case 69:
              case 70:
              case 71:
              case 104:
              case 265:
                break;
              default:
                goto LABEL_67;
            }
          }
          if ( (unsigned int)v25 >= v14 >> 4 || (unsigned int)v25 >= 0x10 )
          {
LABEL_67:
            v7 = -2147467259;
            v20 = 1940;
            goto LABEL_31;
          }
          v26 = i;
          *((_DWORD *)&v28 + (unsigned int)v25) = *((_DWORD *)this + v26 + 20);
        }
        v23 = *((unsigned int *)this + 45);
        v36 = 0;
        if ( (int)v23 < 0 && v32 == 18 )
        {
          v24 = v35;
          v36 = 18;
          v35[0] = *(float *)&v28 * 0.017453292;
        }
        else if ( v32 == 11 )
        {
          v24 = (float *)v28;
        }
        else
        {
          v24 = (float *)&v28;
        }
        LODWORD(v23) = v23 & 0x7FFFFFFF;
        v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, float *))(*v3 + 96))(v3, v23, v32, v24);
        if ( v36 == 11 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 16LL))(*(_QWORD *)v35);
        }
        if ( (v7 & 0x80000000) == 0 )
        {
          if ( v32 == 11 )
          {
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28 + 16LL))(v28);
          }
          goto LABEL_44;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2BBu, 0LL);
LABEL_32:
        CExpressionValue::DestroyCurrent((CExpressionValue *)&v28);
        CExpressionValue::DestroyCurrent((CExpressionValue *)v33);
        return v7;
      }
      v20 = 1891;
      v7 = -2147024809;
    }
    else
    {
      v7 = -2147467259;
      v20 = 1901;
    }
LABEL_31:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, v20, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2BAu, 0LL);
    goto LABEL_32;
  }
  v5 = *((unsigned int *)this + 45);
  v6 = (float *)((char *)this + 80);
  v36 = 0;
  if ( (int)v5 < 0 && *((_DWORD *)this + 36) == 18 )
  {
    v27 = *v6;
    v6 = v35;
    v36 = 18;
    v35[0] = v27 * 0.017453292;
  }
  else if ( *((_DWORD *)this + 36) == 11 )
  {
    v6 = *(float **)v6;
  }
  LODWORD(v5) = v5 & 0x7FFFFFFF;
  v7 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, float *))(*v3 + 96))(
         v3,
         v5,
         *((unsigned int *)this + 38),
         v6);
  if ( v36 == 11 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v35 + 16LL))(*(_QWORD *)v35);
  }
  if ( (v7 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x2A9u, 0LL);
  }
  return v7;
}
