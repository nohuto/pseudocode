/*
 * XREFs of ?SetRemarshalingFlags@CDDisplayRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CDDisplayRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CDDisplayRenderTargetMarshaler *this)
{
  int v2; // eax
  float v3; // xmm0_4
  int v4; // eax

  if ( *((_DWORD *)this + 17) || *((_QWORD *)this + 10) )
  {
    v2 = *((_DWORD *)this + 4) | 0x20;
    *((_DWORD *)this + 4) = v2;
  }
  else
  {
    v2 = *((_DWORD *)this + 4);
  }
  if ( *((_QWORD *)this + 21) )
  {
    v2 |= 0x40u;
    *((_DWORD *)this + 4) = v2;
  }
  v3 = *((float *)this + 37);
  v4 = v2 | 0x80;
  *((_DWORD *)this + 4) = v4;
  if ( v3 != 1.0 )
  {
    *((_DWORD *)this + 4) = v4 | 0x100;
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline()
    && (*((float *)this + 39) != 1.0 || *((float *)this + 40) != 0.0 || *((float *)this + 41) != 0.0) )
  {
    *((_DWORD *)this + 4) |= 0x400u;
  }
  return 1;
}
