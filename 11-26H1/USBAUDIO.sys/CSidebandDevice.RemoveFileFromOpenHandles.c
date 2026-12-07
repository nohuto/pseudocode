/*
 * XREFs of ?RemoveFileFromOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 * Callers:
 *     ?IrpMJCloseHandler@CSidebandDevice@@UEAAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall CSidebandDevice::RemoveFileFromOpenHandles(CSidebandDevice *this, struct _FILE_OBJECT *a2)
{
  KIRQL v4; // si
  _QWORD *v5; // r9
  _QWORD *i; // r8
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  char v9; // dl
  __int64 v11; // [rsp+20h] [rbp-28h]

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*((_QWORD *)this + 5) + 240LL));
  v5 = (_QWORD *)(*((_QWORD *)this + 5) + 224LL);
  for ( i = (_QWORD *)*v5; i != v5; i = (_QWORD *)*i )
  {
    v7 = (_QWORD *)*i;
    if ( (struct _FILE_OBJECT *)*(i - 1) == a2 )
    {
      if ( (_QWORD *)v7[1] != i || (v8 = (_QWORD *)i[1], (_QWORD *)*v8 != i) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      v7[1] = v8;
      operator delete(i - 1);
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(*((_QWORD *)this + 5) + 240LL), v4);
  v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      WPP_GLOBAL_Control->AutoLogContext,
      v11,
      9u,
      0x1Bu,
      (GUID *)&WPP_5beda4ce5be130d4523b4ac6acb25968_Traceguids);
  }
  return 0LL;
}
