/*
 * XREFs of IsSidebandIrp
 * Callers:
 *     UsbAudioIrpDispatcher
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall IsSidebandIrp(_DEVICE_OBJECT *a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v3; // edi
  PKSDEVICE DeviceForDeviceObject; // rax
  char *Context; // rsi
  PFILE_OBJECT FileObject; // rbp
  KSPIN_LOCK *v8; // rbx
  KIRQL v9; // al
  _QWORD **v10; // rsi
  _QWORD *i; // rcx
  char v12; // dl
  __int64 v13; // [rsp+20h] [rbp-28h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceForDeviceObject = KsGetDeviceForDeviceObject(a1);
  if ( !DeviceForDeviceObject )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v12 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v13,
        9u,
        0x12u,
        &WPP_74de0be54ead3cda59d335c16d367676_Traceguids);
    }
    return v3;
  }
  Context = (char *)DeviceForDeviceObject->Context;
  if ( !CurrentStackLocation->MajorFunction )
  {
    LOBYTE(v3) = RtlCompareUnicodeString(&CurrentStackLocation->FileObject->FileName, &String2, 1u) == 0;
    return v3;
  }
  if ( CurrentStackLocation->MajorFunction != 2 && (unsigned int)CurrentStackLocation->MajorFunction - 14 >= 2 )
  {
    return v3;
  }
  FileObject = CurrentStackLocation->FileObject;
  v8 = (KSPIN_LOCK *)(Context + 960);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 120);
  v10 = (_QWORD **)(Context + 944);
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    if ( (PFILE_OBJECT)*(i - 1) == FileObject )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock(v8, v9);
  return v3;
}
