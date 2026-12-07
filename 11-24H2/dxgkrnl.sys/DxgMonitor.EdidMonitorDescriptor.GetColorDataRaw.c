/*
 * XREFs of ?GetColorDataRaw@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAUDISPLAY_COLOR_DATA_RAW@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDID_V1_GetColorDataRaw@@YAJKPEBEPEAUDISPLAY_COLOR_DATA_RAW@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetColorDataRaw(
        DxgMonitor::EdidMonitorDescriptor *this,
        struct DISPLAY_COLOR_DATA_RAW *a2)
{
  unsigned int v4; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int8 *v5; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, &v5, &v4);
  LODWORD(a2) = EDID_V1_GetColorDataRaw(v4, v5, a2);
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)&v5);
  return (unsigned int)a2;
}
