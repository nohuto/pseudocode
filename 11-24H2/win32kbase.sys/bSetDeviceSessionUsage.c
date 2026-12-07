/*
 * XREFs of bSetDeviceSessionUsage
 * Callers:
 *     DrvCleanupOneGraphicsDevice
 *     DrvCloseGraphicsDevices
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     UserRemoteConnectedSessionUsingXddm
 */

__int64 __fastcall bSetDeviceSessionUsage(__int64 a1, int a2)
{
  unsigned int v4; // edi
  _DEVICE_OBJECT *v5; // r15
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  PIRP v9; // r13
  __int64 v10; // rcx
  NTSTATUS Status; // eax
  unsigned int v13; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  const CHAR *v15; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  int InputBuffer; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+B4h] [rbp+34h]

  if ( a1 == -4 || (*(_DWORD *)(a1 + 160) & 0x6000008) != 0 && (*(_DWORD *)(a1 + 160) & 0x800000) == 0 )
  {
    return 1;
  }
  else
  {
    v19 = 0;
    v5 = *(_DEVICE_OBJECT **)(a1 + 136);
    InputBuffer = a2;
    v4 = 1;
    IoStatusBlock = 0LL;
    memset(&Event, 0, sizeof(Event));
    if ( v5 )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v9 = IoBuildDeviceIoControlRequest(0x23202Bu, v5, &InputBuffer, 8u, &InputBuffer, 8u, 1u, &Event, &IoStatusBlock);
      if ( v9 )
      {
        if ( (unsigned int)UserRemoteConnectedSessionUsingXddm(v7, v6, v8) )
        {
          CurrentStackLocation = v9->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v10) + 88) + 2864LL);
        }
        Status = IofCallDriver(v5, v9);
        if ( Status == STATUS_PENDING )
        {
          while ( KeWaitForSingleObject(&Event, UserRequest, 0, 1u, 0LL) == STATUS_ALERTED )
          {
            ;
          }
          Status = IoStatusBlock.Status;
        }
        if ( Status >= 0 )
        {
          if ( v19 )
          {
            v13 = *(_DWORD *)(a1 + 164) | 2;
            if ( !a2 )
            {
              v13 = *(_DWORD *)(a1 + 164) & 0xFFFFFFFD;
            }
            *(_DWORD *)(a1 + 164) = v13;
          }
          else
          {
            v15 = "Trying to enable physical device already in use.\n";
            if ( !a2 )
            {
              v15 = "Trying to disable physical device not enabled in this session.\n";
            }
            DbgPrint(v15);
          }
          return v19;
        }
      }
    }
  }
  return v4;
}
