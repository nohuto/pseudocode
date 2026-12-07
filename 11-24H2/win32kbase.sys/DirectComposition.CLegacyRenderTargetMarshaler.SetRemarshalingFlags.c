/*
 * XREFs of ?SetRemarshalingFlags@CLegacyRenderTargetMarshaler@DirectComposition@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CLegacyRenderTargetMarshaler::SetRemarshalingFlags(
        DirectComposition::CLegacyRenderTargetMarshaler *this)
{
  int v2; // ecx
  int v3; // eax
  float v4; // xmm0_4
  int v5; // eax

  v2 = *((_DWORD *)this + 4);
  if ( *((_DWORD *)this + 16) )
  {
    v2 |= 0x20u;
  }
  v3 = v2;
  if ( *((_QWORD *)this + 19) )
  {
    v3 = v2 | 0x40;
  }
  v4 = *((float *)this + 33);
  v5 = v3 | 0x80;
  *((_DWORD *)this + 4) = v5;
  if ( v4 != 1.0 )
  {
    *((_DWORD *)this + 4) = v5 | 0x100;
  }
  if ( (unsigned int)Feature_Magnifier_PerMonitorScale__private_IsEnabledDeviceUsageNoInline()
    && (*((float *)this + 35) != 1.0 || *((float *)this + 36) != 0.0 || *((float *)this + 37) != 0.0) )
  {
    *((_DWORD *)this + 4) |= 0x400u;
  }
  return 1;
}
