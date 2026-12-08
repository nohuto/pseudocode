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
  unsigned int *v3; // r11
  PUCHAR Data; // r13
  __int64 v5; // r10
  _DWORD *v6; // r15
  PKSSTREAM_POINTER v7; // r8
  unsigned int v8; // eax
  __int64 v9; // rdi
  char v10; // r12
  unsigned int v11; // ebp
  ULONG v12; // edx
  ULONG Remaining; // ebx
  unsigned int v14; // r14d
  int v15; // esi
  __int64 v16; // rax
  __int64 v17; // r8
  char v18; // dl
  char v19; // r8
  __int64 v21; // [rsp+20h] [rbp-98h]
  __int64 v22; // [rsp+28h] [rbp-90h]
  __int64 v23; // [rsp+30h] [rbp-88h]
  unsigned int v24; // [rsp+60h] [rbp-58h]
  char v28; // [rsp+D8h] [rbp+20h]

  v3 = a3;
  Data = a1->OffsetIn.Data;
  v5 = a2;
  v6 = *(_DWORD **)(a2 + 48);
  v7 = a1;
  v8 = *(_DWORD *)(a2 + 36) >> 2;
  v24 = v8;
  v9 = *((_QWORD *)a1->Pin->Context + 19);
  v10 = 0;
  v28 = 0;
  if ( !*(_DWORD *)(v9 + 72) )
  {
    goto LABEL_2;
  }
  if ( (Data[8] & 0xF8) == 0xF8 )
  {
    v8 = *(_DWORD *)(a2 + 36) >> 2;
    v28 = 1;
    *(_BYTE *)(v9 + 68) = 0;
LABEL_2:
    v11 = 0;
    goto LABEL_3;
  }
  *v6 = *(_DWORD *)(v9 + 76);
  v11 = *(_DWORD *)(v9 + 72);
  v28 = 0;
LABEL_3:
  v12 = *((_DWORD *)Data + 1);
  Remaining = 0;
  v14 = 0;
  if ( v12 )
  {
    do
    {
      if ( v14 >= v8 )
      {
        break;
      }
      v10 = 0;
      if ( v11 )
      {
        v15 = 1;
      }
      else
      {
        if ( !*(_BYTE *)(v9 + 69) || (v15 = 0, (Data[Remaining + 8] & 0x80u) != 0) )
        {
          v15 = 1;
        }
        *(_BYTE *)v6 = 16 * *(_BYTE *)(v9 + 20);
      }
      do
      {
        if ( Remaining >= *((_DWORD *)Data + 1) )
        {
          break;
        }
        v16 = v11;
        v17 = Remaining;
        ++v11;
        LOBYTE(v17) = Data[Remaining + 8];
        Remaining += v15;
        v10 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64))USBMidiOutCreateByte[v16])(v9, v6, v17);
        v15 = 1;
      }
      while ( !v10 );
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
      {
        v18 = 1;
        if ( WPP_GLOBAL_Control->Level >= 5u )
        {
          continue;
        }
      }
      v18 = 0;
      if ( *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = 1;
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          continue;
        }
      }
      v19 = 0;
      if ( v18 || v19 )
      {
        WPP_RECORDER_AND_TRACE_SF_DDDD(
          WPP_GLOBAL_Control->Logger,
          v18,
          v19,
          WPP_GLOBAL_Control->AutoLogContext,
          v21,
          v22,
          v23,
          &WPP_160761009c1d35234741f0cea15a2a9d_Traceguids);
      }
      if ( v10 )
      {
        v11 = 0;
      }
      else
      {
        *(_DWORD *)(v9 + 76) = *v6;
      }
      v12 = *((_DWORD *)Data + 1);
      ++v6;
      v8 = v24;
      ++v14;
    }
    while ( Remaining < v12 );
    v5 = a2;
    v3 = a3;
    if ( v10 )
    {
      if ( Remaining == v12 )
      {
        Remaining = a1->OffsetIn.Remaining;
      }
      else
      {
        *(_DWORD *)&a1->OffsetIn.Data[Remaining + 4] = v12 - Remaining;
      }
      goto LABEL_24;
    }
    v7 = a1;
  }
  Remaining = v7->OffsetIn.Remaining;
  --v14;
LABEL_24:
  *v3 = Remaining;
  if ( v28 )
  {
    *(_BYTE *)(v9 + 68) = 1;
  }
  else
  {
    *(_DWORD *)(v9 + 72) = v11;
  }
  *(_DWORD *)(*(_QWORD *)(v5 + 24) + 36LL) += 4 * v14;
  return v10;
}
