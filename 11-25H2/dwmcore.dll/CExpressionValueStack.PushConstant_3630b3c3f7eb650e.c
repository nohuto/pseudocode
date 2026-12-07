/*
 * XREFs of ?PushConstant@CExpressionValueStack@@QEAAJAEBVCExpressionValue@@@Z
 * Callers:
 *     ?CalculateValueWorker@CConditionalExpression@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 * Callees:
 *     ?Grow@?$DynArrayImpl@$00@@IEAAJIIHPEAPEBX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UID2D1GeometrySink@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetValue@CExpressionValue@@QEAAXW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExpressionValueStack::PushConstant(
        CExpressionValueStack *this,
        const struct CExpressionValue *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // ecx
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // rcx
  signed __int32 v11; // eax
  DWORD v12; // r14d
  int v13; // ecx
  __int128 v14; // xmm0
  __int64 v15; // r14
  CPolygonBuilder *v16; // rcx
  void (*v17)(void); // rax
  CPolygonBuilder *v18; // rcx
  void (*v19)(void); // rax
  CPolygonBuilder *v20; // rcx
  void (*v21)(void); // rax
  CPolygonBuilder *v22; // rcx
  void (*v23)(void); // rax
  CPolygonBuilder *v24; // rcx
  void (*v25)(void); // rax
  unsigned int v26; // eax

  v5 = *((_DWORD *)this + 2);
  if ( (unsigned int)~v5 < 5 )
  {
    v12 = -2147418113;
    v26 = 84;
    goto LABEL_28;
  }
  if ( *((_DWORD *)this + 10) == v5 )
  {
    v11 = DynArrayImpl<1>::Grow((__int64)this + 16, 0x50u, 5, (__int64)a4, 0LL);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = *((_DWORD *)this + 10);
      v14 = 0LL;
      v15 = *((_QWORD *)this + 2) + (unsigned int)(80 * v13);
      *((_DWORD *)this + 10) = v13 + 5;
      *(_OWORD *)v15 = 0LL;
      *(_OWORD *)(v15 + 16) = 0LL;
      *(_OWORD *)(v15 + 32) = 0LL;
      *(_OWORD *)(v15 + 48) = 0LL;
      v16 = *(CPolygonBuilder **)(v15 + 64);
      if ( v16 )
      {
        *(_QWORD *)(v15 + 64) = 0LL;
        v17 = *(void (**)(void))(*(_QWORD *)v16 + 16LL);
        if ( (char *)v17 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v16);
        }
        else
        {
          v17();
        }
        v14 = 0LL;
      }
      *(_DWORD *)(v15 + 72) = 0;
      *(_OWORD *)(v15 + 80) = v14;
      *(_OWORD *)(v15 + 96) = v14;
      *(_OWORD *)(v15 + 112) = v14;
      *(_OWORD *)(v15 + 128) = v14;
      v18 = *(CPolygonBuilder **)(v15 + 144);
      if ( v18 )
      {
        *(_QWORD *)(v15 + 144) = 0LL;
        v19 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v19 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v18);
        }
        else
        {
          v19();
        }
        v14 = 0LL;
      }
      *(_DWORD *)(v15 + 152) = 0;
      *(_OWORD *)(v15 + 160) = v14;
      *(_OWORD *)(v15 + 176) = v14;
      *(_OWORD *)(v15 + 192) = v14;
      *(_OWORD *)(v15 + 208) = v14;
      v20 = *(CPolygonBuilder **)(v15 + 224);
      if ( v20 )
      {
        *(_QWORD *)(v15 + 224) = 0LL;
        v21 = *(void (**)(void))(*(_QWORD *)v20 + 16LL);
        if ( (char *)v21 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v20);
        }
        else
        {
          v21();
        }
        v14 = 0LL;
      }
      *(_DWORD *)(v15 + 232) = 0;
      *(_OWORD *)(v15 + 240) = v14;
      *(_OWORD *)(v15 + 256) = v14;
      *(_OWORD *)(v15 + 272) = v14;
      *(_OWORD *)(v15 + 288) = v14;
      v22 = *(CPolygonBuilder **)(v15 + 304);
      if ( v22 )
      {
        *(_QWORD *)(v15 + 304) = 0LL;
        v23 = *(void (**)(void))(*(_QWORD *)v22 + 16LL);
        if ( (char *)v23 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v22);
        }
        else
        {
          v23();
        }
        v14 = 0LL;
      }
      *(_DWORD *)(v15 + 312) = 0;
      *(_OWORD *)(v15 + 320) = v14;
      *(_OWORD *)(v15 + 336) = v14;
      *(_OWORD *)(v15 + 352) = v14;
      *(_OWORD *)(v15 + 368) = v14;
      v24 = *(CPolygonBuilder **)(v15 + 384);
      if ( v24 )
      {
        *(_QWORD *)(v15 + 384) = 0LL;
        v25 = *(void (**)(void))(*(_QWORD *)v24 + 16LL);
        if ( (char *)v25 == (char *)CMILCOMBaseT<ID2D1GeometrySink,ID2D1GeometrySink,CMilObjectDeleter>::Release )
        {
          CMILRefCountBaseT<ID2D1GeometrySink,CMilObjectDeleter>::InternalRelease(v24);
        }
        else
        {
          v25();
        }
      }
      *(_DWORD *)(v15 + 392) = 0;
      goto LABEL_3;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x191u, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xE5u, 0LL);
    v26 = 93;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v12,
      v26,
      0LL);
    MilInstrumentationCheckHR_MaybeFailFast(
      20,
      &CExpressionValueStack::MILINSTRUMENTATIONHRESULTLIST,
      1u,
      v12,
      0x16Fu,
      0LL);
    return v12;
  }
LABEL_3:
  v7 = *((unsigned int *)this + 2);
  *((_DWORD *)this + 2) = v7 + 1;
  v8 = *((_DWORD *)a2 + 18);
  v9 = *((_QWORD *)this + 2) + 80 * v7;
  if ( v8 == 11 )
  {
    a2 = (const struct CExpressionValue *)*((_QWORD *)a2 + 8);
  }
  CExpressionValue::SetValue(v9, v8, (__int64)a2, a4);
  return 0LL;
}
