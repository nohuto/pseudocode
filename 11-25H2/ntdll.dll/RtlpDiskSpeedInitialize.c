/*
 * XREFs of RtlpDiskSpeedInitialize
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlGetNtSystemRoot
 *     RtlpGetVolumeHandle
 *     RtlQueryVolumeDiskSpeedPolicy
 */

_BOOL8 __fastcall RtlpDiskSpeedInitialize(PRTL_RUN_ONCE RunOnce, PVOID Parameter, PVOID *Context)
{
  unsigned __int16 *NtSystemRoot; // rax
  NTSTATUS VolumeHandle; // ebx
  HANDLE Handle; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+58h] [rbp+20h] BYREF

  v7 = 0;
  Handle = 0LL;
  NtSystemRoot = RtlGetNtSystemRoot();
  VolumeHandle = RtlpGetVolumeHandle(NtSystemRoot, &Handle);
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
    NtClose(Handle);
  }
  return VolumeHandle >= 0;
}
