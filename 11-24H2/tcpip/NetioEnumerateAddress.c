/*
 * XREFs of NetioEnumerateAddress @ 0x1401AB0C8
 * Callers:
 *     WfpIpAddressChangeCallback @ 0x1400BCE80 (WfpIpAddressChangeCallback.c)
 *     IPsecStartOffloadWorker @ 0x14018A480 (IPsecStartOffloadWorker.c)
 * Callees:
 *     FillAddressEntry @ 0x14006C194 (FillAddressEntry.c)
 *     GetModuleIdFromFamily @ 0x1400BDC24 (GetModuleIdFromFamily.c)
 *     ValidateAddressFamily @ 0x1401AACC8 (ValidateAddressFamily.c)
 *     NetioAllocateMibTable @ 0x1401AB7B8 (NetioAllocateMibTable.c)
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 v6; // rsi
  __int16 *v7; // r15
  __int16 v8; // cx
  int v9; // ebx
  _DWORD *v10; // r12
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int Table; // eax
  int v17; // ebx
  __int64 v18; // rcx
  _DWORD *v19; // r13
  unsigned int *v20; // r12
  __int64 v21; // rbx
  int v22; // eax
  unsigned int v23; // r9d
  int v24; // esi
  int v25; // edi
  int v26; // r8d
  int v28; // [rsp+68h] [rbp-59h]
  __int64 v29; // [rsp+78h] [rbp-49h] BYREF
  _DWORD *v30; // [rsp+80h] [rbp-41h] BYREF
  __int64 v31; // [rsp+88h] [rbp-39h]
  __int128 v32; // [rsp+90h] [rbp-31h]
  __int128 v33; // [rsp+A0h] [rbp-21h]
  __int128 v34; // [rsp+B0h] [rbp-11h]
  _OWORD v35[5]; // [rsp+C0h] [rbp-1h]
  int v36; // [rsp+130h] [rbp+6Fh]
  unsigned int v37; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v34 = 0LL;
  v33 = 0LL;
  v32 = 0LL;
  v35[0] = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
    return 3221225485LL;
  v5 = 0;
  v6 = 2LL;
  v7 = FamilyTable;
  while ( v5 < 2 )
  {
    v8 = FamilyTable[v5];
    if ( FamilyTable[1 - v5] )
    {
      v9 = 16;
      if ( v8 != 2 )
        v9 = 24;
      v10 = (_DWORD *)&v29 + v5;
      ModuleIdFromFamily = GetModuleIdFromFamily(v8);
      LOBYTE(v28) = 0;
      Table = NsiAllocateAndGetTable(1LL, ModuleIdFromFamily, 10LL, v13, v9, v15, 28, v14, 8, v12, 8, v10, v28);
      v17 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_25;
        *v10 = 0;
      }
    }
    ++v5;
  }
  v18 = (unsigned int)(v29 + HIDWORD(v29));
  if ( (unsigned int)v18 < (unsigned int)v29 )
  {
    v17 = 534;
    goto LABEL_25;
  }
  v17 = NetioAllocateMibTable(v18, 80LL, &v30);
  if ( v17 < 0 )
  {
    do
    {
LABEL_25:
      NsiFreeTable(
        *(_QWORD *)((char *)&v35[-1] + v4),
        *(_QWORD *)((char *)&v33 + v4),
        *(_QWORD *)((char *)&v32 + v4),
        *(_QWORD *)((char *)v35 + v4));
      v4 += 8LL;
      --v6;
    }
    while ( v6 );
    return (unsigned int)v17;
  }
  v19 = v30;
  v20 = (unsigned int *)&v29;
  v36 = 0;
  v21 = 0LL;
  v31 = 2LL;
  do
  {
    v22 = 16;
    v37 = 0;
    v23 = 0;
    if ( *v7 != 2 )
      v22 = 24;
    if ( *v20 )
    {
      v24 = v36;
      v25 = v22;
      do
      {
        v26 = v24++;
        FillAddressEntry(
          *v7,
          0,
          (__int64)v19 + (unsigned int)(80 * v26) + 8,
          *(_QWORD *)((char *)&v35[-1] + v21) + v25 * v23,
          *(_QWORD *)((char *)&v33 + v21) + 28 * v23,
          (int *)(8 * v23 + *(_QWORD *)((char *)&v32 + v21)),
          (_DWORD *)(8 * v23 + *(_QWORD *)((char *)v35 + v21)));
        v23 = v37 + 1;
        v37 = v23;
      }
      while ( v23 < *v20 );
      v36 = v24;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)&v35[-1] + v21),
      *(_QWORD *)((char *)&v33 + v21),
      *(_QWORD *)((char *)&v32 + v21),
      *(_QWORD *)((char *)v35 + v21));
    ++v7;
    ++v20;
    v21 += 8LL;
    --v31;
  }
  while ( v31 );
  *v19 = v36;
  *a4 = v19;
  return 0LL;
}
