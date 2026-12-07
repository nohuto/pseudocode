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
  char v4; // bp
  KIRQL v5; // al
  __int64 v6; // rbx
  size_t v8; // r8
  int v9; // edx
  __int64 v10; // r10
  KIRQL v11; // dl
  const char *v12; // rax
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  __int64 v15; // rcx
  __int64 v16; // rax
  char v17; // dl
  KIRQL v18; // dl
  int MessageGuid; // [rsp+20h] [rbp-68h]
  char v20[8]; // [rsp+28h] [rbp-60h]
  char v21[8]; // [rsp+30h] [rbp-58h]
  char v22[8]; // [rsp+38h] [rbp-50h]
  size_t Size; // [rsp+90h] [rbp+8h] BYREF
  int v24; // [rsp+98h] [rbp+10h] BYREF

  v24 = 0;
  LODWORD(Size) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDqLDDi(
      *(PVOID *)(*(_QWORD *)(a2 + 56) + 88LL),
      *(unsigned __int8 *)(a1 + 15),
      *(unsigned __int8 *)(a1 + 11),
      0x12u,
      MessageGuid,
      *(_BYTE *)(a1 + 15),
      HIWORD(*(_DWORD *)(a1 + 12)) & 0x1F,
      a1);
  }
  if ( Endpoint_StoppedCompletionCode(*(unsigned __int8 *)(a1 + 11))
    && (*(_DWORD *)(*(_QWORD *)(a2 + 56) + 32LL) & 0x40) != 0 )
  {
    return 1;
  }
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 96));
  v6 = *(_QWORD *)(a2 + 360);
  *(_BYTE *)(a2 + 104) = v5;
  if ( !v6 )
  {
    v11 = v5;
    goto LABEL_15;
  }
  if ( Control_ProcessTransferEventPointer(a2, v6, (__int64 *)a1, &v24, (int *)&Size) )
  {
    v8 = (unsigned int)Size;
    if ( (unsigned int)Size > *(_DWORD *)(v6 + 104) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = *(_QWORD *)(a2 + 56);
        *(_DWORD *)v22 = Size;
        *(_DWORD *)v21 = *(_DWORD *)(v15 + 160);
        *(_DWORD *)v20 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 48) + 143LL);
        WPP_RECORDER_SF_DDDD(
          *(PVOID *)(v15 + 88),
          3u,
          0xEu,
          0x13u,
          (LPGUID)&WPP_94438521ca2d30ba896e8e0d4d6fe24f_Traceguids,
          *(_QWORD *)v20,
          *(_QWORD *)v21,
          *(_QWORD *)v22,
          *(_DWORD *)(v6 + 104));
      }
      v8 = 0LL;
    }
    if ( (_DWORD)v8 )
    {
      v16 = *(_QWORD *)(v6 + 48);
      *(_DWORD *)(v6 + 108) = v8;
      if ( (*(_DWORD *)(v16 + 32) & 1) != 0 && *(_DWORD *)(v6 + 64) == 2 )
      {
        memmove(*(void **)(v6 + 80), *(const void **)(*(_QWORD *)(v6 + 88) + 16LL), v8);
      }
    }
    if ( Endpoint_HaltedCompletionCode(*(_QWORD *)(a2 + 56), *(unsigned __int8 *)(a1 + 11)) )
    {
      *(_DWORD *)(v6 + 124) = v9;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
      v10 = *(_QWORD *)(a2 + 56);
      _m_prefetchw((const void *)(v10 + 32));
      if ( (_InterlockedOr((volatile signed __int32 *)(v10 + 32), 0x20u) & 0x20) == 0 )
      {
        ESM_AddEvent((KSPIN_LOCK *)(v10 + 320), 154);
        return 1;
      }
      v12 = "Received duplicate Transfer Event TRB with Halted Completion Code";
LABEL_19:
      Controller_HwVerifierBreakIfEnabled(
        *(_QWORD *)v10,
        *(_QWORD *)(v10 + 8),
        *(_QWORD *)(v10 + 24),
        0x2000000LL,
        v12,
        0LL,
        0LL);
      return 1;
    }
    if ( Endpoint_StoppedCompletionCode(v9) )
    {
      if ( *(_DWORD *)(v6 + 108) == *(_DWORD *)(v6 + 104) )
      {
        *(_DWORD *)(v6 + 124) = 1;
      }
      else if ( v17 == 28 )
      {
        *(_DWORD *)(v6 + 124) = 28;
      }
      ++*(_DWORD *)(v6 + 132);
      v18 = *(_BYTE *)(a2 + 104);
      *(_DWORD *)(a2 + 372) = v24 - *(_DWORD *)(v6 + 132) + 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), v18);
      v10 = *(_QWORD *)(a2 + 56);
      _m_prefetchw((const void *)(v10 + 32));
      v13 = *(_DWORD *)(v10 + 32);
      do
      {
        v14 = v13;
        v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v10 + 32), v13 | 0x10, v13);
      }
      while ( v14 != v13 );
      if ( (v13 & 0x10) == 0 )
      {
        _m_prefetchw((const void *)(v10 + 32));
        if ( (_InterlockedXor((volatile signed __int32 *)(v10 + 32), 8u) & 8) != 0 )
        {
          ESM_AddEsmEvent(v10, 118);
        }
        return 1;
      }
      v12 = "Received duplicate Stopped Transfer Events";
      goto LABEL_19;
    }
    v11 = *(_BYTE *)(a2 + 104);
LABEL_15:
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), v11);
    return v4;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 96), *(_BYTE *)(a2 + 104));
  Control_ValidateED0TrbPointerOnMismatch((__int64 *)a2, (__int64 *)a1);
  return v4;
}
