/*
 * XREFs of CommonBuffer_AcquireBuffers
 * Callers:
 *     Bulk_PrepareStage
 *     Isoch_PrepareStage
 *     TR_EnsureSegments
 *     XilCoreDeviceSlot_AllocateResources
 * Callees:
 *     CommonBuffer_QueueWorkItem
 *     XilCoreCommonBuffer_AcquireBuffers
 */

__int64 __fastcall CommonBuffer_AcquireBuffers(
        char *Context,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        _QWORD *a7)
{
  int v8; // eax
  unsigned int v9; // edi
  KIRQL v11; // al
  PVOID *v12; // rdx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  char v15; // bp
  _QWORD *v16; // rbx
  KSPIN_LOCK *v17; // r14
  KIRQL v18; // al
  _QWORD **v19; // rsi
  KIRQL v20; // dl
  _QWORD *i; // rcx
  bool v22; // [rsp+60h] [rbp+8h] BYREF

  v22 = 0;
  v8 = XilCoreCommonBuffer_AcquireBuffers((__int64 **)Context + 11, a2, a3, a4, a5, a6, &v22);
  v9 = v8;
  if ( !v22 )
  {
    return v9;
  }
  v16 = a7;
  if ( v8 < 0 && a7 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 6);
    v12 = (PVOID *)*((_QWORD *)Context + 8);
    if ( *v12 != Context + 56 )
    {
      goto LABEL_5;
    }
    *v16 = Context + 56;
    v9 = 259;
    v16[1] = v12;
    *v12 = v16;
    *((_QWORD *)Context + 8) = v16;
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 6, v11);
  }
  if ( CommonBuffer_QueueWorkItem((_KEVENT *)Context) || !v16 )
  {
    return v9;
  }
  v17 = (KSPIN_LOCK *)(Context + 48);
  v15 = 0;
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 6);
  v19 = (_QWORD **)(Context + 56);
  v20 = v18;
  for ( i = *v19; ; i = (_QWORD *)*i )
  {
    if ( v19 == i )
    {
      goto LABEL_9;
    }
    if ( i == v16 )
    {
      break;
    }
  }
  v13 = *v16;
  if ( *(_QWORD **)(*v16 + 8LL) != v16 || (v14 = (_QWORD *)v16[1], (_QWORD *)*v14 != v16) )
  {
LABEL_5:
    __fastfail(3u);
  }
  *v14 = v13;
  v15 = 1;
  *(_QWORD *)(v13 + 8) = v14;
LABEL_9:
  KeReleaseSpinLock(v17, v20);
  if ( v15 )
  {
    return (unsigned int)-1073741670;
  }
  return v9;
}
