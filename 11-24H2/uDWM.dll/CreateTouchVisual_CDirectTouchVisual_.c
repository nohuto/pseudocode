/*
 * XREFs of ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAX_K@Z
 *     ?NotifyTouchDragVisualComplete@CContactManager@@QEAAJPEBVCTouchDragVisual@@@Z
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 *     ?OnTether@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_TETHERCONTACT@@@Z
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 * Callees:
 *     ??0CDirectTouchVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CDirectTouchVisual>(__int64 a1, CBaseObject **a2)
{
  CDirectTouchVisual *v4; // rax
  CBaseObject *v5; // rbx
  DWORD v6; // edi
  CDirectTouchVisual *v7; // rax
  unsigned int v8; // eax

  if ( !a2 )
  {
    v6 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x39u, 0LL);
    return v6;
  }
  v4 = (CDirectTouchVisual *)DefaultHeap::AllocClear(0x180uLL);
  if ( v4 )
  {
    v7 = CDirectTouchVisual::CDirectTouchVisual(v4, a1);
    v5 = v7;
    if ( v7 )
    {
      v6 = CDirectTouchVisual::Initialize(v7);
      if ( (v6 & 0x80000000) == 0 )
      {
        *a2 = v5;
        return v6;
      }
      v8 = 63;
      goto LABEL_7;
    }
  }
  else
  {
    v5 = 0LL;
  }
  v6 = -2147024882;
  v8 = 61;
LABEL_7:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, v8, 0LL);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
  return v6;
}
