/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAJM@Z
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?PushValueToStack@CNaturalAnimation@@AEAAXTInternalValue@1@PEAVCExpressionValueStack@@@Z
 * Callees:
 *     ?AddAndSet@?$DynArray@VCExpressionValue@@$00@@QEAAJIAEBVCExpressionValue@@@Z
 *     ?InternalRelease@?$ComPtr@VCPathData@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memset_0
 */

__int64 __fastcall CExpressionValueStack::PushConstant(CExpressionValueStack *this, float a2)
{
  int v3; // ecx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r9
  signed __int32 v9; // eax
  DWORD v10; // ebp
  _BYTE v11[64]; // [rsp+30h] [rbp-68h] BYREF
  CPolygonBuilder *v12; // [rsp+70h] [rbp-28h] BYREF
  int v13; // [rsp+78h] [rbp-20h]

  v3 = *((_DWORD *)this + 2);
  if ( (unsigned int)~v3 < 5 )
  {
    v10 = -2147418113;
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      0x8000FFFF,
      0x54u,
      0LL);
  }
  else
  {
    if ( *((_DWORD *)this + 10) != v3 )
    {
LABEL_3:
      v4 = *((unsigned int *)this + 2);
      result = 0LL;
      *((_DWORD *)this + 2) = v4 + 1;
      v6 = *((_QWORD *)this + 2) + 80 * v4;
      *(float *)v6 = a2;
      *(_DWORD *)(v6 + 72) = 18;
      return result;
    }
    memset_0(v11, 0, sizeof(v11));
    v12 = 0LL;
    v13 = 0;
    v9 = DynArray<CExpressionValue,1>::AddAndSet((__int64)this + 16, v7, (__int64)v11, v8);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
      goto LABEL_3;
    }
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v9,
      0x5Du,
      0LL);
    Microsoft::WRL::ComPtr<CPathData>::InternalRelease(&v12);
  }
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
    1u,
    v10,
    0xC0u,
    0LL);
  return v10;
}
