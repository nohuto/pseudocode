/*
 * XREFs of ?GetHdrLuminance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBAJAEAK00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetFinalMaxLuminanceValueFromRaw@EdidMonitorDescriptor@DxgMonitor@@SAKK@Z
 *     ?_GetFinalMinLuminanceValueFromRaw@EdidMonitorDescriptor@DxgMonitor@@SAKKK@Z
 *     ?DisplayID_GetCtaHdrCaps@@YAJPEBUDisplayIDObj@@PEAUDISPLAY_HDR_CAPS@@@Z
 *     ?DisplayID_GetNativeLuminance@@YAJPEBUDisplayIDObj@@PEAK11PEAI@Z
 *     Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetHdrLuminance(
        DxgMonitor::DisplayIdMonitorDescriptor *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct DisplayIDObj *v7; // rbx
  unsigned int FinalMaxLuminanceValueFromRaw; // eax
  int v9; // ecx
  unsigned int FinalMinLuminanceValueFromRaw; // eax
  unsigned int v11; // ecx
  unsigned int v13[2]; // [rsp+30h] [rbp-18h] BYREF

  v7 = (DxgMonitor::DisplayIdMonitorDescriptor *)((char *)this + 24);
  if ( (unsigned int)Feature_DisplayIdCtaHdrParsing__private_IsEnabledDeviceUsageNoInline()
    && (*(_QWORD *)v13 = 0LL, (int)DisplayID_GetCtaHdrCaps(v7, (struct DISPLAY_HDR_CAPS *)v13) >= 0) )
  {
    FinalMaxLuminanceValueFromRaw = DxgMonitor::EdidMonitorDescriptor::_GetFinalMaxLuminanceValueFromRaw(BYTE1(v13[1]));
    v9 = HIBYTE(v13[1]);
    *a3 = FinalMaxLuminanceValueFromRaw;
    FinalMinLuminanceValueFromRaw = DxgMonitor::EdidMonitorDescriptor::_GetFinalMinLuminanceValueFromRaw(
                                      v9,
                                      FinalMaxLuminanceValueFromRaw);
    v11 = BYTE2(v13[1]);
    *a2 = FinalMinLuminanceValueFromRaw;
    *a4 = DxgMonitor::EdidMonitorDescriptor::_GetFinalMaxLuminanceValueFromRaw(v11);
    return 0LL;
  }
  else
  {
    v13[0] = 0;
    return DisplayID_GetNativeLuminance(v7, a4, a3, a2, v13);
  }
}
