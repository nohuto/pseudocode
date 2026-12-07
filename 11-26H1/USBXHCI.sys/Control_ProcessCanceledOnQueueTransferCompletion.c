/*
 * XREFs of Control_ProcessCanceledOnQueueTransferCompletion
 * Callers:
 *     Control_WdfDpcForCanceledOnQueueTransferCompletion
 *     Control_WdfWorkItemForCanceledOnQueueTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Control_Transfer_Complete
 */

void __fastcall Control_ProcessCanceledOnQueueTransferCompletion(__int64 a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al
  bool v3; // zf
  KIRQL v4; // dl
  _QWORD **v5; // rdi
  _QWORD *v6; // rdx
  _QWORD *v7; // rax
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = 0LL;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140070270);
  *((_QWORD *)&v8 + 1) = &v8;
  *(_QWORD *)&v8 = &v8;
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 96));
  v3 = *(_BYTE *)(v1 + 392) == 0;
  *(_BYTE *)(v1 + 104) = v2;
  if ( v3 )
  {
    *(_BYTE *)(v1 + 392) = 1;
    v5 = (_QWORD **)(v1 + 376);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == v5 )
      {
        break;
      }
      if ( (_QWORD **)v6[1] != v5 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      {
        __fastfail(3u);
      }
      *v5 = v7;
      v7[1] = v5;
      v6[1] = v6;
      *v6 = v6;
      Control_Transfer_Complete(v1, (__int64)v6);
    }
    v4 = *(_BYTE *)(v1 + 104);
    *(_BYTE *)(v1 + 392) = 0;
  }
  else
  {
    v4 = v2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 96), v4);
}
