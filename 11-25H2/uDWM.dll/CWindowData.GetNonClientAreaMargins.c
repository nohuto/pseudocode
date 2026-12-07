/*
 * XREFs of ?GetNonClientAreaMargins@CWindowData@@QEBAXPEAU_MARGINS@@@Z
 * Callers:
 *     ?CalculateOutsideMargins@CTopLevelWindow@@SAXPEAVCWindowData@@IPEAU_MARGINS@@@Z
 * Callees:
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH@Z
 *     _o_ceil_0
 *     floor
 */

void __fastcall CWindowData::GetNonClientAreaMargins(CWindowData *this, struct _MARGINS *a2)
{
  int MetricsForCaptionBar; // edi
  double v4; // xmm6_8
  __int64 v5; // rcx
  double v6; // xmm0_8
  int v7; // esi
  double v8; // xmm0_8

  if ( (*((_BYTE *)this + 118) & 0xC0) == 0xC0 )
  {
    MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar(this, (*((_DWORD *)this + 30) & 0x80u) != 0 ? 51 : 4);
  }
  else
  {
    MetricsForCaptionBar = a2->cyTopHeight;
  }
  v4 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 52);
  if ( v4 < 0.0 )
  {
    v6 = v4 - 0.5;
    o_ceil_0((__int64)this);
  }
  else
  {
    v6 = floor(v4 + 0.5);
  }
  v7 = (int)v6;
  if ( v4 < 0.0 )
  {
    v8 = v4 - 0.5;
    o_ceil_0(v5);
  }
  else
  {
    v8 = floor(v4 + 0.5);
  }
  a2->cyBottomHeight = v7;
  a2->cyTopHeight = MetricsForCaptionBar + v7;
  a2->cxLeftWidth = (int)v8;
  a2->cxRightWidth = (int)v8;
}
