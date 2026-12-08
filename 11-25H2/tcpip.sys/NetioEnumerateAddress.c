/*
 * XREFs of NetioEnumerateAddress
 * Callers:
 *     IPsecStartOffloadWorker
 *     WfpIpAddressChangeCallback
 * Callees:
 *     FillAddressEntry
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall NetioEnumerateAddress(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rdi
  unsigned int v5; // r14d
  __int64 v6; // rsi
  ADDRESS_FAMILY *v7; // r15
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
  _DWORD *v18; // r13
  unsigned int *v19; // r12
  __int64 v20; // rbx
  int v21; // eax
  unsigned int v22; // r9d
  int v23; // esi
  int v24; // edi
  int v25; // r8d
  __int64 v27; // [rsp+28h] [rbp-99h]
  __int64 v28; // [rsp+38h] [rbp-89h]
  __int64 v29; // [rsp+48h] [rbp-79h]
  __int64 v30; // [rsp+58h] [rbp-69h]
  __int64 v31; // [rsp+68h] [rbp-59h]
  __int64 v32; // [rsp+78h] [rbp-49h] BYREF
  _DWORD *v33; // [rsp+80h] [rbp-41h] BYREF
  __int64 v34; // [rsp+88h] [rbp-39h]
  __int128 v35; // [rsp+90h] [rbp-31h]
  __int128 v36; // [rsp+A0h] [rbp-21h]
  __int128 v37; // [rsp+B0h] [rbp-11h]
  _OWORD v38[5]; // [rsp+C0h] [rbp-1h]
  int v39; // [rsp+130h] [rbp+6Fh]
  unsigned int v40; // [rsp+138h] [rbp+77h]

  v4 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v38[0] = 0LL;
  if ( !a4 || !ValidateAddressFamily(0) )
  {
    return 3221225485LL;
  }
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
      {
        v9 = 24;
      }
      v10 = (_DWORD *)&v32 + v5;
      ModuleIdFromFamily = GetModuleIdFromFamily(v8);
      LOBYTE(v31) = 0;
      LODWORD(v30) = 8;
      LODWORD(v29) = 8;
      LODWORD(v28) = 28;
      LODWORD(v27) = v9;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                10LL,
                v13,
                v27,
                v15,
                v28,
                v14,
                v29,
                v12,
                v30,
                (__int64)v10,
                v31);
      v17 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_25;
        }
        *v10 = 0;
      }
    }
    ++v5;
  }
  if ( (int)v32 + HIDWORD(v32) < (unsigned int)v32 )
  {
    v17 = 534;
    goto LABEL_25;
  }
  v17 = NetioAllocateMibTable((int)v32 + HIDWORD(v32), 0x50u, &v33);
  if ( v17 < 0 )
  {
    do
    {
LABEL_25:
      NsiFreeTable(
        *(_QWORD *)((char *)&v38[-1] + v4),
        *(_QWORD *)((char *)&v36 + v4),
        *(_QWORD *)((char *)&v35 + v4),
        *(_QWORD *)((char *)v38 + v4));
      v4 += 8LL;
      --v6;
    }
    while ( v6 );
    return (unsigned int)v17;
  }
  v18 = v33;
  v19 = (unsigned int *)&v32;
  v39 = 0;
  v20 = 0LL;
  v34 = 2LL;
  do
  {
    v21 = 16;
    v40 = 0;
    v22 = 0;
    if ( *v7 != 2 )
    {
      v21 = 24;
    }
    if ( *v19 )
    {
      v23 = v39;
      v24 = v21;
      do
      {
        v25 = v23++;
        FillAddressEntry(
          *v7,
          0,
          (__int64)v18 + (unsigned int)(80 * v25) + 8,
          (const NET_LUID *)(*(_QWORD *)((char *)&v38[-1] + v20) + v24 * v22),
          *(_QWORD *)((char *)&v36 + v20) + 28 * v22,
          (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(8 * v22
                                                                                           + *(_QWORD *)((char *)&v35 + v20)),
          (_DWORD *)(8 * v22 + *(_QWORD *)((char *)v38 + v20)));
        v22 = v40 + 1;
        v40 = v22;
      }
      while ( v22 < *v19 );
      v39 = v23;
    }
    NsiFreeTable(
      *(_QWORD *)((char *)&v38[-1] + v20),
      *(_QWORD *)((char *)&v36 + v20),
      *(_QWORD *)((char *)&v35 + v20),
      *(_QWORD *)((char *)v38 + v20));
    ++v7;
    ++v19;
    v20 += 8LL;
    --v34;
  }
  while ( v34 );
  *v18 = v39;
  *a4 = v18;
  return 0LL;
}
