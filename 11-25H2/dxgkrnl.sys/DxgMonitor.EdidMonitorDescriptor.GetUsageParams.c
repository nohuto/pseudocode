/*
 * XREFs of ?GetUsageParams@EdidMonitorDescriptor@DxgMonitor@@UEBAJAEAW4DISPLAY_USE_CASE@@AEA_N1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EDID_V1_GetDisplayIsForDesktopUsage@@YAJKPEBEPEA_N@Z
 *     ?EDID_V1_GetDisplayIsMsftOnlyPrimaryUse@@YAJKPEBEPEA_N@Z
 *     ?EDID_V1_GetDisplayPrimaryUse@@YAJKPEBEPEAW4DISPLAY_USE_CASE@@@Z
 *     ?GetRawDescriptor@EdidMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

__int64 __fastcall DxgMonitor::EdidMonitorDescriptor::GetUsageParams(
        DxgMonitor::EdidMonitorDescriptor *this,
        enum DISPLAY_USE_CASE *a2,
        bool *a3,
        bool *a4)
{
  enum DISPLAY_USE_CASE *v7; // r8
  unsigned __int8 *v8; // rbx
  int DisplayPrimaryUse; // eax
  unsigned int v10; // edi
  int IsMsftOnlyPrimaryUse; // eax
  int v12; // eax
  unsigned int v14; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 *v15[2]; // [rsp+28h] [rbp-10h] BYREF

  v14 = 0;
  DxgMonitor::EdidMonitorDescriptor::GetRawDescriptor(this, v15, &v14);
  v7 = a2;
  v8 = v15[0];
  DisplayPrimaryUse = EDID_V1_GetDisplayPrimaryUse(v14, v15[0], v7);
  v10 = DisplayPrimaryUse;
  if ( DisplayPrimaryUse >= 0 )
  {
    IsMsftOnlyPrimaryUse = EDID_V1_GetDisplayIsMsftOnlyPrimaryUse(v14, v8, a3);
    v10 = IsMsftOnlyPrimaryUse;
    if ( IsMsftOnlyPrimaryUse >= 0 )
    {
      v12 = EDID_V1_GetDisplayIsForDesktopUsage(v14, v8, a4);
      v10 = v12;
      if ( v12 >= 0 )
      {
        v10 = 0;
      }
      else
      {
        WdLogSingleEntry1(2LL, v12);
        WdLogGlobalForLineNumber = 647;
      }
    }
    else
    {
      WdLogSingleEntry1(2LL, IsMsftOnlyPrimaryUse);
      WdLogGlobalForLineNumber = 646;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, DisplayPrimaryUse);
    WdLogGlobalForLineNumber = 645;
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset((void **)v15);
  return v10;
}
