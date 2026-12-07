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
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  NTSTATUS Status; // eax
  unsigned int v16; // ecx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  const CHAR *v18; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-20h] BYREF
  int InputBuffer; // [rsp+B0h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+B4h] [rbp+34h]

  if ( a1 == -4 || (*(_DWORD *)(a1 + 160) & 0x6000008) != 0 && (*(_DWORD *)(a1 + 160) & 0x800000) == 0 )
  {
    return 1;
  }
  else
  {
    v22 = 0;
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
          CurrentStackLocation[-1].FileObject = *(PFILE_OBJECT *)(*(_QWORD *)(W32GetSessionState(v11, v10, v12, v13) + 88)
                                                                + 2864LL);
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
          if ( v22 )
          {
            v16 = *(_DWORD *)(a1 + 164) | 2;
            if ( !a2 )
            {
              v16 = *(_DWORD *)(a1 + 164) & 0xFFFFFFFD;
            }
            *(_DWORD *)(a1 + 164) = v16;
          }
          else
          {
            v18 = "Trying to enable physical device already in use.\n";
            if ( !a2 )
            {
              v18 = "Trying to disable physical device not enabled in this session.\n";
            }
            DbgPrint(v18);
          }
          return v22;
        }
      }
    }
  }
  return v4;
}
