/*
 * XREFs of ??$CreateTouchVisual@VCTouchDragVisual@@@@YAJ_KPEAPEAVCTouchDragVisual@@@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CTouchDragVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CTouchDragVisual>(__int64 a1, CBaseObject **a2)
{
  CTouchDragVisual *v4; // rax
  CBaseObject **v5; // rax
  CBaseObject *v6; // rbx
  DWORD v7; // edi
  unsigned int v8; // eax

  if ( !a2 )
  {
    v7 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x39u, 0LL);
    return v7;
  }
  v4 = (CTouchDragVisual *)DefaultHeap::AllocClear(0x1A8uLL);
  if ( !v4 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v5 = (CBaseObject **)CTouchDragVisual::CTouchDragVisual(v4, a1);
  v6 = (CBaseObject *)v5;
  if ( !v5 )
  {
LABEL_7:
    v7 = -2147024882;
    v8 = 61;
    goto LABEL_8;
  }
  v7 = CTouchDragVisual::Initialize(v5);
  if ( (v7 & 0x80000000) == 0 )
  {
    *a2 = v6;
    return v7;
  }
  v8 = 63;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, v8, 0LL);
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v7;
}
