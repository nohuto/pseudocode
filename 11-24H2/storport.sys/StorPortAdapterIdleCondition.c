/*
 * XREFs of StorPortAdapterIdleCondition
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaCallMiniportAdapterControl
 *     RaMiniportIsFeatureSupported
 *     RaUnitLockForwardIo
 */

void __fastcall StorPortAdapterIdleCondition(__int64 a1, ULONG a2, __int64 a3)
{
  signed __int32 v5; // edi
  __int64 v6; // r9
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rcx
  char v10; // dl
  __int64 v11; // r9
  char v12; // al
  __int64 v13; // rax
  void (__fastcall *v14)(__int64, __int64, _DWORD *, __int64); // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  _QWORD *i; // r14
  __int64 v18; // rcx
  _DWORD *v19; // r9
  __int64 v20; // rcx
  _DWORD *v21; // r9
  __int64 v22; // rcx
  _DWORD *v23; // r9
  __int64 v24; // rcx
  _DWORD *v25; // r9
  __int64 v26; // rcx
  _DWORD *v27; // r9
  __int64 v28; // rcx
  _DWORD *v29; // r9
  __int64 v30; // rcx
  _DWORD *v31; // r9
  __int64 v32; // rcx
  _DWORD *v33; // r9
  __int64 v34; // rcx
  _DWORD *v35; // r9
  __int64 v36; // rcx
  _DWORD *v37; // r9
  __int64 v38; // rcx
  _DWORD *v39; // r9
  __int64 v40; // rcx
  _DWORD *v41; // r9
  __int64 v42; // rcx
  _DWORD *v43; // r9
  __int64 v44; // rcx
  _DWORD *v45; // r9
  __int64 v46; // rcx
  _DWORD *v47; // r9
  __int64 v48; // rcx
  _DWORD *v49; // r9
  __int64 v50; // rcx
  _DWORD *v51; // r9
  __int64 v52; // rcx
  _DWORD *v53; // r9
  __int64 v54; // [rsp+20h] [rbp-58h]
  __int64 v55; // [rsp+28h] [rbp-50h]
  _DWORD v56[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v57; // [rsp+38h] [rbp-40h]
  ULONG v58; // [rsp+40h] [rbp-38h]
  char v59; // [rsp+44h] [rbp-34h]
  __int16 v60; // [rsp+45h] [rbp-33h]
  char v61; // [rsp+47h] [rbp-31h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( StorEtwLoggingEnabled && (byte_140176522 & 0x10) != 0 )
  {
    McTemplateK0pqq_EtwWriteTransfer(
      a1,
      &EventAdapterIdleConditionStart,
      a3,
      **(_QWORD **)(a1 + 4960),
      *(_DWORD *)(a1 + 56),
      a2);
  }
  _interlockedbittestandreset((volatile signed __int32 *)(*(_QWORD *)(a1 + 4960) + 20LL), 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 988));
  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 136), &LockHandle);
    for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
    {
      RaUnitLockForwardIo((__int64)(i - 8), 4);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (qword_140175460 & 0x200) != 0 )
  {
    v6 = *(unsigned int *)(a1 + 56);
    if ( *(_DWORD *)a1 != 1314275652 )
    {
      v7 = *(_DWORD *)(a1 + 4932);
      if ( v7 )
      {
        v8 = *(_QWORD *)(a1 + 4936);
        if ( v8 )
        {
          v9 = v8 + 48LL * (_InterlockedIncrement((volatile signed __int32 *)(a1 + 4928)) % v7);
          *(_DWORD *)v9 = 6;
          *(_QWORD *)(v9 + 40) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(v9 + 16) = v5;
          *(_QWORD *)(v9 + 8) = retaddr;
          *(_QWORD *)(v9 + 24) = a1;
          *(_QWORD *)(v9 + 32) = v6;
        }
      }
    }
  }
  v10 = *(_BYTE *)(a1 + 624);
  if ( (v10 & 0x20) == 0 )
  {
    *(_QWORD *)(a1 + 668) = 0LL;
    *(_QWORD *)(a1 + 676) = 0LL;
    *(_QWORD *)(a1 + 684) = 0LL;
    *(_QWORD *)(a1 + 692) = 0LL;
    *(_DWORD *)(a1 + 664) = 19;
    if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
    {
      *v19 = 20;
    }
    if ( RaMiniportIsFeatureSupported(v18, 3) )
    {
      *v23 = 21;
    }
    if ( RaMiniportIsFeatureSupported(v22, 5) )
    {
      *v25 = 22;
    }
    if ( RaMiniportIsFeatureSupported(v24, 6) )
    {
      *v27 = 23;
    }
    if ( RaMiniportIsFeatureSupported(v26, 7) )
    {
      *v29 = 24;
    }
    if ( RaMiniportIsFeatureSupported(v28, 8) )
    {
      *v31 = 25;
    }
    if ( RaMiniportIsFeatureSupported(v30, 9) )
    {
      *v33 = 26;
    }
    if ( RaMiniportIsFeatureSupported(v32, 10) )
    {
      *v35 = 27;
    }
    if ( RaMiniportIsFeatureSupported(v34, 12) )
    {
      *v37 = 28;
    }
    if ( (int)RaCallMiniportAdapterControl(v36, 0LL, (__int64)v37) < 0 )
    {
      goto LABEL_16;
    }
    *(_BYTE *)(a1 + 624) |= 0x20u;
    v10 = *(_BYTE *)(a1 + 624);
  }
  v11 = a1 + 376;
  v12 = *(_BYTE *)(a1 + 676);
  if ( !v12 )
  {
    goto LABEL_16;
  }
  if ( (v10 & 0x20) != 0 )
  {
    goto LABEL_13;
  }
  *(_QWORD *)(a1 + 668) = 0LL;
  *(_QWORD *)(a1 + 676) = 0LL;
  *(_QWORD *)(a1 + 684) = 0LL;
  *(_QWORD *)(a1 + 692) = 0LL;
  *(_DWORD *)(a1 + 664) = 19;
  if ( RaMiniportIsFeatureSupported(a1 + 376, 2) )
  {
    *v21 = 20;
  }
  if ( RaMiniportIsFeatureSupported(v20, 3) )
  {
    *v39 = 21;
  }
  if ( RaMiniportIsFeatureSupported(v38, 5) )
  {
    *v41 = 22;
  }
  if ( RaMiniportIsFeatureSupported(v40, 6) )
  {
    *v43 = 23;
  }
  if ( RaMiniportIsFeatureSupported(v42, 7) )
  {
    *v45 = 24;
  }
  if ( RaMiniportIsFeatureSupported(v44, 8) )
  {
    *v47 = 25;
  }
  if ( RaMiniportIsFeatureSupported(v46, 9) )
  {
    *v49 = 26;
  }
  if ( RaMiniportIsFeatureSupported(v48, 10) )
  {
    *v51 = 27;
  }
  if ( RaMiniportIsFeatureSupported(v50, 12) )
  {
    *v53 = 28;
  }
  if ( (int)RaCallMiniportAdapterControl(v52, 0LL, (__int64)v53) >= 0 )
  {
    *(_BYTE *)(a1 + 624) |= 0x20u;
    v12 = *(_BYTE *)(a1 + 676);
LABEL_13:
    if ( v12 )
    {
      v13 = *(_QWORD *)(a1 + 608);
      v60 = 0;
      v61 = 0;
      v56[0] = 1;
      v56[1] = 24;
      v57 = 0LL;
      v58 = a2;
      v59 = 0;
      v14 = *(void (__fastcall **)(__int64, __int64, _DWORD *, __int64))(v13 + 120);
      if ( v14 )
      {
        v14(*(_QWORD *)(a1 + 616) + 16LL, 8LL, v56, v11);
      }
    }
  }
LABEL_16:
  PoFxCompleteIdleCondition(**(POHANDLE **)(a1 + 4960), a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_140176522 & 0x10) != 0 )
    {
      LODWORD(v55) = a2;
      LODWORD(v54) = *(_DWORD *)(a1 + 56);
      McTemplateK0pqq_EtwWriteTransfer(v15, &EventAdapterIdleConditionStop, v16, **(_QWORD **)(a1 + 4960), v54, v55);
    }
  }
}
