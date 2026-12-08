/*
 * XREFs of USBMIDICreateEventPackets
 * Callers:
 *     USBMidiOutCreateBulkUrbs
 * Callees:
 *     _guard_dispatch_icall
 *     USBMidiOutCreateFirstByte
 *     USBMidiOutCreateSecondByte
 *     USBMidiOutCreateThirdByte
 *     WPP_RECORDER_AND_TRACE_SF_DDDD
 */

char __fastcall USBMIDICreateEventPackets(PKSSTREAM_POINTER a1, __int64 a2, unsigned int *a3)
{
  PUCHAR Data; // r13
  unsigned int *v4; // r10
  _DWORD *v5; // r14
  __int64 v6; // r8
  PKSSTREAM_POINTER v7; // r12
  __int64 v8; // rdi
  _QWORD *Context; // r9
  unsigned int v10; // ebp
  ULONG v11; // edx
  unsigned int v12; // r15d
  ULONG Remaining; // ebx
  int v14; // esi
  __int64 v15; // rax
  __int64 v16; // r8
  char v17; // dl
  char v18; // r8
  __int64 v20; // [rsp+20h] [rbp-98h]
  __int64 v21; // [rsp+28h] [rbp-90h]
  __int64 v22; // [rsp+30h] [rbp-88h]
  char v23; // [rsp+60h] [rbp-58h]
  unsigned int v24; // [rsp+64h] [rbp-54h]
  char v28; // [rsp+D8h] [rbp+20h]

  Data = a1->OffsetIn.Data;
  v4 = a3;
  v5 = *(_DWORD **)(a2 + 48);
  v6 = a2;
  v7 = a1;
  Context = a1->Pin->Context;
  v24 = *(_DWORD *)(a2 + 36);
  v8 = Context[19];
  LOBYTE(Context) = 0;
  if ( *(_DWORD *)(v8 + 72) )
  {
    if ( (Data[8] & 0xF8) != 0xF8 )
    {
      *v5 = *(_DWORD *)(v8 + 76);
      v10 = *(_DWORD *)(v8 + 72);
      v28 = 0;
      goto LABEL_4;
    }
    v28 = 1;
    *(_BYTE *)(v8 + 68) = 0;
  }
  else
  {
    v28 = 0;
  }
  v10 = 0;
LABEL_4:
  v11 = *((_DWORD *)Data + 1);
  v12 = 0;
  if ( !v11 )
  {
    goto LABEL_32;
  }
  Remaining = 0;
  do
  {
    if ( v12 >= v24 >> 2 )
    {
      break;
    }
    v23 = 0;
    if ( v10 )
    {
      v14 = 1;
    }
    else
    {
      if ( !*(_BYTE *)(v8 + 69) || (v14 = 0, (Data[Remaining + 8] & 0x80u) != 0) )
      {
        v14 = 1;
      }
      *(_BYTE *)v5 = 16 * *(_BYTE *)(v8 + 20);
    }
    do
    {
      if ( Remaining >= *((_DWORD *)Data + 1) )
      {
        break;
      }
      v15 = v10;
      v16 = Remaining;
      ++v10;
      LOBYTE(v16) = Data[Remaining + 8];
      Remaining += v14;
      v23 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64, _QWORD *))USBMidiOutCreateByte[v15])(
              v8,
              v5,
              v16,
              Context);
      v14 = 1;
    }
    while ( !v23 );
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      v17 = 1;
      if ( WPP_GLOBAL_Control->Level >= 5u )
      {
        continue;
      }
    }
    v17 = 0;
    if ( *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v18 = 1;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        continue;
      }
    }
    v18 = 0;
    if ( v17 || v18 )
    {
      WPP_RECORDER_AND_TRACE_SF_DDDD(
        WPP_GLOBAL_Control->Logger,
        v17,
        v18,
        WPP_GLOBAL_Control->AutoLogContext,
        v20,
        v21,
        v22,
        &WPP_e0d5aff66fb93a5753954193075604a1_Traceguids);
    }
    LOBYTE(Context) = v23;
    if ( v23 )
    {
      v10 = 0;
    }
    else
    {
      *(_DWORD *)(v8 + 76) = *v5;
    }
    v11 = *((_DWORD *)Data + 1);
    ++v5;
    ++v12;
  }
  while ( Remaining < v11 );
  v7 = a1;
  v6 = a2;
  v4 = a3;
  if ( !(_BYTE)Context )
  {
LABEL_32:
    --v12;
    goto LABEL_25;
  }
  if ( Remaining == v11 )
  {
LABEL_25:
    Remaining = v7->OffsetIn.Remaining;
    goto LABEL_26;
  }
  *(_DWORD *)&a1->OffsetIn.Data[Remaining + 4] = v11 - Remaining;
LABEL_26:
  *v4 = Remaining;
  if ( v28 )
  {
    *(_BYTE *)(v8 + 68) = 1;
  }
  else
  {
    *(_DWORD *)(v8 + 72) = v10;
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 24) + 36LL) += 4 * v12;
  return (char)Context;
}
