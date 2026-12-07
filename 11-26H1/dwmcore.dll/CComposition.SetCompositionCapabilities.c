/*
 * XREFs of ?SetCompositionCapabilities@CComposition@@QEAAXAEBUCOMPOSITION_CAPABILITY_INFO@@@Z
 * Callers:
 *     ??0CGlobalComposition@@AEAA@PEAVCTransport@@PEAVCConnection@@@Z
 *     ?UpdateFeatureLevels@CDeviceManager@@SAXAEBV?$span@U_LUID@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?UpdatePowerNotifications@CComposition@@QEAAJXZ
 */

void __fastcall CComposition::SetCompositionCapabilities(
        CComposition *this,
        const struct COMPOSITION_CAPABILITY_INFO *a2)
{
  __int128 v2; // xmm0
  int v3; // eax

  if ( *((_DWORD *)this + 1627) != *(_DWORD *)a2
    || *((_DWORD *)this + 1628) != *((_DWORD *)a2 + 1)
    || *((_DWORD *)this + 1629) != *((_DWORD *)a2 + 2)
    || *((_DWORD *)this + 1630) != *((_DWORD *)a2 + 3)
    || *((_DWORD *)this + 1631) != *((_DWORD *)a2 + 4) )
  {
    v2 = *(_OWORD *)a2;
    v3 = *((_DWORD *)a2 + 4);
    *((_BYTE *)this + 6502) = 1;
    *(_OWORD *)((char *)this + 6508) = v2;
    *((_DWORD *)this + 1631) = v3;
    CComposition::UpdatePowerNotifications(this);
  }
}
