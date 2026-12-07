/*
 * XREFs of Control_ProcessTransferEventWithED0
 * Callers:
 *     Control_EP_TransferEventHandler
 * Callees:
 *     Control_ProcessTransferEventPointer
 *     Control_ValidateED0TrbPointerOnMismatch
 *     Controller_HwVerifierBreakIfEnabled
 *     Endpoint_HaltedCompletionCode
 *     Endpoint_StoppedCompletionCode
 *     ESM_AddEsmEvent
 *     ESM_AddEvent
 *     memmove
 *     WPP_RECORDER_SF_DDDD
 *     WPP_RECORDER_SF_DDqLDDi
 */

char __fastcall Control_ProcessTransferEventWithED0(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v5; // r14
  KSPIN_LOCK *v6; // rbp
  KIRQL v7; // al
  __int64 v8; // rbx
  size_t v10; // r8
  int v11; // edx
  __int64 v12; // r10
  KIRQL v13; // dl
  const char *v14; // rax
  __int64 v15; // rax
  char v16; // dl
  KIRQL v17; // dl
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v19[8]; // [rsp+28h] [rbp-60h]
  char v20[8]; // [rsp+30h] [rbp-58h]
  char v21[8]; // [rsp+38h] [rbp-50h]
  size_t Size; // [rsp+90h] [rbp+8h] BYREF
  int v23; // [rsp+98h] [rbp+10h] BYREF

  v2 = 0;
  v23 = 0;
  LODWORD(Size) = 0;
  v5 = a2 + 56;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      *(PVOID *)(*(_QWORD *)v5 + 88LL),
      *(unsigned __int8 *)(a1 + 15),
      *(unsigned __int8 *)(a1 + 11),
      0x12u,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      a1);
  }
  if ( Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11)) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)v5 + 32LL) & 0x40) != 0 )
    {
      return 1;
    }
    v5 = a2 + 56;
  }
  v6 = (KSPIN_LOCK *)(a2 + 96);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  v8 = *(_QWORD *)(a2 + 360);
  *(_BYTE *)(a2 + 104) = v7;
  if ( !v8 )
  {
    v13 = v7;
    goto LABEL_15;
  }
  if ( Control_ProcessTransferEventPointer(a2, v8, (__int64 *)a1, &v23, (int *)&Size) )
  {
    v10 = (unsigned int)Size;
    if ( (unsigned int)Size > *(_DWORD *)(v8 + 104) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v21 = Size;
        *(_DWORD *)v20 = *(_DWORD *)(*(_QWORD *)v5 + 160LL);
        *(_DWORD *)v19 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(*(_QWORD *)v5 + 88LL),
          3u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(_QWORD *)v19,
          *(_QWORD *)v20,
          *(_QWORD *)v21,
          *(_DWORD *)(v8 + 104));
      }
      v10 = 0LL;
      v6 = (KSPIN_LOCK *)(a2 + 96);
      LODWORD(Size) = 0;
    }
    if ( (_DWORD)v10 )
    {
      v15 = *(_QWORD *)(v8 + 48);
      *(_DWORD *)(v8 + 108) = v10;
      if ( (*(_DWORD *)(v15 + 32) & 1) != 0 && *(_DWORD *)(v8 + 64) == 2 )
      {
        memmove(*(void **)(v8 + 80), *(const void **)(*(_QWORD *)(v8 + 88) + 16LL), v10);
      }
    }
    if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(a2 + 56), *(unsigned __int8 *)(a1 + 11)) )
    {
      *(_DWORD *)(v8 + 124) = v11;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      v12 = *(_QWORD *)(a2 + 56);
      _m_prefetchw((const void *)(v12 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x20u) & 0x20) == 0 )
      {
        ESM_AddEvent((KSPIN_LOCK *)(v12 + 320), 154);
        return 1;
      }
      v14 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_19:
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)v12,
        *(_QWORD *)(v12 + 8),
        *(_QWORD *)(v12 + 24),
        0x2000000LL,
        v14,
        0LL,
        0LL);
      return 1;
    }
    if ( Endpoint_StoppedCompletionCode(v11) )
    {
      if ( *(_DWORD *)(v8 + 108) == *(_DWORD *)(v8 + 104) )
      {
        *(_DWORD *)(v8 + 124) = 1;
      }
      else if ( v16 == 28 )
      {
        *(_DWORD *)(v8 + 124) = 28;
      }
      ++*(_DWORD *)(v8 + 132);
      v17 = *(_BYTE *)(a2 + 104);
      *(_DWORD *)(a2 + 372) = v23 - *(_DWORD *)(v8 + 132) + 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), v17);
      v12 = *(_QWORD *)(a2 + 56);
      _m_prefetchw((const void *)(v12 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x10u) & 0x10) == 0 )
      {
        _m_prefetchw((const void *)(v12 + 32));
        if ( (_InterlockedXor((volatile signed __int32 *)(v12 + 32), 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent(v12, 118);
        }
        return 1;
      }
      v14 = "Received duplicate Stopped Transfer Events";
      goto LABEL_19;
    }
    v13 = *(_BYTE *)(a2 + 104);
LABEL_15:
    KeReleaseSpinLock(v6, v13);
    return v2;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  Control_ValidateED0TrbPointerOnMismatch((__int64 *)a2, (signed __int64 *)a1);
  return v2;
}
