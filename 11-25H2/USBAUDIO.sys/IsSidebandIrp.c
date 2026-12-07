/*
 * XREFs of IsSidebandIrp
 * Callers:
 *     UsbAudioIrpDispatcher
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall IsSidebandIrp(_DEVICE_OBJECT *a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  unsigned int v3; // edi
  PKSDEVICE DeviceForDeviceObject; // rax
  char *Context; // rsi
  __int64 v7; // rbp
  KSPIN_LOCK *v8; // rbx
  KIRQL v9; // al
  _QWORD **v10; // rsi
  _QWORD *i; // rcx
  char v12; // dl
  __int64 v13; // [rsp+20h] [rbp-28h]

  v2 = *(unsigned __int8 **)(a2 + 184);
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
  if ( !*v2 )
  {
    LOBYTE(v3) = RtlCompareUnicodeString((PCUNICODE_STRING)(*((_QWORD *)v2 + 6) + 88LL), &String2, 1u) == 0;
    return v3;
  }
  if ( *v2 != 2 && (unsigned int)*v2 - 14 >= 2 )
  {
    return v3;
  }
  v7 = *((_QWORD *)v2 + 6);
  v8 = (KSPIN_LOCK *)(Context + 960);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 120);
  v10 = (_QWORD **)(Context + 944);
  for ( i = *v10; i != v10; i = (_QWORD *)*i )
  {
    if ( *(i - 1) == v7 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock(v8, v9);
  return v3;
}
