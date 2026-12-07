/*
 * XREFs of USBType1SaveLeftovers
 * Callers:
 *     USBType1BuildIsochUrbRequest
 * Callees:
 *     Feature_1191945529__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 */

void __fastcall USBType1SaveLeftovers(
        __int64 a1,
        struct _KSSTREAM_POINTER *a2,
        unsigned int a3,
        unsigned int a4,
        char a5)
{
  __int64 v5; // r14
  size_t v7; // rbp
  unsigned int v10; // edx
  char v11; // r10
  KIRQL v12; // al
  _QWORD *v13; // r8
  __int64 v14; // r9
  _QWORD *Context; // rdx
  __int64 *v16; // r14
  KIRQL v17; // dl
  __int64 v18; // rcx
  _QWORD *v19; // rax
  KIRQL v20; // al
  __int64 v21; // rdi
  void *v22; // rcx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-78h]

  v5 = *(_QWORD *)(a1 + 152);
  v7 = a3;
  if ( (unsigned int)Feature_1191945529__private_IsEnabledDeviceUsageNoInline() )
  {
    v10 = *(_DWORD *)(v5 + 144);
    if ( (unsigned int)v7 > v10 || a4 > v10 || a4 < (unsigned int)v7 )
    {
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x80u) != 0
         && WPP_GLOBAL_Control->Level >= 2u;
      if ( v11 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v11,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)Timeout,
          8u,
          0x12u,
          (GUID *)&WPP_d50b514fff9f3ec30a4931eddddb714b_Traceguids);
      }
      *(_BYTE *)v5 = 1;
      if ( !a5 )
      {
        KsStreamPointerSetStatusCode(a2, STATUS_INVALID_BUFFER_SIZE);
        KsStreamPointerUnlock(a2, 1u);
        return;
      }
      v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
      v13 = (_QWORD *)(v5 + 160);
      v14 = *(_QWORD *)(v5 + 160);
      if ( *(_QWORD *)(v14 + 8) == v5 + 160 )
      {
        Context = a2->Context;
        *Context = v14;
        Context[1] = v13;
        *(_QWORD *)(v14 + 8) = Context;
        *v13 = Context;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v12);
        ExFreePool(a2);
        KeReleaseSemaphore((PRKSEMAPHORE)(v5 + 176), 0, 1, 0);
        return;
      }
LABEL_20:
      __fastfail(3u);
    }
  }
  if ( a5 && (_DWORD)v7 == a2->OffsetIn.Count )
  {
    *(_DWORD *)(v5 + 140) = a4 - v7;
    v16 = (__int64 *)(v5 + 160);
    v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v18 = *v16;
    if ( *(__int64 **)(*v16 + 8) != v16 )
    {
      goto LABEL_20;
    }
    v19 = a2->Context;
    *v19 = v18;
    v19[1] = v16;
    *(_QWORD *)(v18 + 8) = v19;
    *v16 = (__int64)v19;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v17);
    ExFreePool(a2);
  }
  else
  {
    KeWaitForSingleObject((PVOID)(v5 + 176), Executive, 0, 0, 0LL);
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 112));
    v21 = *(_QWORD *)(v5 + 160);
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 112), v20);
    v22 = *(void **)(v21 + 48);
    *(_DWORD *)(v21 + 36) = v7;
    memmove(v22, a2->OffsetIn.Data, v7);
    *(_DWORD *)(v5 + 140) = a4 - v7;
    if ( !a5 )
    {
      KsStreamPointerAdvanceOffsetsAndUnlock(a2, v7, 0, 0);
    }
  }
}
