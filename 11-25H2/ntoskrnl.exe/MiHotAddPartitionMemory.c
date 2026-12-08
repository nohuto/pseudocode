/*
 * XREFs of MiHotAddPartitionMemory
 * Callers:
 *     MmManagePartitionInitialAddMemory
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     memset_0
 *     MiActOnPartitionNodePages
 *     MiAddRangeToPartitionTree
 *     MiDeletePartitionPageNode
 *     MiFreePartitionTree
 *     MiInsertPartitionPages
 *     MiUpdatePartitionLargePfnBitMap
 *     RtlAreBitsClearEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiHotAddPartitionMemory(ULONG *a1, __int64 *a2, int *a3)
{
  int *v4; // r15
  ULONG *v5; // r13
  int updated; // ebx
  int v8; // ecx
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // r12d
  unsigned __int64 v13; // rdi
  unsigned int i; // ebx
  unsigned __int64 v15; // r8
  int v16; // eax
  int v17; // esi
  int Blink_high; // esi
  int v19; // r12d
  char v20; // al
  int v21; // r12d
  _QWORD *p_Flink; // rdi
  struct _LIST_ENTRY *Flink; // rax
  int Blink; // r13d
  _QWORD **v25; // rax
  __int64 v26; // r14
  _QWORD *v27; // rcx
  _QWORD *v28; // rcx
  int v29; // eax
  unsigned int v30; // [rsp+28h] [rbp-69h]
  __int16 v31; // [rsp+28h] [rbp-69h]
  struct _LIST_ENTRY v32; // [rsp+30h] [rbp-61h] BYREF
  __int128 v33; // [rsp+40h] [rbp-51h] BYREF
  __int128 v34; // [rsp+50h] [rbp-41h]
  unsigned __int16 *v35[2]; // [rsp+68h] [rbp-29h] BYREF
  char v36; // [rsp+78h] [rbp-19h]
  char v37; // [rsp+79h] [rbp-18h]
  unsigned int v38; // [rsp+7Ch] [rbp-15h]
  int v39; // [rsp+80h] [rbp-11h]
  unsigned __int64 v40; // [rsp+98h] [rbp+7h]
  __int64 v41; // [rsp+A0h] [rbp+Fh]
  unsigned int v44; // [rsp+110h] [rbp+7Fh]

  v4 = a3;
  v5 = a1;
  v33 = 0LL;
  v34 = 0LL;
  memset_0(v35, 0, 0x48uLL);
  v32.Flink = 0LL;
  v44 = 14;
  if ( v5 == &MiSystemPartition && ((*v4 & 4) == 0 || (*v4 & 8) != 0) )
  {
    updated = -1073741637;
    goto LABEL_4;
  }
  v8 = *v4;
  if ( (*v4 & 0x20) != 0 )
  {
    v9 = 512LL;
  }
  else
  {
    v9 = 0x40000LL;
    if ( (v8 & 0x40) == 0 )
    {
      v10 = 0;
      if ( (v8 & 4) != 0 )
      {
        v10 = 0x40000;
      }
      v9 = v10;
    }
  }
  *((_QWORD *)v4 + 1) = 0LL;
  v11 = v4[1];
  v30 = v11;
  if ( (v8 & 1) != 0 )
  {
    v12 = 1;
  }
  else
  {
    if ( (v5[1] & 0x20) != 0 || (*v4 & 4) != 0 )
    {
      updated = -1073741584;
      goto LABEL_4;
    }
    v11 = v4[1];
    v12 = 0;
  }
  v13 = 0LL;
  for ( i = 0; i < v11; ++i )
  {
    v15 = a2[1];
    v13 += v15;
    if ( !(unsigned int)MiAddRangeToPartitionTree((unsigned __int64 *)&v32, *a2, v15, 0) )
    {
      updated = -1073741670;
      goto LABEL_4;
    }
    v11 = v30;
    a2 += 2;
  }
  v16 = *v4;
  if ( (*v4 & 4) != 0 )
  {
    v37 = 1;
    v38 = (v16 & 2 | 4u) >> 1;
  }
  else
  {
    updated = MiUpdatePartitionLargePfnBitMap((unsigned __int16 *)v5, &v32);
    if ( updated < 0 )
    {
      goto LABEL_4;
    }
  }
  updated = 0;
  v17 = DWORD2(v34);
  if ( (v5[1] & 0x20) != 0 )
  {
    v36 = 1;
    v17 = DWORD2(v34) | 8;
  }
  if ( v12 )
  {
    v19 = *v4;
    v20 = *v4;
    LODWORD(v32.Blink) = 0;
    v31 = 8 * (v20 & 8);
    v21 = v19 & 2;
    if ( !v21 )
    {
      v17 |= 0x80u;
    }
    v35[0] = (unsigned __int16 *)v5;
    v41 = v9;
    Blink_high = v17 | 0x100;
    HIDWORD(v32.Blink) = Blink_high;
    v44 = 12 - (v21 != 0);
    p_Flink = 0LL;
    Flink = v32.Flink;
    DWORD2(v34) = Blink_high;
    while ( Flink )
    {
      p_Flink = &Flink->Flink;
      Flink = Flink->Flink;
    }
    if ( p_Flink )
    {
      Blink = (int)v32.Blink;
      do
      {
        v25 = (_QWORD **)p_Flink[1];
        v26 = (__int64)p_Flink;
        v27 = p_Flink;
        if ( v25 )
        {
          v28 = *v25;
          for ( p_Flink = (_QWORD *)p_Flink[1]; v28; v28 = (_QWORD *)*v28 )
          {
            p_Flink = v28;
          }
        }
        else
        {
          while ( 1 )
          {
            p_Flink = (_QWORD *)(p_Flink[2] & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !p_Flink || (_QWORD *)*p_Flink == v27 )
            {
              break;
            }
            v27 = p_Flink;
          }
        }
        if ( !Blink )
        {
          MiActOnPartitionNodePages(v26, v44, v31, v35);
          if ( v39 < 0 )
          {
            updated = v39;
            if ( v21 && RtlAreBitsClearEx((unsigned __int64 *)(v26 + 32), 0LL, *(_QWORD *)(v26 + 32)) )
            {
              p_Flink = (_QWORD *)v26;
            }
            Blink = 1;
          }
          if ( v21 )
          {
            continue;
          }
        }
        RtlAvlRemoveNode(&v32, v26);
        MiDeletePartitionPageNode((PVOID *)v26);
      }
      while ( p_Flink );
      Blink_high = HIDWORD(v32.Blink);
      v4 = a3;
      v5 = a1;
    }
    v13 = v40;
    if ( v40 )
    {
      IoUpdateDumpPhysicalRanges();
      goto LABEL_57;
    }
LABEL_4:
    MiFreePartitionTree((unsigned __int16 *)v5, (unsigned __int64 *)&v32, 0, 0);
    return (unsigned int)updated;
  }
  Blink_high = v17 | 2;
  DWORD2(v34) = Blink_high;
LABEL_57:
  v29 = *v4;
  if ( (*v4 & 2) == 0 )
  {
    DWORD2(v34) = Blink_high | 1;
  }
  *(_QWORD *)&v33 = &v32;
  if ( (v29 & 4) != 0 )
  {
    MiFreePartitionTree((unsigned __int16 *)v5, (unsigned __int64 *)&v32, 0, 0);
  }
  else if ( v44 != 12 )
  {
    MiInsertPartitionPages((unsigned __int16 *)&MiSystemPartition, (unsigned __int16 *)v5, (__int64)&v33, v13);
  }
  *((_QWORD *)v4 + 1) = v13;
  return (unsigned int)updated;
}
