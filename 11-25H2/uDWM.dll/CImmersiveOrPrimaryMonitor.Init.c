/*
 * XREFs of ?Init@CImmersiveOrPrimaryMonitor@@AEAAJPEAUHMONITOR__@@@Z
 * Callers:
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetScalingInfoForMonitor@@YAJPEAUHMONITOR__@@PEAUSCALINGINFO@@@Z
 * Callees:
 *     ?InitImpl@CImmersiveOrPrimaryMonitor@@CAXAEBU_DPI_INFORMATION@@PEAUSCALINGINFO@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CImmersiveOrPrimaryMonitor::Init(CImmersiveOrPrimaryMonitor *this, __int64 a2)
{
  bool v4; // bl
  signed __int32 Error; // edi
  struct tagSIZE v7[12]; // [rsp+20h] [rbp-88h] BYREF

  memset_0(v7, 0, sizeof(v7));
  v4 = 0;
  if ( (unsigned int)GetCurrentDpiInfo(a2, (__int64)v7) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_4;
    }
  }
  CImmersiveOrPrimaryMonitor::InitImpl(v7, this);
  v4 = a2 != 0;
LABEL_4:
  *((_BYTE *)this + 32) = v4;
  return (unsigned int)Error;
}
