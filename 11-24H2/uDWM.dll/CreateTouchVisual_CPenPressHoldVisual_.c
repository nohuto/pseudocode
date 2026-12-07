/*
 * XREFs of ??$CreateTouchVisual@VCPenPressHoldVisual@@@@YAJ_KPEAPEAVCPenPressHoldVisual@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0CPenPressHoldVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CPenPressHoldVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CPenPressHoldVisual>(__int64 a1, CBaseObject **a2)
{
  DWORD v4; // edi
  CPenPressHoldVisual *v5; // rax
  CBaseObject **v6; // rax
  CBaseObject *v7; // rbx
  unsigned int v8; // eax

  if ( !a2 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x39u, 0LL);
    return v4;
  }
  v5 = (CPenPressHoldVisual *)DefaultHeap::AllocClear(0x148uLL);
  if ( v5 )
  {
    v6 = (CBaseObject **)CPenPressHoldVisual::CPenPressHoldVisual(v5, a1);
    v7 = (CBaseObject *)v6;
    if ( v6 )
    {
      v4 = CPenPressHoldVisual::Initialize(v6);
      if ( (v4 & 0x80000000) == 0 )
      {
        *a2 = v7;
        return v4;
      }
      v8 = 63;
      goto LABEL_10;
    }
  }
  else
  {
    v7 = 0LL;
  }
  v4 = -2147024882;
  v8 = 61;
LABEL_10:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, v8, 0LL);
  if ( v7 )
  {
    CBaseObject::Release(v7);
  }
  return v4;
}
