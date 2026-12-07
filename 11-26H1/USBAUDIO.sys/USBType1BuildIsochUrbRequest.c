/*
 * XREFs of USBType1BuildIsochUrbRequest
 * Callers:
 *     USBType1LockDelay
 *     USBType1ProcessStreamPointer
 * Callees:
 *     KsGateTurnInputOff
 *     memset
 *     USBType1SaveLeftovers
 *     WPP_RECORDER_AND_TRACE_SF_qqd
 */

__int64 __fastcall USBType1BuildIsochUrbRequest(PKSSTREAM_POINTER StreamPointer, __int64 (__fastcall *a2)())
{
  PKSSTREAM_POINTER v2; // rbx
  __int64 Context; // rbp
  char v4; // r9
  ULONG Remaining; // esi
  char v6; // r12
  bool v7; // r8
  __int64 v8; // r13
  NTSTATUS v9; // eax
  unsigned int v10; // edi
  KSPIN_LOCK *v11; // r14
  PVOID *v12; // rax
  PVOID *v13; // r9
  unsigned int v14; // r15d
  size_t v15; // r8
  PVOID *v16; // rax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  char v19; // bp
  __int64 v20; // rbx
  ULONG v21; // r12d
  int v22; // r8d
  int v23; // edi
  unsigned int v24; // ecx
  KIRQL v25; // dl
  NTSTATUS v26; // eax
  bool v27; // zf
  __int64 v28; // r15
  unsigned int *v29; // rbx
  __int64 v30; // rax
  _IRP *v31; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _IO_STACK_LOCATION *v33; // rax
  KIRQL v34; // al
  _QWORD *v35; // rcx
  char v36; // dl
  char v37; // r8
  PVOID v38; // rdx
  KIRQL v40; // al
  _QWORD *v41; // rax
  int v42; // eax
  KIRQL v43; // bl
  struct _KSGATE *v44; // rax
  __int64 v45; // [rsp+20h] [rbp-C8h]
  __int64 v46; // [rsp+28h] [rbp-C0h]
  __int64 v47; // [rsp+30h] [rbp-B8h]
  __int64 v48; // [rsp+38h] [rbp-B0h]
  bool v49; // [rsp+60h] [rbp-88h]
  unsigned __int32 v50; // [rsp+64h] [rbp-84h]
  _WORD *v51; // [rsp+68h] [rbp-80h]
  PVOID *v52; // [rsp+70h] [rbp-78h]
  __int64 v53; // [rsp+78h] [rbp-70h]
  __int64 v54; // [rsp+80h] [rbp-68h]
  PKSPIN Pin; // [rsp+88h] [rbp-60h]
  PVOID Entry; // [rsp+90h] [rbp-58h] BYREF
  PVOID *p_Entry; // [rsp+98h] [rbp-50h]
  __int64 (__fastcall *v59)(); // [rsp+F8h] [rbp+10h]
  char v60; // [rsp+100h] [rbp+18h]
  bool v61; // [rsp+108h] [rbp+20h]

  v59 = a2;
  v2 = StreamPointer;
  Pin = StreamPointer->Pin;
  Context = (__int64)Pin->Context;
  v4 = a2 == USBType1MsCompleteCallback;
  Remaining = StreamPointer->OffsetIn.Remaining;
  v6 = 0;
  v54 = Context;
  v7 = 0;
  v49 = a2 == USBType1MsCompleteCallback;
  v8 = *(_QWORD *)(Context + 152);
  v53 = *(_QWORD *)(Context + 16);
  v60 = 0;
  v61 = 0;
  v9 = 0;
  v50 = 0;
  v10 = *(_DWORD *)(v8 + 8)
      * (((unsigned int)(*(_DWORD *)(v8 + 128) + *(_DWORD *)(v8 + 136)) >= 0xFA0000) + *(_DWORD *)(v8 + 132));
  p_Entry = &Entry;
  Entry = &Entry;
  if ( Remaining < v10 )
  {
    goto LABEL_22;
  }
  v11 = (KSPIN_LOCK *)(Context + 112);
  while ( v9 >= 0 && !v6 )
  {
    if ( a2 == USBType1MsCompleteCallback )
    {
      v13 = (PVOID *)v2->Context;
      v14 = 1;
      v15 = 164LL;
    }
    else
    {
      v12 = (PVOID *)ExAllocateFromNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v8 + 152));
      a2 = v59;
      v13 = v12;
      v14 = 32;
      v9 = v50;
      v15 = 536LL;
    }
    v52 = v13;
    if ( !v13 )
    {
      goto LABEL_58;
    }
    v16 = p_Entry;
    if ( *p_Entry != &Entry )
    {
LABEL_71:
      __fastfail(3u);
    }
    v17 = v13[3];
    *v13 = &Entry;
    v13[1] = v16;
    *v16 = v13;
    p_Entry = v13;
    v51 = v17;
    memset(v17, 0, v15);
    v18 = v51;
    v51[1] = 10;
    *((_QWORD *)v51 + 3) = *(_QWORD *)(v8 + 64);
    *((_QWORD *)v51 + 5) = v2->OffsetIn.Data;
    if ( *(_BYTE *)(v8 + 112) )
    {
      *((_DWORD *)v51 + 32) = *(_DWORD *)(v8 + 928);
    }
    else
    {
      *((_DWORD *)v51 + 8) = 4;
    }
    v19 = v60;
    v20 = 0LL;
    v21 = 0;
    do
    {
      if ( Remaining < v10 || v19 )
      {
        break;
      }
      Remaining -= v10;
      *(_DWORD *)&v18[6 * v20 + 70] = v21;
      v21 += v10;
      v22 = *(_DWORD *)(v8 + 136);
      v23 = *(_DWORD *)(v8 + 132);
      v24 = (v22 + *(_DWORD *)(v8 + 128)) % 0xFA0000u;
      *(_DWORD *)(v8 + 128) = v24;
      v10 = *(_DWORD *)(v8 + 8) * ((v22 + v24 >= 0xFA0000) + v23);
      v25 = KeAcquireSpinLockRaiseToDpc(v11);
      if ( *(_BYTE *)(v8 + 112) )
      {
        v27 = (*(_DWORD *)(v8 + 932))-- == 1;
        if ( v27 )
        {
          v42 = *(_DWORD *)(v8 + 924);
          v19 = 1;
          ++*(_DWORD *)(v8 + 928);
          *(_DWORD *)(v8 + 932) = v42;
        }
        else
        {
          v19 = 0;
          ++*(_DWORD *)(v8 + 928);
        }
      }
      KeReleaseSpinLock(v11, v25);
      v18 = v51;
      v20 = (unsigned int)(v20 + 1);
    }
    while ( (unsigned int)v20 < v14 );
    *((_DWORD *)v18 + 33) = v20;
    *((_DWORD *)v18 + 9) = v21;
    v60 = v19;
    Context = v54;
    *v18 = 12 * v20 + 152;
    a2 = v59;
    *((_DWORD *)v52 + 9) = v21;
    if ( v59 == USBType1MsCompleteCallback || (char *)v59 == (char *)&USBType1LockDelayCompleteCallback )
    {
      v2 = StreamPointer;
      v52[5] = StreamPointer;
      StreamPointer->OffsetIn.Data += v21;
      StreamPointer->OffsetIn.Remaining -= v21;
      v9 = v50;
LABEL_57:
      v6 = v60;
LABEL_58:
      v7 = v61;
      goto LABEL_20;
    }
    v2 = StreamPointer;
    v52[5] = 0LL;
    v9 = KsStreamPointerClone(StreamPointer, 0LL, 0, (PKSSTREAM_POINTER *)v52 + 5);
    v50 = v9;
    if ( v9 < 0 )
    {
      a2 = v59;
      goto LABEL_57;
    }
    v26 = KsStreamPointerAdvanceOffsets(StreamPointer, v21, 0, 0);
    v6 = v60;
    a2 = v59;
    v27 = v26 == 0;
    v9 = v50;
    v7 = v27;
    v61 = v27;
LABEL_20:
    if ( Remaining < v10 )
    {
      goto LABEL_21;
    }
  }
  v7 = v61;
LABEL_21:
  v4 = v49;
LABEL_22:
  if ( (char *)a2 != (char *)&USBType1LockDelayCompleteCallback )
  {
    if ( Remaining )
    {
      if ( v6 )
      {
        if ( a2 != USBType1MsCompleteCallback )
        {
LABEL_25:
          KsStreamPointerUnlock(v2, 0);
        }
      }
      else
      {
        USBType1SaveLeftovers(Context, v2, Remaining, v10, v4);
      }
    }
    else if ( v7 )
    {
      goto LABEL_25;
    }
  }
  v28 = Context + 64;
  while ( 1 )
  {
    v29 = (unsigned int *)Entry;
    if ( Entry == &Entry || !*((_QWORD *)Entry + 5) )
    {
      break;
    }
    if ( *((PVOID **)Entry + 1) != &Entry )
    {
      goto LABEL_71;
    }
    v30 = *(_QWORD *)Entry;
    if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry )
    {
      goto LABEL_71;
    }
    Entry = *(PVOID *)Entry;
    *(_QWORD *)(v30 + 8) = &Entry;
    v31 = (_IRP *)*((_QWORD *)v29 + 2);
    CurrentStackLocation = v31->Tail.Overlay.CurrentStackLocation;
    IoInitializeIrp(v31, 72 * *(char *)(*(_QWORD *)(v53 + 40) + 76LL) + 208, *(_BYTE *)(*(_QWORD *)(v53 + 40) + 76LL));
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *((_QWORD *)v29 + 3);
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2228227;
    v33 = v31->Tail.Overlay.CurrentStackLocation;
    v33[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)v59;
    v33[-1].Context = v29;
    v33[-1].Control = -32;
    _InterlockedIncrement((volatile signed __int32 *)(Context + 56));
    if ( (char *)v59 != (char *)&USBType1LockDelayCompleteCallback )
    {
      v34 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
      *(_QWORD *)(Context + 80) += v29[9];
      v35 = *(_QWORD **)(Context + 72);
      if ( *v35 != v28 )
      {
        goto LABEL_71;
      }
      *((_QWORD *)v29 + 1) = v35;
      *(_QWORD *)v29 = v28;
      *v35 = v29;
      *(_QWORD *)(Context + 72) = v29;
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v34);
    }
    v36 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v37 = *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v36 || v37 )
    {
      WPP_RECORDER_AND_TRACE_SF_qqd(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        WPP_GLOBAL_Control->AutoLogContext,
        v45,
        v46,
        v47,
        v48);
    }
    if ( IofCallDriver(*(PDEVICE_OBJECT *)(v53 + 40), *((PIRP *)v29 + 2)) >= 0
      && (char *)v59 != (char *)&USBType1LockDelayCompleteCallback )
    {
      v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
      *(_BYTE *)(Context + 45) = 1;
      KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v40);
    }
    v50 = 0;
  }
  while ( 1 )
  {
    v38 = Entry;
    if ( Entry == &Entry )
    {
      break;
    }
    if ( *((PVOID **)Entry + 1) != &Entry )
    {
      goto LABEL_71;
    }
    v41 = *(_QWORD **)Entry;
    if ( *(PVOID *)(*(_QWORD *)Entry + 8LL) != Entry )
    {
      goto LABEL_71;
    }
    Entry = *(PVOID *)Entry;
    v41[1] = &Entry;
    ExFreeToNPagedLookasideList(*(PNPAGED_LOOKASIDE_LIST *)(v8 + 152), v38);
  }
  if ( v6 )
  {
    v43 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Context + 112));
    *(_BYTE *)(Context + 44) = 1;
    v44 = KsPinGetAndGate(Pin);
    KsGateTurnInputOff(v44);
    KeReleaseSpinLock((PKSPIN_LOCK)(Context + 112), v43);
  }
  return v50;
}
