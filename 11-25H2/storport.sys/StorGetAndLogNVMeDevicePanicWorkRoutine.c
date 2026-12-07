/*
 * XREFs of StorGetAndLogNVMeDevicePanicWorkRoutine
 * Callers:
 *     <none>
 * Callees:
 *     memset_0
 *     RaidAllocatePool
 *     StorBuildMFNDGetSingleCCLogPageCommand
 *     StorLogNVMeErrorRecoveryInfo
 *     StorSendMFNDCommand
 */

void __fastcall StorGetAndLogNVMeDevicePanicWorkRoutine(PDEVICE_OBJECT DeviceObject, _WORD *Context)
{
  void **DeviceExtension; // r14
  unsigned int v4; // ebx
  _WORD *v5; // rdi
  PVOID Pool; // r15
  unsigned int i; // ebp
  unsigned __int16 v8; // r12
  __int64 v9; // rax
  char v10; // [rsp+28h] [rbp-A0h]
  _OWORD v11[4]; // [rsp+60h] [rbp-68h] BYREF
  int v12; // [rsp+D0h] [rbp+8h] BYREF

  DeviceExtension = (void **)DeviceObject->DeviceExtension;
  memset_0(v11, 0, sizeof(v11));
  v4 = 0;
  v5 = Context + 10;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x200uLL, 0x464D6152u, DeviceExtension[1]);
  if ( Pool )
  {
    for ( i = 0; i < (unsigned __int16)*v5; ++i )
    {
      v8 = Context[i + 11];
      if ( (unsigned __int16)(v8 - 1) <= 0xFFFDu )
      {
        memset_0(v11, 0, sizeof(v11));
        StorBuildMFNDGetSingleCCLogPageCommand((__int64)v11, v8, 193, 0, Context[4] & 1, 0x200u);
        if ( (int)StorSendMFNDCommand((__int64)DeviceExtension, Pool, 0LL, 0x200u, v11, v10, 1u, 0, 0, 0LL, &v12) < 0 )
        {
          break;
        }
        StorLogNVMeErrorRecoveryInfo((__int64)DeviceExtension, (__int64)Pool);
      }
    }
    ExFreePoolWithTag(Pool, 'FMaR');
  }
  if ( *((_QWORD *)DeviceExtension[770] + 9) && *v5 )
  {
    do
    {
      v9 = v4++;
      _interlockedbittestandreset(
        (volatile signed __int32 *)(*((_QWORD *)DeviceExtension[770] + 9)
                                  + 4 * (((unsigned __int64)(unsigned __int16)Context[v9 + 11] - 1) >> 5)),
        ((unsigned __int8)Context[v9 + 11] - 1) & 0x1F);
    }
    while ( v4 < (unsigned __int16)*v5 );
  }
  IoFreeWorkItem(*(PIO_WORKITEM *)Context);
  ExFreePoolWithTag(Context, 'IWaR');
}
