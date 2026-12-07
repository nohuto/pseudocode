/*
 * XREFs of ??$CreateTouchVisual@VCFlickVisual@@@@YAJ_KPEAPEAVCFlickVisual@@@Z
 * Callers:
 *     ?OnFlick@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERFLICK@@@Z
 * Callees:
 *     ??0CFlickVisual@@IEAA@_K@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CFlickVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CreateTouchVisual<CFlickVisual>(__int64 a1, CBaseObject **a2)
{
  DWORD v4; // edi
  CFlickVisual *v5; // rax
  CBaseObject **v6; // rax
  CBaseObject *v7; // rbx
  unsigned int v8; // eax

  if ( !a2 )
  {
    v4 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070057, 0x39u, 0LL);
    return v4;
  }
  v5 = (CFlickVisual *)DefaultHeap::AllocClear(0x140uLL);
  if ( v5 )
  {
    v6 = (CBaseObject **)CFlickVisual::CFlickVisual(v5, a1);
    v7 = (CBaseObject *)v6;
    if ( v6 )
    {
      v4 = CFlickVisual::Initialize(v6);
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
