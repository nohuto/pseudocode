/*
 * XREFs of LfsAllocateLbcb
 * Callers:
 *     LfsWriteLfsRestart
 *     LfsWriteLogRecordIntoLogPage
 * Callees:
 *     LfsAllocateRestartArea
 *     memmove
 *     memset
 */

char *__fastcall LfsAllocateLbcb(__int64 a1, int a2, char a3, char a4)
{
  unsigned int v4; // eax
  PVOID *v5; // r14
  ULONG v10; // esi
  char *PoolWithTag; // rdi
  PVOID *v12; // rax
  int v13; // ebp
  int v14; // r9d
  int *v15; // r10
  int v16; // r8d
  signed __int64 v17; // r11
  _QWORD *v18; // rbp
  ULONG i; // edx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rbx
  __int64 *v26; // rax
  __int64 **v27; // rcx
  __int16 v28; // ax
  __int64 v30; // rcx
  void *RestartArea; // rbp
  __int64 v32; // rdx
  __int64 v33; // rbx
  __int64 *v34; // rax
  __int64 **v35; // rcx
  int v36; // ecx
  int v37; // eax
  PVOID *v38; // rax
  int v39; // ecx
  __int64 v40; // rdx
  signed __int64 v41; // [rsp+70h] [rbp+8h]

  v4 = *(_DWORD *)(a1 + 432);
  v5 = (PVOID *)(a1 + 440);
  v10 = 0;
  if ( v4 <= 5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x70uLL, ' sfL');
  }
  else
  {
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v4 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
    {
      goto LABEL_28;
    }
    v12 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
    {
      goto LABEL_28;
    }
    *v5 = v12;
    v12[1] = v5;
  }
  if ( !PoolWithTag )
  {
    v37 = *(_DWORD *)(a1 + 432);
    if ( !v37 )
    {
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    PoolWithTag = (char *)*v5;
    *(_DWORD *)(a1 + 432) = v37 - 1;
    if ( *((PVOID **)PoolWithTag + 1) != v5 )
    {
      goto LABEL_28;
    }
    v38 = *(PVOID **)PoolWithTag;
    if ( *(char **)(*(_QWORD *)PoolWithTag + 8LL) != PoolWithTag )
    {
      goto LABEL_28;
    }
    *v5 = v38;
    v38[1] = v5;
  }
  memset(PoolWithTag + 4, 0, 0x6CuLL);
  *(_DWORD *)PoolWithTag = 7342082;
  v13 = a2 - 1;
  if ( v13 )
  {
    if ( v13 != 1 )
    {
      goto LABEL_30;
    }
    *((_DWORD *)PoolWithTag + 27) |= 0x20u;
    RestartArea = LfsAllocateRestartArea(a1, *(_DWORD *)(a1 + 236), a4);
    memmove(RestartArea, *(const void **)(a1 + 200), *(unsigned int *)(a1 + 236));
    if ( !*(_BYTE *)(a1 + 258) )
    {
      *((_QWORD *)PoolWithTag + 5) += *(unsigned int *)(a1 + 40);
    }
    v10 = *(_DWORD *)(a1 + 236);
    *((_QWORD *)PoolWithTag + 9) = RestartArea;
    v32 = *(unsigned int *)(a1 + 548) + **(_QWORD **)(a1 + 200);
    *((_QWORD *)PoolWithTag + 11) = v32;
    *((_QWORD *)PoolWithTag + 12) = v32;
    ++*(_DWORD *)(a1 + 548);
    *(_BYTE *)(a1 + 258) = *(_BYTE *)(a1 + 258) == 0;
    v33 = a1 + 128;
    v34 = (__int64 *)(PoolWithTag + 8);
    v35 = *(__int64 ***)(v33 + 8);
    if ( *v35 == (__int64 *)v33 )
    {
      *v34 = v33;
      *((_QWORD *)PoolWithTag + 2) = v35;
      *v35 = v34;
      *(_QWORD *)(v33 + 8) = v34;
      goto LABEL_30;
    }
LABEL_28:
    __fastfail(3u);
  }
  v14 = *(_DWORD *)(a1 + 428);
  v15 = (int *)(a1 + 64);
  if ( (v14 & 8) != 0 )
  {
    v16 = *v15;
    v17 = *(_QWORD *)v15;
    v10 = ((v16 + 0x40000) & 0xFFFC0000) - v16;
    if ( (signed __int64)(*(_QWORD *)v15 + v10) > *(_QWORD *)(a1 + 32) )
    {
      v10 = *(_DWORD *)(a1 + 32) - v16;
    }
    if ( (v14 & 0x20) == 0
      && *(_QWORD *)(a1 + 264) >> *(_DWORD *)(a1 + 124) < (unsigned __int64)*(unsigned int *)(a1 + 104) )
    {
      v41 = *(_QWORD *)(a1 + 272);
      v36 = *(_DWORD *)(a1 + 48) & v41;
      LODWORD(v41) = v36;
      if ( v17 < v41 && v17 + v10 > v41 )
      {
        v10 = v36 - v16;
      }
    }
  }
  else
  {
    v10 = *(_DWORD *)(a1 + 40);
  }
  if ( (v14 & 0x800) != 0 && *(_DWORD *)(a1 + 40) < 0x1000u )
  {
    v18 = PoolWithTag + 72;
    CcMapData(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      1u,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  else
  {
    v18 = PoolWithTag + 72;
    CcPreparePinWrite(
      *(PFILE_OBJECT *)(a1 + 24),
      (PLARGE_INTEGER)(a1 + 64),
      v10,
      0,
      a3 != 0 ? 97 : 33,
      (PVOID *)PoolWithTag + 10,
      (PVOID *)PoolWithTag + 9);
  }
  for ( i = 0; i < v10; i += *(_DWORD *)(a1 + 40) )
  {
    v20 = *v18 + i;
    *(_DWORD *)v20 = 1146241874;
    *(_WORD *)(v20 + 4) = *(_WORD *)(a1 + 420);
    *(_WORD *)(v20 + 6) = *(_WORD *)(a1 + 418);
    if ( (*(_DWORD *)(a1 + 428) & 0x10) == 0 )
    {
      *(_DWORD *)(v20 + 16) = 0;
      if ( (*(_DWORD *)(a1 + 428) & 8) != 0 )
      {
        *(_QWORD *)(v20 + 32) = 0LL;
      }
      *(_QWORD *)(v20 + 8) = 0LL;
    }
    v21 = *(unsigned __int16 *)(a1 + 420);
    if ( !*(_WORD *)(v21 + v20) )
    {
      v28 = LfsUsaSeqNumber;
      *(_WORD *)(v21 + v20) = LfsUsaSeqNumber;
      LfsUsaSeqNumber = v28 + 1;
    }
  }
  v22 = *(_DWORD *)(a1 + 428);
  if ( (v22 & 0x14) == 0 && *(_QWORD *)(a1 + 64) == *(_QWORD *)(a1 + 56) )
  {
    v39 = *(_DWORD *)(a1 + 124);
    v40 = *(_QWORD *)(a1 + 104) + 1LL;
    *(_QWORD *)(a1 + 104) = v40;
    if ( !(v40 << v39) )
    {
      KeBugCheckEx(0x22u, 4uLL, 0LL, 0LL, 0LL);
    }
    if ( (v22 & 1) == 0 && v40 >= *(_QWORD *)(a1 + 112) )
    {
      *((_DWORD *)PoolWithTag + 27) |= 1u;
      *(_DWORD *)(a1 + 428) |= 1u;
    }
  }
  *((_QWORD *)PoolWithTag + 5) = *(_QWORD *)(a1 + 64);
  *((_QWORD *)PoolWithTag + 7) = *(_QWORD *)(a1 + 104);
  *((_DWORD *)PoolWithTag + 16) = 0;
  v23 = v10 + *(_QWORD *)(a1 + 64);
  *(_QWORD *)(a1 + 64) = v23;
  if ( v23 >= *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 64) = *(_QWORD *)(a1 + 56);
  }
  v24 = *(_DWORD *)(a1 + 428);
  if ( (v24 & 0x10) != 0 )
  {
    if ( (v24 & 0x800) != 0 )
    {
      *(_DWORD *)(a1 + 428) = v24 & 0xFFFFF7FF;
    }
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    v30 = *((_QWORD *)PoolWithTag + 9);
    *((_DWORD *)PoolWithTag + 16) = *(_DWORD *)(a1 + 72);
    *((_DWORD *)PoolWithTag + 26) = *(_DWORD *)(v30 + 16);
    *((_QWORD *)PoolWithTag + 11) = *(_QWORD *)(v30 + 8);
    *((_QWORD *)PoolWithTag + 12) = *(_QWORD *)(v30 + 32);
  }
  v25 = a1 + 144;
  v26 = (__int64 *)(PoolWithTag + 24);
  v27 = *(__int64 ***)(v25 + 8);
  if ( *v27 != (__int64 *)v25 )
  {
    goto LABEL_28;
  }
  *v26 = v25;
  *((_QWORD *)PoolWithTag + 4) = v27;
  *v27 = v26;
  *(_QWORD *)(v25 + 8) = v26;
  *((_DWORD *)PoolWithTag + 27) |= 2u;
LABEL_30:
  *((_DWORD *)PoolWithTag + 12) = v10;
  return PoolWithTag;
}
