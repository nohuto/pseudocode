/*
 * XREFs of RtlpDiskSpeedInitialize
 * Callers:
 *     <none>
 * Callees:
 *     NtClose_0
 *     RtlGetNtSystemRoot_0
 *     RtlpGetVolumeHandle
 *     RtlQueryVolumeDiskSpeedPolicy
 */

_BOOL8 __fastcall RtlpDiskSpeedInitialize(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  unsigned __int16 *NtSystemRoot_0; // rax
  NTSTATUS VolumeHandle; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  Handle = 0LL;
  NtSystemRoot_0 = RtlGetNtSystemRoot_0();
  VolumeHandle = RtlpGetVolumeHandle(NtSystemRoot_0, &Handle);
  if ( VolumeHandle >= 0 )
  {
    VolumeHandle = RtlQueryVolumeDiskSpeedPolicy(Handle, &v7);
    if ( VolumeHandle >= 0 )
    {
      VolumeHandle = 0;
      RtlpDiskSpeedPolicy = v7;
    }
  }
  if ( Handle )
  {
    NtClose_0(Handle);
  }
  return VolumeHandle >= 0;
}
