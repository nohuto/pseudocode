/*
 * XREFs of InternalGetIpInterfaceTable @ 0x1401AA908
 * Callers:
 *     IpsLbFindAndPopulateLoopbackIfInfo @ 0x1401B3534 (IpsLbFindAndPopulateLoopbackIfInfo.c)
 * Callees:
 *     GetCurrentThreadCompartmentId @ 0x1400BDBC0 (GetCurrentThreadCompartmentId.c)
 *     GetModuleIdFromFamily @ 0x1400BDC24 (GetModuleIdFromFamily.c)
 *     FillIpInterfaceRow @ 0x1400BF9DC (FillIpInterfaceRow.c)
 *     ValidateAddressFamily @ 0x1401AACC8 (ValidateAddressFamily.c)
 *     NetioAllocateMibTable @ 0x1401AB7B8 (NetioAllocateMibTable.c)
 */

__int64 __fastcall InternalGetIpInterfaceTable(__int64 a1, unsigned __int16 a2, _QWORD *a3)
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
  int v19; // ecx
  bool v20; // zf
  _DWORD *v22; // r12
  unsigned int *v23; // r14
  int v24; // r13d
  __int64 v25; // rdi
  unsigned int i; // esi
  __int64 v27; // r11
  int v28; // [rsp+68h] [rbp-49h]
  __int64 v29; // [rsp+78h] [rbp-39h] BYREF
  _DWORD *v30; // [rsp+80h] [rbp-31h] BYREF
  __int64 v31; // [rsp+88h] [rbp-29h]
  __int128 v32; // [rsp+90h] [rbp-21h]
  __int128 v33; // [rsp+A0h] [rbp-11h]
  __int128 v34; // [rsp+B0h] [rbp-1h]
  _OWORD v35[4]; // [rsp+C0h] [rbp+Fh]
  NET_IF_COMPARTMENT_ID CurrentThreadCompartmentId; // [rsp+118h] [rbp+67h]
  __int16 *v38; // [rsp+130h] [rbp+7Fh]

  v5 = 0LL;
  CurrentThreadCompartmentId = GetCurrentThreadCompartmentId();
  v30 = 0LL;
  v29 = 0LL;
  v6 = 0;
  v35[0] = 0LL;
  v34 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !a3 || !(unsigned __int8)ValidateAddressFamily(a2) )
    return 3221225485LL;
  v7 = 0;
  v38 = FamilyTable;
  v8 = 2LL;
  while ( v7 < 2 )
  {
    if ( a2 != FamilyTable[1 - v7] )
    {
      v9 = (_DWORD *)&v29 + v7;
      ModuleIdFromFamily = GetModuleIdFromFamily(FamilyTable[v7]);
      LOBYTE(v28) = 0;
      Table = NsiAllocateAndGetTable(1LL, ModuleIdFromFamily, 7LL, v12, 8, v14, 240, v13, 88, v11, 32, v9, v28);
      v16 = Table;
      if ( Table < 0 )
      {
        if ( Table != -1073741275 && Table != -1073741637 )
          goto LABEL_17;
        *v9 = 0;
      }
      if ( *v9 )
      {
        v17 = (unsigned int)*v9;
        v18 = (_DWORD *)(*((_QWORD *)&v32 + v7) + 4LL);
        do
        {
          v19 = v6++;
          v20 = *v18 == CurrentThreadCompartmentId;
          v18 += 22;
          if ( !v20 )
            v6 = v19;
          --v17;
        }
        while ( v17 );
      }
    }
    ++v7;
  }
  v16 = NetioAllocateMibTable(v6, 168LL, &v30);
  if ( v16 < 0 )
  {
    do
    {
LABEL_17:
      NsiFreeTable(
        *(_QWORD *)((char *)v35 + v5),
        *(_QWORD *)((char *)&v35[-1] + v5),
        *(_QWORD *)((char *)&v32 + v5),
        *(_QWORD *)((char *)&v33 + v5));
      v5 += 8LL;
      --v8;
    }
    while ( v8 );
    return (unsigned int)v16;
  }
  v22 = v30;
  v23 = (unsigned int *)&v29;
  v24 = 0;
  v31 = 2LL;
  v25 = 0LL;
  do
  {
    for ( i = 0; i < *v23; ++i )
    {
      v27 = *(_QWORD *)((char *)&v32 + v25) + 88LL * i;
      if ( *(_DWORD *)(v27 + 4) == CurrentThreadCompartmentId )
        FillIpInterfaceRow(
          *v38,
          (__int64)&v22[42 * v24++ + 2],
          (_QWORD *)(*(_QWORD *)((char *)v35 + v25) + 8LL * i),
          *(_QWORD *)((char *)&v35[-1] + v25) + 240LL * i,
          v27,
          (_BYTE *)(*(_QWORD *)((char *)&v33 + v25) + 32LL * i));
    }
    NsiFreeTable(
      *(_QWORD *)((char *)v35 + v25),
      *(_QWORD *)((char *)&v35[-1] + v25),
      *(_QWORD *)((char *)&v32 + v25),
      *(_QWORD *)((char *)&v33 + v25));
    ++v38;
    ++v23;
    v25 += 8LL;
    --v31;
  }
  while ( v31 );
  *v22 = v24;
  *a3 = v22;
  return 0LL;
}
