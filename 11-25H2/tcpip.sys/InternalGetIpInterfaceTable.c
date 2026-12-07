/*
 * XREFs of InternalGetIpInterfaceTable
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo
 * Callees:
 *     FillIpInterfaceRow
 *     GetCurrentThreadCompartmentId
 *     GetModuleIdFromFamily
 *     NetioAllocateMibTable
 *     ValidateAddressFamily
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, __int16 a2, _QWORD *a3)
{
  __int64 v5; // rbx
  unsigned int v6; // r14d
  unsigned int v7; // esi
  __int64 v8; // r15
  _DWORD *v9; // r12
  const NPI_MODULEID *ModuleIdFromFamily; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  __int64 v14; // r11
  int Table; // eax
  int v16; // edi
  __int64 v17; // r8
  _DWORD *v18; // rdx
  unsigned int v19; // ecx
  bool v20; // zf
  _DWORD *v22; // r12
  unsigned int *v23; // r14
  int v24; // r13d
  __int64 v25; // rdi
  unsigned int i; // esi
  __int64 v27; // r11
  __int64 v28; // [rsp+28h] [rbp-89h]
  __int64 v29; // [rsp+38h] [rbp-79h]
  __int64 v30; // [rsp+48h] [rbp-69h]
  __int64 v31; // [rsp+58h] [rbp-59h]
  __int64 v32; // [rsp+68h] [rbp-49h]
  __int64 v33; // [rsp+78h] [rbp-39h] BYREF
  _DWORD *v34; // [rsp+80h] [rbp-31h] BYREF
  __int64 v35; // [rsp+88h] [rbp-29h]
  __int128 v36; // [rsp+90h] [rbp-21h]
  __int128 v37; // [rsp+A0h] [rbp-11h] BYREF
  __int128 v38; // [rsp+B0h] [rbp-1h]
  _OWORD v39[4]; // [rsp+C0h] [rbp+Fh] BYREF
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+118h] [rbp+67h]
  __int16 *v42; // [rsp+130h] [rbp+7Fh]

  v5 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v34 = 0LL;
  v33 = 0LL;
  v6 = 0;
  v39[0] = 0LL;
  v38 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  if ( !a3 || !ValidateAddressFamily(a2) )
  {
    return 3221225485LL;
  }
  v7 = 0;
  v42 = FamilyTable;
  v8 = 2LL;
  while ( v7 < 2 )
  {
    if ( a2 != FamilyTable[1 - v7] )
    {
      v9 = (_DWORD *)&v33 + v7;
      ModuleIdFromFamily = GetModuleIdFromFamily(
                             FamilyTable[v7],
                             FamilyTable,
                             (char *)&v37 + 8 * v7,
                             (char *)v39 + 8 * v7);
      LOBYTE(v32) = 0;
      LODWORD(v31) = 32;
      LODWORD(v30) = 88;
      LODWORD(v29) = 240;
      LODWORD(v28) = 8;
      Table = NsiAllocateAndGetTable(
                1LL,
                (__int64)ModuleIdFromFamily,
                7LL,
                v12,
                v28,
                v14,
                v29,
                v13,
                v30,
                v11,
                v31,
                (__int64)v9,
                v32);
      v16 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
        {
          goto LABEL_17;
        }
        *v9 = 0;
      }
      if ( *v9 )
      {
        v17 = (unsigned int)*v9;
        v18 = (_DWORD *)(*((_QWORD *)&v36 + v7) + 4LL);
        do
        {
          v19 = v6++;
          v20 = *v18 == CurrentThreadCompartmentId;
          v18 += 22;
          if ( !v20 )
          {
            v6 = v19;
          }
          --v17;
        }
        while ( v17 );
      }
    }
    ++v7;
  }
  v16 = NetioAllocateMibTable(v6, 0xA8u, &v34);
  if ( v16 < 0 )
  {
    do
    {
LABEL_17:
      NsiFreeTable(
        *(_QWORD *)((char *)v39 + v5),
        *(_QWORD *)((char *)&v39[-1] + v5),
        *(_QWORD *)((char *)&v36 + v5),
        *(_QWORD *)((char *)&v37 + v5));
      v5 += 8LL;
      --v8;
    }
    while ( v8 );
    return (unsigned int)v16;
  }
  v22 = v34;
  v23 = (unsigned int *)&v33;
  v24 = 0;
  v35 = 2LL;
  v25 = 0LL;
  do
  {
    for ( i = 0; i < *v23; ++i )
    {
      v27 = *(_QWORD *)((char *)&v36 + v25) + 88LL * i;
      if ( *(_DWORD *)(v27 + 4) == CurrentThreadCompartmentId )
      {
        FillIpInterfaceRow(
          *v42,
          (__int64)&v22[42 * v24++ + 2],
          (_QWORD *)(*(_QWORD *)((char *)v39 + v25) + 8LL * i),
          *(_QWORD *)((char *)&v39[-1] + v25) + 240LL * i,
          v27,
          (_BYTE *)(*(_QWORD *)((char *)&v37 + v25) + 32LL * i));
      }
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v39 + v25),
      *(_QWORD *)((char *)&v39[-1] + v25),
      *(_QWORD *)((char *)&v36 + v25),
      *(_QWORD *)((char *)&v37 + v25));
    ++v42;
    ++v23;
    v25 += 8LL;
    --v35;
  }
  while ( v35 );
  *v22 = v24;
  *a3 = v22;
  return 0LL;
}
