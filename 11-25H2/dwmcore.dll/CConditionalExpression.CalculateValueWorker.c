/*
 * XREFs of ?CalculateValueWorker@CConditionalExpression@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddStackValueToSum@CConditionalExpression@@AEAAJPEAVCExpressionValue@@PEAVCExpressionValueStack@@@Z
 *     ?CalculateConditionValue@CConditionalExpression@@AEAAJIPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsAnyConditionSatisfied@CConditionalExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PushConstant@CExpressionValueStack@@QEAAJAEBVCExpressionValue@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CConditionalExpression::CalculateValueWorker(
        CConditionalExpression *this,
        struct CExpressionValueStack *a2,
        __int64 a3,
        bool *a4)
{
  unsigned int v4; // r15d
  int v9; // ecx
  __int64 v10; // r8
  const char *v11; // r9
  signed __int32 v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rax
  __int64 v15; // rcx
  signed __int32 v16; // eax
  CConditionalExpression *v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  signed __int32 v20; // eax
  signed __int32 v21; // eax
  signed __int32 IsAnyConditionSatisfied; // eax
  __int64 v23; // rax
  __int64 v24; // rcx
  signed __int32 v25; // eax
  __int64 v26; // rcx
  signed __int32 v27; // eax
  bool v29; // [rsp+30h] [rbp-59h] BYREF
  char v30; // [rsp+31h] [rbp-58h]
  _BYTE v31[64]; // [rsp+40h] [rbp-49h] BYREF
  CPolygonBuilder *v32; // [rsp+80h] [rbp-9h] BYREF
  int v33; // [rsp+88h] [rbp-1h]

  v4 = 0;
  *a4 = 0;
  v9 = *((_DWORD *)this + 90) - 1;
  if ( v9 )
  {
    if ( v9 == 1 )
    {
      memset_0(v31, 0, sizeof(v31));
      v32 = 0LL;
      v33 = 0;
      v30 = 1;
      while ( v4 < (unsigned __int64)((__int64)(*((_QWORD *)this + 42) - *((_QWORD *)this + 41)) >> 4) )
      {
        v29 = 0;
        v12 = CConditionalExpression::CalculateConditionValue(this, v4, a2, a3, &v29);
        v13 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x12Bu, 0LL);
          goto LABEL_14;
        }
        if ( v29 )
        {
          v14 = *((_QWORD *)this + 41);
          v30 = 0;
          v15 = *(_QWORD *)(v14 + 16LL * v4 + 8);
          v16 = (*(__int64 (__fastcall **)(__int64, struct CExpressionValueStack *, __int64, bool *))(*(_QWORD *)v15 + 248LL))(
                  v15,
                  a2,
                  a3,
                  a4);
          v13 = v16;
          if ( v16 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v16, 0x132u, 0LL);
            goto LABEL_14;
          }
          if ( v16 != 1 )
          {
            v18 = CConditionalExpression::AddStackValueToSum(v17, (struct CExpressionValue *)v31, a2);
            v13 = v18;
            if ( v18 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v18, 0x13Cu, 0LL);
              goto LABEL_14;
            }
          }
        }
        ++v4;
      }
      if ( v30 )
      {
        v19 = *((_QWORD *)this + 44);
        if ( v19 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, struct CExpressionValueStack *, __int64, bool *))(*(_QWORD *)v19 + 248LL))(
                  v19,
                  a2,
                  a3,
                  a4);
          v13 = v20;
          if ( v20 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x146u, 0LL);
          }
          goto LABEL_14;
        }
      }
      else if ( v33 )
      {
        v21 = CExpressionValueStack::PushConstant(a2, (const struct CExpressionValue *)v31, v10, v11);
        v13 = v21;
        if ( v21 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x154u, 0LL);
        }
        goto LABEL_14;
      }
      v13 = 1;
LABEL_14:
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v32);
      return v13;
    }
    return 1;
  }
  IsAnyConditionSatisfied = CConditionalExpression::IsAnyConditionSatisfied(this, a2, a3, 0LL);
  v13 = IsAnyConditionSatisfied;
  if ( IsAnyConditionSatisfied < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, IsAnyConditionSatisfied, 0x100u, 0LL);
    return v13;
  }
  v23 = *((int *)this + 91);
  if ( (int)v23 < 0 )
  {
    v26 = *((_QWORD *)this + 44);
    if ( !v26 )
    {
      return 1;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, struct CExpressionValueStack *, __int64, bool *))(*(_QWORD *)v26 + 248LL))(
            v26,
            a2,
            a3,
            a4);
    v13 = v27;
    if ( v27 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v27, 0x108u, 0LL);
    }
  }
  else
  {
    v24 = *(_QWORD *)(*((_QWORD *)this + 41) + 16 * v23 + 8);
    v25 = (*(__int64 (__fastcall **)(__int64, struct CExpressionValueStack *, __int64, bool *))(*(_QWORD *)v24 + 248LL))(
            v24,
            a2,
            a3,
            a4);
    v13 = v25;
    if ( v25 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v25, 0x104u, 0LL);
    }
  }
  return v13;
}
