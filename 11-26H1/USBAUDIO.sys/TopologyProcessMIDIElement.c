/*
 * XREFs of TopologyProcessMIDIElement
 * Callers:
 *     TopologyBuildFilterTopology
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall TopologyProcessMIDIElement(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        unsigned int *a6)
{
  _DWORD *v6; // rax
  __int64 v7; // r11
  unsigned int *v8; // rcx
  unsigned int v9; // ebp
  int v10; // r15d
  int v11; // r10d
  int v14; // esi
  char v15; // r12
  unsigned int v16; // edi
  __int64 v17; // rbx
  int v18; // ecx
  __int64 v19; // r9
  GUID *v20; // rdx
  int v21; // eax
  const GUID *v22; // rcx
  __int64 v23; // r8
  int v24; // eax
  __int64 i; // rdx
  __int64 v26; // rcx
  int v27; // ebp

  v6 = a6;
  v7 = a1;
  v8 = a5;
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 64);
  v11 = 0;
  v14 = *a6;
  v15 = 1;
  v16 = *a5;
  v17 = a4 + 16LL * *a6;
  if ( v10 )
  {
    do
    {
      if ( v11 < 0 )
      {
        break;
      }
      v18 = v10 - (v10 & (v10 - 1));
      v10 &= v10 - 1;
      v19 = 168LL * v16;
      *(_DWORD *)(v19 + a3 + 80) = *(_DWORD *)(a2 + 16);
      switch ( v18 )
      {
        case 1:
          v20 = (GUID *)&unk_140028460;
          v21 = 26;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          v23 = 0LL;
          break;
        case 2:
          v20 = (GUID *)&unk_140028470;
          v21 = 27;
          v23 = 1LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 4:
          v20 = (GUID *)&unk_140028430;
          v21 = 28;
          v23 = 2LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 8:
          v20 = (GUID *)&unk_1400284D0;
          v21 = 29;
          v23 = 3LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 16:
          v20 = (GUID *)&unk_140028450;
          v21 = 30;
          v23 = 4LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 32:
          v20 = (GUID *)&unk_1400284A0;
          v21 = 31;
          v23 = 5LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 64:
          v20 = (GUID *)&unk_140028480;
          v21 = 32;
          v23 = 6LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 128:
          v20 = (GUID *)&unk_1400284C0;
          v21 = 33;
          v23 = 7LL;
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          break;
        case 256:
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          v21 = 34;
          v20 = (GUID *)&unk_140028440;
          v23 = 8LL;
          break;
        case 512:
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          v21 = 35;
          v20 = (GUID *)&unk_140028490;
          v23 = 9LL;
          break;
        case 1024:
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          v21 = 36;
          v20 = (GUID *)&unk_140028410;
          v23 = 10LL;
          break;
        case 2048:
          v22 = &KSNODETYPE_MIDI_ELEMENT;
          v21 = 37;
          v20 = (GUID *)&unk_140028400;
          v23 = 11LL;
          break;
        default:
          v22 = NodeDescriptorInfo[0];
          v21 = 0;
          v20 = &GUID_NULL;
          v23 = 4294967270LL;
          break;
      }
      *(_DWORD *)(v19 + a3 + 76) = v21;
      *(_QWORD *)(v19 + a3 + 8) = v22;
      *(_QWORD *)(v19 + a3 + 16) = v20;
      if ( v21 )
      {
        v24 = ((__int64 (__fastcall *)(__int64, __int64, __int64))MIDIElementProcessRtn[v23])(v7, a2, a3);
        v7 = a1;
        v11 = v24;
      }
      if ( v15 )
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 32); v17 += 16LL )
        {
          v26 = 3 * i;
          ++v14;
          i = (unsigned int)(i + 1);
          *(_QWORD *)v17 = *(unsigned int *)(*(_QWORD *)(a2 + 56) + 4 * v26);
          *(_DWORD *)(v17 + 8) = v16;
          *(_DWORD *)(v17 + 12) = 1;
        }
        v15 = 0;
      }
      else
      {
        *(_DWORD *)v17 = v9;
        *(_DWORD *)(v17 + 4) = 0;
        *(_DWORD *)(v17 + 8) = v16;
        *(_DWORD *)(v17 + 12) = 1;
        v17 += 16LL;
        ++v14;
      }
      v27 = v16++;
      v9 = v27 | 0x80000000;
    }
    while ( v10 );
    v6 = a6;
    v8 = a5;
  }
  *v8 = v16;
  *v6 = v14;
  return 0LL;
}
