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

char __fastcall USBMIDICreateEventPackets(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // r13
  unsigned int *v4; // r10
  _DWORD *v5; // r14
  __int64 v6; // r8
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r9
  unsigned int v10; // ebp
  unsigned int v11; // edx
  unsigned int v12; // r15d
  unsigned int v13; // ebx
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

  v3 = *(_QWORD *)(a1 + 32);
  v4 = a3;
  v5 = *(_DWORD **)(a2 + 48);
  v6 = a2;
  v7 = a1;
  v9 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  v24 = *(_DWORD *)(a2 + 36);
  v8 = *(_QWORD *)(v9 + 152);
  LOBYTE(v9) = 0;
  if ( *(_DWORD *)(v8 + 72) )
  {
    if ( (*(_BYTE *)(v3 + 8) & 0xF8) != 0xF8 )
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
  v11 = *(_DWORD *)(v3 + 4);
  v12 = 0;
  if ( !v11 )
  {
    goto LABEL_32;
  }
  v13 = 0;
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
      if ( !*(_BYTE *)(v8 + 69) || (v14 = 0, *(char *)(v13 + v3 + 8) < 0) )
      {
        v14 = 1;
      }
      *(_BYTE *)v5 = 16 * *(_BYTE *)(v8 + 20);
    }
    do
    {
      if ( v13 >= *(_DWORD *)(v3 + 4) )
      {
        break;
      }
      v15 = v10;
      v16 = v13;
      ++v10;
      LOBYTE(v16) = *(_BYTE *)(v13 + v3 + 8);
      v13 += v14;
      v23 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64, __int64))USBMidiOutCreateByte[v15])(v8, v5, v16, v9);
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
    LOBYTE(v9) = v23;
    if ( v23 )
    {
      v10 = 0;
    }
    else
    {
      *(_DWORD *)(v8 + 76) = *v5;
    }
    v11 = *(_DWORD *)(v3 + 4);
    ++v5;
    ++v12;
  }
  while ( v13 < v11 );
  v7 = a1;
  v6 = a2;
  v4 = a3;
  if ( !(_BYTE)v9 )
  {
LABEL_32:
    --v12;
    goto LABEL_25;
  }
  if ( v13 == v11 )
  {
LABEL_25:
    v13 = *(_DWORD *)(v7 + 44);
    goto LABEL_26;
  }
  *(_DWORD *)(*(_QWORD *)(a1 + 32) + v13 + 4LL) = v11 - v13;
LABEL_26:
  *v4 = v13;
  if ( v28 )
  {
    *(_BYTE *)(v8 + 68) = 1;
  }
  else
  {
    *(_DWORD *)(v8 + 72) = v10;
  }
  *(_DWORD *)(*(_QWORD *)(v6 + 24) + 36LL) += 4 * v12;
  return v9;
}
