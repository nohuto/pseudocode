/*
 * XREFs of USBD_UrbAllocate @ 0x14000ABE4
 * Callers:
 *     GetStringDescriptor @ 0x14000A9AC (GetStringDescriptor.c)
 *     ParentCloseConfiguration @ 0x140012554 (ParentCloseConfiguration.c)
 *     GetUniqueIdFromCSInterface @ 0x140013838 (GetUniqueIdFromCSInterface.c)
 *     GetMsOsFeatureDescriptor @ 0x1400252D0 (GetMsOsFeatureDescriptor.c)
 *     GetDeviceDescriptor @ 0x1400277DC (GetDeviceDescriptor.c)
 *     TryGetConfigDescriptor @ 0x140029050 (TryGetConfigDescriptor.c)
 *     AllocateResourcesForFunctionSuspend @ 0x14002D50C (AllocateResourcesForFunctionSuspend.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140014EE0 (_guard_dispatch_icall.c)
 *     memset @ 0x1400152C0 (memset.c)
 */

NTSTATUS __stdcall USBD_UrbAllocate(USBD_HANDLE USBDHandle, PURB *Urb)
{
  __int64 (__fastcall *v4)(_QWORD); // rax
  NTSTATUS v5; // ebx
  struct _URB *PoolWithTag; // rax
  void (__fastcall *v8)(_QWORD); // rax

  if ( USBDHandle )
  {
    if ( Urb )
    {
      if ( *((_BYTE *)USBDHandle + 225) )
      {
        if ( g_EnableDbgPrints )
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete is set, UsbdHandleInfo 0x%p\n", USBDHandle);
      }
      else
      {
        if ( *((int *)USBDHandle + 55) >= 1 )
        {
          _InterlockedIncrement((volatile signed __int32 *)USBDHandle + 55);
          v4 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 15);
          if ( v4 )
          {
            v5 = v4(*((_QWORD *)USBDHandle + 6));
          }
          else
          {
            PoolWithTag = (struct _URB *)ExAllocatePoolWithTag(PoolType, 0x98uLL, *((_DWORD *)USBDHandle + 16));
            *Urb = PoolWithTag;
            if ( PoolWithTag )
            {
              memset(PoolWithTag, 0, sizeof(struct _URB));
              v5 = 0;
            }
            else
            {
              if ( g_EnableDbgPrints )
                DbgPrintEx(0x4Du, 0, "Insufficient Memory to allocate URB\n");
              v5 = -1073741670;
            }
          }
          if ( v5 >= 0 )
            return v5;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)USBDHandle + 55, 0xFFFFFFFF) <= 1 )
          {
            if ( *((_BYTE *)USBDHandle + 225) )
            {
              v8 = (void (__fastcall *)(_QWORD))*((_QWORD *)USBDHandle + 14);
              if ( v8 )
                v8(*((_QWORD *)USBDHandle + 6));
              ExFreePoolWithTag(USBDHandle, *((_DWORD *)USBDHandle + 16));
            }
            else if ( g_EnableDbgPrints )
            {
              DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->PendingDelete should be set here UsbdHandleInfo 0x%p\n", USBDHandle);
            }
          }
LABEL_34:
          *Urb = 0LL;
          return v5;
        }
        if ( g_EnableDbgPrints )
          DbgPrintEx(0x4Du, 0, "UsbdHandleInfo->ReferenceCount must be 1 or higher 0x%p\n", USBDHandle);
      }
      v5 = -1073741436;
      if ( g_EnableDbgPrints )
        DbgPrintEx(0x4Du, 0, "USBDInternal_ReferenceHandle failed %x\n", -1073741436);
      goto LABEL_34;
    }
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "Urb cant be NULL\n");
    return -1073741811;
  }
  else
  {
    if ( g_EnableDbgPrints )
      DbgPrintEx(0x4Du, 0, "USBDHandle cant be NULL\n");
    v5 = -1073741811;
    if ( Urb )
      goto LABEL_34;
  }
  return v5;
}
