/*
 * XREFs of USBMidiInProcessPin
 * Callers:
 *     <none>
 * Callees:
 *     USBMidiInCopyEvent
 */

__int64 __fastcall USBMidiInProcessPin(PKSPIN Pin)
{
  _QWORD *Context; // rbx
  int v2; // r13d
  __int64 v3; // rsi
  KSPIN_LOCK *v4; // r15
  PKSSTREAM_POINTER LeadingEdgeStreamPointer; // rbp
  KIRQL v6; // r12
  __int64 **v7; // r14
  int *v8; // rbx
  int *v9; // rdi
  __int64 *v10; // rax
  int v11; // r8d
  struct _KSPIN *v12; // r12
  KIRQL v13; // al
  __int64 *v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r8
  _DWORD *Data; // rcx
  int **v18; // rax
  unsigned int v19; // ebx
  int v20; // r8d
  ULONG Remaining; // [rsp+78h] [rbp+10h] BYREF

  Context = Pin->Context;
  v2 = 1;
  v3 = Context[19];
  v4 = Context + 14;
  LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
  v6 = KeAcquireSpinLockRaiseToDpc(Context + 14);
  v7 = (__int64 **)(v3 + 64);
  v8 = (int *)(v3 + 80);
  while ( 1 )
  {
    v9 = (int *)*v7;
    if ( *v7 == (__int64 *)v7 )
    {
      break;
    }
    if ( !LeadingEdgeStreamPointer )
    {
      v19 = 0;
      goto LABEL_28;
    }
    if ( *((__int64 ***)v9 + 1) != v7 || (v10 = *(__int64 **)v9, *(int **)(*(_QWORD *)v9 + 8LL) != v9) )
    {
LABEL_20:
      __fastfail(3u);
    }
    *v7 = v10;
    v10[1] = (__int64)v7;
    v2 = v9[7];
    KeReleaseSpinLock(v4, v6);
    if ( (*((_BYTE *)v9 + 25) & 0xF8) == 0xF8 && (v11 = *(_DWORD *)(v3 + 48)) != 0 )
    {
      KsStreamPointerAdvanceOffsetsAndUnlock(LeadingEdgeStreamPointer, 0, (v11 + 3) & 0xFFFFFFFC, 1u);
      v12 = Pin;
      *(_DWORD *)(v3 + 48) = 0;
      LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(Pin, KSSTREAM_POINTER_STATE_LOCKED);
      if ( !LeadingEdgeStreamPointer )
      {
        v13 = KeAcquireSpinLockRaiseToDpc(v4);
        v14 = *v7;
        if ( (__int64 **)(*v7)[1] != v7 )
        {
          goto LABEL_20;
        }
        *(_QWORD *)v9 = v14;
        *((_QWORD *)v9 + 1) = v7;
        v14[1] = (__int64)v9;
        *v7 = (__int64 *)v9;
        v9 = 0LL;
        KeReleaseSpinLock(v4, v13);
        goto LABEL_17;
      }
    }
    else
    {
      v12 = Pin;
    }
    v15 = *((_QWORD *)v9 + 2);
    v16 = *(_QWORD *)(v3 + 56);
    Data = LeadingEdgeStreamPointer->OffsetOut.Data;
    Remaining = LeadingEdgeStreamPointer->OffsetOut.Remaining;
    USBMidiInCopyEvent(Data, (_BYTE *)v9 + 24, v16, v15, *(_DWORD *)(v3 + 48), &Remaining);
    if ( (v9[6] & 0xF) == 4 && Remaining + 3 <= LeadingEdgeStreamPointer->OffsetOut.Remaining )
    {
      *(_DWORD *)(v3 + 48) = Remaining;
    }
    else
    {
      KsStreamPointerAdvanceOffsetsAndUnlock(LeadingEdgeStreamPointer, 0, (Remaining + 3) & 0xFFFFFFFC, 1u);
      *(_DWORD *)(v3 + 48) = 0;
      LeadingEdgeStreamPointer = KsPinGetLeadingEdgeStreamPointer(v12, KSSTREAM_POINTER_STATE_LOCKED);
    }
    v8 = (int *)(v3 + 80);
LABEL_17:
    v6 = KeAcquireSpinLockRaiseToDpc(v4);
    if ( v9 )
    {
      v18 = *(int ***)(v3 + 88);
      if ( *v18 != v8 )
      {
        goto LABEL_20;
      }
      *(_QWORD *)v9 = v8;
      *((_QWORD *)v9 + 1) = v18;
      *v18 = v9;
      *(_QWORD *)(v3 + 88) = v9;
    }
  }
  if ( LeadingEdgeStreamPointer )
  {
    if ( v2 || (v20 = *(_DWORD *)(v3 + 48)) == 0 )
    {
      KsStreamPointerUnlock(LeadingEdgeStreamPointer, 0);
    }
    else
    {
      KsStreamPointerAdvanceOffsetsAndUnlock(LeadingEdgeStreamPointer, 0, (v20 + 3) & 0xFFFFFFFC, 1u);
      *(_DWORD *)(v3 + 48) = 0;
    }
  }
  v19 = 259;
LABEL_28:
  *(_BYTE *)(v3 + 33) = 0;
  KeReleaseSpinLock(v4, v6);
  return v19;
}
