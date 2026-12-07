/*
 * XREFs of PowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 *     WPP_RECORDER_AND_TRACE_SF_qqD
 */

__int64 __fastcall PowerSettingCallback(_OWORD *SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  unsigned int v6; // ebx
  char v7; // cl
  __int64 v8; // rdi
  char v9; // cl
  char v10; // cl
  int v11; // ecx
  char v12; // dl
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-68h]
  __int64 v15; // [rsp+28h] [rbp-60h]
  __int64 v16; // [rsp+30h] [rbp-58h]
  __int64 v17; // [rsp+38h] [rbp-50h]

  if ( *SettingGuid == *(_OWORD *)&GUID_LOW_POWER_EPOCH )
  {
    if ( Context )
    {
      v8 = *((_QWORD *)Context + 2);
      if ( ValueLength == 4 )
      {
        if ( Value )
        {
          v6 = 0;
          KeWaitForSingleObject((PVOID)(v8 + 1016), Executive, 0, 0, 0LL);
          v11 = *Value;
          *(_DWORD *)(v8 + 1080) = *Value != 0;
          if ( !*(_DWORD *)(v8 + 716) )
          {
            *(_QWORD *)(v8 + 528) = PoRegisterDeviceForIdleDetection(
                                      *((PDEVICE_OBJECT *)Context + 4),
                                      *(_DWORD *)((v11 != 0 ? 4 : 0) + v8 + 544),
                                      *(_DWORD *)((v11 != 0 ? 4 : 0) + v8 + 552),
                                      (DEVICE_POWER_STATE)*(_DWORD *)(v8 + 540));
          }
          KeReleaseMutex((PRKMUTEX)(v8 + 1016), 0);
        }
        else
        {
          v6 = -1073741811;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v10 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v10 = 0;
          }
          if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              v10,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              (__int64)Timeout,
              v15,
              v16,
              v17);
          }
        }
      }
      else
      {
        v6 = -1073741811;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v9 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qdD(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)Timeout,
            v15,
            v16,
            v17);
        }
      }
    }
    else
    {
      v6 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v7 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext);
      }
    }
  }
  else
  {
    v6 = 0;
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)Timeout,
        1u,
        0xAu,
        (GUID *)&WPP_aa3cf7caa90839f5a9c3aa01e0530757_Traceguids);
    }
  }
  return v6;
}
