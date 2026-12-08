/*
 * XREFs of RtlpWalkHeap
 * Callers:
 *     RtlpHpTagDestroyHeap
 *     RtlpWalkHeapInternal
 *     RtlWalkHeap
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlDebugWalkHeap
 *     RtlpLogHeapWalkEvent
 *     RtlpSetHeapWalkEntryOverheadBytes
 *     RtlpWalkLFHBlock
 *     RtlpWalkLowFragHeapSegment
 */

__int64 __fastcall RtlpWalkHeap(__int64 a1, PRTL_HEAP_WALK_ENTRY a2, char a3)
{
  _QWORD *DataAddress; // rcx
  USHORT v7; // r14
  USHORT v8; // r15
  USHORT Flags; // dx
  _DWORD *SharedData; // rcx
  _BYTE *v11; // rcx
  unsigned int v12; // edi
  char *v14; // rbp
  char *v15; // rbp
  int v16; // ecx
  __int64 v17; // rax
  __int64 v18; // rdx
  char v19; // cl
  __int64 v20; // rax
  __int64 v21; // rax
  char *v22; // rbp
  char v23; // al
  __int64 v24; // rax
  char v25; // al
  char *v26; // rax
  char v27; // al
  int v28; // r8d
  __int64 v29; // r9
  unsigned __int16 v30; // dx
  char v31; // cl
  unsigned __int64 v32; // rcx
  char v33; // cl
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  int v36; // edx
  int v37; // ecx
  int v38; // ecx
  int v39; // eax
  bool v40; // zf
  _QWORD *v41; // rdx
  _QWORD *v42; // rax
  _QWORD *v43; // r8
  _QWORD *v44; // rax
  __int64 v45; // rdx
  int v46; // eax
  ULONG v47; // eax
  __int64 v48; // rbp
  int v49; // eax
  __int64 v50; // rax
  USHORT *v51; // rcx
  SIZE_T *v52; // rax
  __int64 v53; // rbp
  int v54; // eax
  SIZE_T v55; // rcx
  int v56; // eax
  SIZE_T v57; // rax
  __int64 v58; // rdx
  unsigned int v59; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 116) & 0x1000000) != 0 )
  {
    return ((__int64 (*)(void))qword_1801D15C8)();
  }
  if ( (((*(_DWORD *)(a1 + 112) & 0x61000000) != 0) & !_bittest((const signed __int32 *)(a1 + 112), 0x1Cu)) != 0
    && !RtlDebugWalkHeap((_DWORD *)a1) )
  {
    v59 = -1073741811;
    goto LABEL_10;
  }
  DataAddress = a2->DataAddress;
  v7 = 0;
  v59 = 0;
  LOBYTE(v8) = 1;
  if ( !DataAddress )
  {
    v45 = a1;
    goto LABEL_134;
  }
  Flags = a2->Flags;
  if ( (Flags & 0x1002) != 0 )
  {
    if ( (Flags & 2) == 0 || *(_BYTE *)(a1 + 418) != 2 || DataAddress != *(_QWORD **)(a1 + 408) )
    {
      if ( a3 && (Flags & 2) != 0 )
      {
        v22 = (char *)DataAddress[8];
        goto LABEL_39;
      }
      v40 = (Flags & 0x1000) == 0;
      v41 = (_QWORD *)(a1 + 288);
      v22 = (char *)DataAddress + a2->DataSize;
      if ( !v40 )
      {
        v42 = (_QWORD *)*v41;
        v43 = DataAddress - 6;
        while ( v42 != v41 )
        {
          DataAddress = v42 - 3;
          if ( v42[3] <= (unsigned __int64)v43 && (unsigned __int64)v43 <= DataAddress[9] )
          {
            goto LABEL_124;
          }
          v42 = (_QWORD *)*v42;
        }
        DataAddress = 0LL;
      }
LABEL_124:
      if ( a3 && (unsigned __int64)v22 < DataAddress[9] )
      {
        goto LABEL_39;
      }
      v44 = (_QWORD *)DataAddress[3];
      if ( v44 != v41 )
      {
        v45 = (__int64)(v44 - 3);
        goto LABEL_134;
      }
      if ( *(_BYTE *)(a1 + 418) == 2 )
      {
        v45 = *(_QWORD *)(a1 + 408);
        goto LABEL_134;
      }
    }
    v45 = 0LL;
    goto LABEL_134;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      if ( *(_BYTE *)(a1 + 418) == 2
        && *(_QWORD *)(a1 + 408)
        && RtlpWalkLFHBlock(a1, (__int64)a2)
        && (a2->Flags & 0x2000) == 0 )
      {
        goto LABEL_10;
      }
      v14 = (char *)a2->DataAddress;
      if ( (a2->Flags & 1) != 0 )
      {
        v15 = v14 - 16;
        _m_prefetchw(v15);
        if ( v15[15] == 5 )
        {
          v15 -= 16 * (unsigned __int8)v15[14];
        }
        v19 = v15[15];
        if ( v19 == 4 )
        {
          v53 = *((_QWORD *)v15 - 6);
          if ( v53 == a1 + 272 )
          {
LABEL_180:
            v59 = -2147483622;
            goto LABEL_10;
          }
          v22 = (char *)(v53 + 48);
          goto LABEL_39;
        }
        v20 = (unsigned __int8)v15[14];
        if ( (_BYTE)v20 )
        {
          v18 = ((unsigned __int64)v15 & 0xFFFFFFFFFFFF0000uLL) - (v20 << 16) + 0x10000;
        }
        else
        {
          v18 = a1;
        }
        if ( !v18 )
        {
          goto LABEL_22;
        }
        if ( v19 != 3 )
        {
          if ( *(_DWORD *)(a1 + 124) )
          {
            LODWORD(v21) = *((_DWORD *)v15 + 2);
            if ( ((unsigned int)v21 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v21) = *(_WORD *)(a1 + 136) ^ v21;
            }
          }
          else
          {
            LOWORD(v21) = *((_WORD *)v15 + 4);
          }
          v21 = (unsigned __int16)v21;
          goto LABEL_38;
        }
      }
      else
      {
        v15 = v14 - 32;
        if ( *(_DWORD *)(a1 + 124) )
        {
          v16 = *((_DWORD *)v15 + 2);
          if ( (v16 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LOWORD(v16) = *(_WORD *)(a1 + 136) ^ v16;
          }
        }
        else
        {
          LOWORD(v16) = *((_WORD *)v15 + 4);
        }
        v17 = (unsigned __int8)v15[14];
        if ( (_BYTE)v17 )
        {
          v18 = ((unsigned __int64)v15 & 0xFFFFFFFFFFFF0000uLL) - (v17 << 16) + 0x10000;
        }
        else
        {
          v18 = a1;
        }
        if ( !v18 )
        {
LABEL_22:
          v59 = -1073741503;
          goto LABEL_10;
        }
        if ( v15[15] != 3 )
        {
          v21 = (unsigned __int16)v16;
LABEL_38:
          v22 = &v15[16 * v21];
          goto LABEL_39;
        }
      }
      if ( (unsigned __int64)&v15[*((_QWORD *)v15 + 7) + 64] >= *(_QWORD *)(v18 + 72) )
      {
        v58 = *(_QWORD *)(v18 + 24);
        if ( v58 == a1 + 288 )
        {
          goto LABEL_143;
        }
        v45 = v58 - 24;
LABEL_134:
        v22 = 0LL;
        if ( !v45 )
        {
LABEL_143:
          v48 = *(_QWORD *)(a1 + 272);
          if ( v48 == a1 + 272 )
          {
            goto LABEL_180;
          }
          v22 = (char *)(v48 + 48);
        }
        else
        {
          if ( *(_BYTE *)(a1 + 418) == 2 && v45 == *(_QWORD *)(a1 + 408) )
          {
            RtlpWalkLowFragHeapSegment(a1, (__int64)a2, &v59);
            goto LABEL_10;
          }
          a2->DataAddress = (PVOID)v45;
          if ( *(_DWORD *)(a1 + 124) )
          {
            v46 = *(_DWORD *)(v45 + 8);
            if ( (v46 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v46) = *(_WORD *)(a1 + 136) ^ v46;
            }
          }
          else
          {
            LOWORD(v46) = *(_WORD *)(v45 + 8);
          }
          a2->DataSize = 16LL * (unsigned __int16)v46;
          *(_DWORD *)&a2->OverheadBytes = 0x20000;
          a2->Segment.CommittedSize = (*(_DWORD *)(v45 + 56) - *(_DWORD *)(v45 + 80)) << 12;
          v47 = *(_DWORD *)(v45 + 80) << 12;
          a2->Segment.UnCommittedSize = v47;
          if ( (*(_BYTE *)(v45 + 20) & 2) != 0 )
          {
            a2->Segment.UnCommittedSize = v47 + 4096;
          }
          a2->Segment.FirstEntry = (PVOID)(*(_QWORD *)(v45 + 64)
                                         + 16 * (((*(_BYTE *)(*(_QWORD *)(v45 + 64) + 10LL) & 1) == 0) + 1LL));
          a2->Segment.LastEntry = *(PVOID *)(v45 + 72);
        }
      }
      else
      {
        a2->DataAddress = (PVOID)*((_QWORD *)v15 + 6);
        v57 = *((_QWORD *)v15 + 7);
        v22 = 0LL;
        a2->DataSize = v57;
        *(_DWORD *)&a2->OverheadBytes = 0x10000000;
        *(PVOID *)((char *)&a2->Segment.FirstEntry + 4) = 0LL;
      }
LABEL_39:
      if ( !v22 )
      {
        goto LABEL_10;
      }
      v23 = v22[15];
      if ( (v23 & 0x40) != 0 )
      {
        v24 = (__int64)&v22[16 * (v22[15] & 0x3F)];
      }
      else
      {
        v24 = (__int64)(v23 == 4 ? &v22[16 * (unsigned __int8)v22[14]] : v22);
      }
      a2->Flags = 1;
      a2->DataAddress = (PVOID)(v24 + 16);
      if ( *(_BYTE *)(a1 + 418) != 2 || !*(_QWORD *)(a1 + 408) || !RtlpWalkLFHBlock(a1, (__int64)a2) )
      {
        break;
      }
      if ( (a2->Flags & 0x2000) == 0 )
      {
        goto LABEL_10;
      }
    }
    if ( (((unsigned __int8)v22[10] ^ (unsigned __int8)(*(_BYTE *)(a1 + 138) & (*(_DWORD *)(a1 + 124) >> 20))) & 1) == 0 )
    {
      break;
    }
    v25 = v22[15];
    if ( (v25 & 0x40) != 0 )
    {
      v26 = &v22[16 * (v22[15] & 0x3F)];
    }
    else if ( v25 == 4 )
    {
      v26 = &v22[16 * (unsigned __int8)v22[14]];
    }
    else
    {
      v26 = v22;
    }
    a2->DataAddress = v26 + 16;
    v27 = v22[15];
    if ( v27 == 3 )
    {
      a2->DataAddress = (PVOID)*((_QWORD *)v22 + 6);
      a2->DataSize = *((_QWORD *)v22 + 7);
      *(_DWORD *)&a2->OverheadBytes = 0x10000000;
      *(PVOID *)((char *)&a2->Segment.FirstEntry + 4) = 0LL;
      goto LABEL_75;
    }
    if ( v27 == 4 )
    {
      if ( *(_DWORD *)(a1 + 124) )
      {
        v54 = *((_DWORD *)v22 + 2);
        if ( (v54 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LOWORD(v54) = *(_WORD *)(a1 + 136) ^ v54;
        }
      }
      else
      {
        LOWORD(v54) = *((_WORD *)v22 + 4);
      }
      v55 = *((_QWORD *)v22 - 2) - (unsigned __int16)v54;
      a2->SegmentIndex = 64;
      a2->DataSize = v55;
      a2->Flags = 16385;
      if ( *(_DWORD *)(a1 + 124) )
      {
        v56 = *((_DWORD *)v22 + 2);
        if ( (v56 & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LOWORD(v56) = *(_WORD *)(a1 + 136) ^ v56;
        }
      }
      else
      {
        LOWORD(v56) = *((_WORD *)v22 + 4);
      }
      RtlpSetHeapWalkEntryOverheadBytes((__int64)a2, (unsigned __int16)v56);
      goto LABEL_75;
    }
    if ( v27 != 1 )
    {
      v28 = *(_DWORD *)(a1 + 124);
      if ( v28 )
      {
        LODWORD(v29) = *((_DWORD *)v22 + 2);
        v30 = v29;
        v28 = *(_DWORD *)(a1 + 124);
        if ( ((unsigned int)v29 & v28) != 0 )
        {
          v30 = *(_WORD *)(a1 + 136) ^ v29;
        }
      }
      else
      {
        v30 = *((_WORD *)v22 + 4);
        LOWORD(v29) = v30;
      }
      v31 = v22[15];
      if ( v31 == 5 )
      {
        v32 = *((unsigned __int16 *)v22 + 6) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
      }
      else if ( (v31 & 0x40) != 0 )
      {
        v32 = *(unsigned __int16 *)&v22[16 * (v22[15] & 0x3F) + 12];
      }
      else if ( (v31 & 0x3F) == 0x3F )
      {
        if ( v31 >= 0 )
        {
          if ( v28 )
          {
            LODWORD(v29) = *((_DWORD *)v22 + 2);
            if ( ((unsigned int)v29 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v29) = *(_WORD *)(a1 + 136) ^ v29;
            }
          }
        }
        else
        {
          if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *((_WORD *)v22 + 4) ^ ((unsigned __int64)v22 >> 4)) )
          {
            v29 = 0LL;
          }
          else
          {
            v29 = *(_QWORD *)&v22[-((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *((_DWORD *)v22 + 2) ^ (unsigned int)((unsigned __int64)v22 >> 4)) >> 12)];
          }
          LOWORD(v29) = *(_WORD *)(v29 + 36);
        }
        v32 = *(_QWORD *)&v22[16 * (unsigned __int16)v29];
      }
      else
      {
        v32 = v22[15] & 0x3F;
      }
      a2->DataSize = 16LL * v30 - v32;
      a2->SegmentIndex = v22[14];
      a2->Flags = 1;
      v33 = v22[15];
      if ( v33 == 5 )
      {
        v34 = *((unsigned __int16 *)v22 + 6) ^ (unsigned __int64)*(unsigned __int16 *)(a1 + 140);
        a2->OverheadBytes = v34;
        goto LABEL_74;
      }
      if ( (v33 & 0x40) != 0 )
      {
        v34 = *(unsigned __int16 *)&v22[16 * (v22[15] & 0x3F) + 12];
        a2->OverheadBytes = v34;
        goto LABEL_74;
      }
      if ( (v33 & 0x3F) != 0x3F )
      {
        v34 = v22[15] & 0x3F;
        a2->OverheadBytes = v34;
        goto LABEL_74;
      }
      if ( v33 >= 0 )
      {
        if ( *(_DWORD *)(a1 + 124) )
        {
          LODWORD(v35) = *((_DWORD *)v22 + 2);
          if ( ((unsigned int)v35 & *(_DWORD *)(a1 + 124)) != 0 )
          {
            LOWORD(v35) = *(_WORD *)(a1 + 136) ^ v35;
          }
          v8 = a2->Flags;
        }
        else
        {
          LOWORD(v35) = *((_WORD *)v22 + 4);
        }
      }
      else
      {
        if ( (unsigned __int16)RtlpLFHKey ^ (unsigned __int16)(a1 ^ *((_WORD *)v22 + 4) ^ ((unsigned __int64)v22 >> 4)) )
        {
          v35 = 0LL;
        }
        else
        {
          v35 = *(_QWORD *)&v22[-((unsigned __int64)((unsigned int)RtlpLFHKey ^ (unsigned int)a1 ^ *((_DWORD *)v22 + 2) ^ (unsigned int)((unsigned __int64)v22 >> 4)) >> 12)];
        }
        LOWORD(v35) = *(_WORD *)(v35 + 36);
        v8 = a2->Flags;
      }
      v34 = *(_QWORD *)&v22[16 * (unsigned __int16)v35];
      a2->OverheadBytes = v34;
      if ( (v8 & 2) == 0 )
      {
LABEL_74:
        *(PVOID *)((char *)&a2->Segment.FirstEntry + 4) = (PVOID)v34;
      }
LABEL_75:
      v36 = *(_DWORD *)(a1 + 124);
      if ( v36 )
      {
        v36 = *(_DWORD *)(a1 + 124);
        v37 = HIWORD(*((_DWORD *)v22 + 2));
        if ( (*((_DWORD *)v22 + 2) & v36) != 0 )
        {
          LOBYTE(v37) = *(_BYTE *)(a1 + 138) ^ v37;
        }
      }
      else
      {
        LOBYTE(v37) = v22[10];
      }
      if ( (v37 & 2) != 0 )
      {
        if ( v22[15] == 4 )
        {
          v51 = (USHORT *)(v22 - 30);
          v52 = (SIZE_T *)(v22 - 24);
        }
        else
        {
          if ( v36 )
          {
            v49 = *((_DWORD *)v22 + 2);
            if ( (v49 & *(_DWORD *)(a1 + 124)) != 0 )
            {
              LOWORD(v49) = *(_WORD *)(a1 + 136) ^ v49;
            }
          }
          else
          {
            LOWORD(v49) = *((_WORD *)v22 + 4);
          }
          v50 = 16LL * (unsigned __int16)v49;
          v51 = (USHORT *)&v22[v50 - 14];
          v52 = (SIZE_T *)&v22[v50 - 8];
        }
        a2->Block.Settable = *v52;
        if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
        {
          v7 = *v51;
        }
        a2->Block.TagIndex = v7;
        a2->Flags |= 0x10u;
      }
      else if ( (NtCurrentPeb()->NtGlobalFlag & 0x800) != 0 )
      {
        a2->Block.TagIndex = (unsigned __int8)v22[11];
      }
      else
      {
        a2->Block.TagIndex = 0;
      }
      if ( *(_DWORD *)(a1 + 124) )
      {
        v38 = HIWORD(*((_DWORD *)v22 + 2));
        if ( (*((_DWORD *)v22 + 2) & *(_DWORD *)(a1 + 124)) != 0 )
        {
          LOBYTE(v38) = *(_BYTE *)(a1 + 138) ^ v38;
        }
      }
      else
      {
        LOBYTE(v38) = v22[10];
      }
      a2->Flags |= v38 & 0xE0;
      goto LABEL_10;
    }
    a2->Flags = 1;
  }
  a2->DataAddress = v22 + 32;
  if ( *(_DWORD *)(a1 + 124) )
  {
    v39 = *((_DWORD *)v22 + 2);
    if ( (v39 & *(_DWORD *)(a1 + 124)) != 0 )
    {
      LOWORD(v39) = *(_WORD *)(a1 + 136) ^ v39;
    }
  }
  else
  {
    LOWORD(v39) = *((_WORD *)v22 + 4);
  }
  a2->DataSize = 16LL * (unsigned __int16)v39 - 32;
  a2->SegmentIndex = v22[14];
  a2->Flags = 0;
  a2->OverheadBytes = 32;
  *(PVOID *)((char *)&a2->Segment.FirstEntry + 4) = (PVOID)32;
LABEL_10:
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 550;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 896);
  }
  if ( *v11 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
  {
    v12 = v59;
    if ( v59 != -2147483622 )
    {
      RtlpLogHeapWalkEvent(a1);
    }
  }
  else
  {
    return v59;
  }
  return v12;
}
