/*
 * XREFs of USBPORT_MakeSplitTransfer @ 0x180030BD8
 * Callers:
 *     USBPORT_Split_iBulkInterruptTransfer @ 0x180030D54 (USBPORT_Split_iBulkInterruptTransfer.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_MakeSplitTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6,
        unsigned int *a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // rbp
  int v14; // r12d
  __int64 v16; // r14
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // r10d
  unsigned int v20; // r9d
  unsigned int v21; // eax
  bool v22; // r8

  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v12 = *(_QWORD *)(v10 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v12 + 16) = (unsigned int)*a6;
    *(_QWORD *)(v12 + 24) = *a7;
    *(_DWORD *)v12 = 1953263731;
    *(_QWORD *)(v12 + 8) = a3;
  }
  *(_DWORD *)(a3 + 920) = 0;
  v13 = a3 + 928;
  v14 = 0;
  v16 = a2 + 8 * ((unsigned int)*a6 + 2 * ((unsigned int)*a6 + 2LL));
  *(_QWORD *)(a3 + 904) = a9 + *(_QWORD *)(a2 + 8);
  v17 = *(_QWORD *)(a2 + 16);
  *(_DWORD *)(a3 + 948) = 0;
  *(_QWORD *)(a3 + 912) = a9 + v17;
  *(_DWORD *)(a3 + 356) = 0;
  *(_DWORD *)(a3 + 364) = 1;
  while ( a4 && a8 )
  {
    v18 = a4;
    v19 = *a7;
    v20 = a8;
    v21 = *(_DWORD *)(v16 + 16) - *a7;
    if ( v21 <= a4 )
      v18 = *(_DWORD *)(v16 + 16) - *a7;
    if ( v18 <= a8 )
      v20 = v18;
    v22 = 0;
    if ( v18 <= a8 )
      v22 = v21 <= a4;
    ++*(_DWORD *)(a3 + 920);
    a8 -= v20;
    *(_QWORD *)v13 = *(_QWORD *)v16;
    a4 -= v20;
    *(_DWORD *)v13 += v19;
    *(_QWORD *)(v13 + 8) = *(_QWORD *)(v16 + 8) + v19;
    *(_DWORD *)(v13 + 20) = v14;
    v14 += v20;
    *(_DWORD *)(v13 + 16) = v20;
    v13 += 24LL;
    *(_DWORD *)(a3 + 356) += v20;
    *a7 = v19 + v20;
    if ( v22 )
    {
      ++*a6;
      *a7 = 0;
      v16 += 24LL;
    }
  }
  return a8;
}
