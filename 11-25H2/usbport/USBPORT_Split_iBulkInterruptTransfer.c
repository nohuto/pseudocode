/*
 * XREFs of USBPORT_Split_iBulkInterruptTransfer @ 0x180030D54
 * Callers:
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 * Callees:
 *     USBPORT_TxSetState @ 0x180009F90 (USBPORT_TxSetState.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_MakeSplitTransfer @ 0x180030BD8 (USBPORT_MakeSplitTransfer.c)
 */

__int64 __fastcall USBPORT_Split_iBulkInterruptTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6)
{
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r15
  __int64 v12; // r8
  unsigned int v13; // r13d
  unsigned int v14; // r14d
  __int64 v15; // rdx
  unsigned int v16; // esi
  unsigned int v17; // eax
  __int64 Pool2; // rax
  __int64 v19; // rbx
  __int64 v20; // rdx
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int64 ***v25; // rax
  _QWORD *v26; // rcx
  __int64 *v27; // rbx
  __int64 *v28; // rax
  unsigned int v30; // esi
  int v31; // r12d
  __int64 v32; // r14
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 *v35; // rbx
  __int64 v36; // rax
  unsigned int v37; // r9d
  unsigned int SplitTransfer; // eax
  __int64 **v39; // rax
  __int64 *v40; // rcx
  __int64 **v41; // rax
  __int64 *v42; // rbx
  __int64 v43; // rax
  int v44; // [rsp+20h] [rbp-40h]
  unsigned int *v45; // [rsp+30h] [rbp-30h]
  unsigned int v46; // [rsp+38h] [rbp-28h]
  unsigned int v47; // [rsp+40h] [rbp-20h]
  __int64 *v48; // [rsp+50h] [rbp-10h] BYREF
  __int64 **v49; // [rsp+58h] [rbp-8h]
  __int64 v51; // [rsp+A8h] [rbp+48h] BYREF
  unsigned int v52; // [rsp+B0h] [rbp+50h] BYREF

  v51 = a2;
  v6 = *(unsigned __int16 *)(a3 + 428);
  v7 = a6;
  v9 = a6;
  *(_DWORD *)(a4 + 52) = 1;
  v10 = v7 - v9 % v6;
  a6 = v10;
  v11 = a1;
  USBPORT_TxSetState(a1, v9 % v6, a4, 21, 14);
  v12 = *(_QWORD *)(v11 + 64);
  v13 = 0;
  v14 = *(_DWORD *)(a4 + 356) / v10 + 1;
  if ( *(_QWORD *)(v12 + 40) )
  {
    v15 = *(_QWORD *)(v12 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
    *(_DWORD *)v15 = 1131704435;
    *(_QWORD *)(v15 + 8) = v14;
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
  }
  v16 = 0;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  while ( v16 < v14 )
  {
    v17 = *(_DWORD *)(a4 + 116);
    if ( !v17 || (Pool2 = ExAllocatePool2(64LL, v17, 1885500277LL), (v19 = Pool2) == 0) )
    {
      while ( 1 )
      {
        v27 = v48;
        if ( v48 == (__int64 *)&v48 )
          return 3221225626LL;
        if ( (__int64 **)v48[1] != &v48 )
          goto LABEL_29;
        v28 = (__int64 *)*v48;
        if ( *(__int64 **)(*v48 + 8) != v48 )
          goto LABEL_29;
        v48 = (__int64 *)*v48;
        v28[1] = (__int64)&v48;
        USBPORT_AssertSig((ULONG_PTR)(v27 - 62), *((_DWORD *)v27 - 112), 0x43787254u);
        ExFreePoolWithTag(v27 - 62, 0x70627375u);
      }
    }
    v20 = 7LL;
    v21 = (_OWORD *)Pool2;
    v22 = (_OWORD *)a4;
    do
    {
      *v21 = *v22;
      v21[1] = v22[1];
      v21[2] = v22[2];
      v21[3] = v22[3];
      v21[4] = v22[4];
      v21[5] = v22[5];
      v21[6] = v22[6];
      v21 += 8;
      v23 = v22[7];
      v22 += 8;
      *(v21 - 1) = v23;
      --v20;
    }
    while ( v20 );
    v24 = *v22;
    v44 = 4;
    *v21 = v24;
    v21[1] = v22[1];
    v21[2] = v22[2];
    *((_QWORD *)v21 + 6) = *((_QWORD *)v22 + 6);
    *(_DWORD *)(v19 + 52) = 2;
    *(_DWORD *)(v19 + 616) = 0;
    *(_DWORD *)(v19 + 112) = 2;
    USBPORT_TxSetState(v11, 0LL, v19, 21, v44);
    *(_QWORD *)(v19 + 448) = v19 + *(unsigned int *)(v19 + 120);
    *(_QWORD *)(v19 + 408) = v19 + 400;
    *(_QWORD *)(v19 + 400) = v19 + 400;
    v25 = (__int64 ***)(v19 + 496);
    *(_QWORD *)(v19 + 296) = 0LL;
    *(_QWORD *)(v19 + 304) = 0LL;
    *(_QWORD *)(v19 + 264) = 0LL;
    *(_QWORD *)(v19 + 272) = 0LL;
    *(_QWORD *)(v19 + 480) = 0LL;
    *(_QWORD *)(v19 + 488) = 0LL;
    *(_QWORD *)(v19 + 496) = 0LL;
    *(_QWORD *)(v19 + 504) = 0LL;
    *(_QWORD *)v19 = 0LL;
    *(_QWORD *)(v19 + 8) = 0LL;
    *(_QWORD *)(v19 + 328) = 0LL;
    *(_QWORD *)(v19 + 336) = 0LL;
    *(_QWORD *)(v19 + 16) = 0LL;
    *(_QWORD *)(v19 + 24) = 0LL;
    *(_QWORD *)(v19 + 344) = 0LL;
    v26 = v49;
    if ( *v49 != (__int64 *)&v48 )
LABEL_29:
      __fastfail(3u);
    *(_QWORD *)(v19 + 504) = v49;
    *v25 = &v48;
    ++v16;
    *v26 = v25;
    v49 = (__int64 **)(v19 + 496);
  }
  v30 = *(_DWORD *)(a4 + 356);
  v31 = 0;
  v52 = 0;
  LODWORD(v51) = 0;
  if ( !v30 )
    goto LABEL_25;
  v32 = a5;
  do
  {
    v33 = *(_QWORD *)(v11 + 64);
    if ( *(_QWORD *)(v33 + 40) )
    {
      v34 = *(_QWORD *)(v33 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v33 + 24)) & *(_DWORD *)(v33 + 32));
      *(_QWORD *)(v34 + 8) = v30;
      *(_QWORD *)(v34 + 16) = (unsigned int)v51;
      *(_QWORD *)(v34 + 24) = v52;
      *(_DWORD *)v34 = 1299476595;
    }
    v35 = v48;
    if ( (__int64 **)v48[1] != &v48 )
      goto LABEL_29;
    v36 = *v48;
    if ( *(__int64 **)(*v48 + 8) != v48 )
      goto LABEL_29;
    v48 = (__int64 *)*v48;
    *(_QWORD *)(v36 + 8) = &v48;
    USBPORT_AssertSig((ULONG_PTR)(v35 - 62), *((_DWORD *)v35 - 112), 0x43787254u);
    v37 = a6;
    v47 = v13;
    v46 = v30;
    v45 = (unsigned int *)&v51;
    *((_DWORD *)v35 - 9) = v31++;
    SplitTransfer = USBPORT_MakeSplitTransfer(a1, a4 + 896, (__int64)(v35 - 62), v37, v44, &v52, v45, v46, v47);
    v13 += *((_DWORD *)v35 - 35);
    v30 = SplitTransfer;
    v39 = *(__int64 ***)(v32 + 8);
    if ( *v39 != (__int64 *)v32 )
      goto LABEL_29;
    *v35 = v32;
    v35[1] = (__int64)v39;
    v40 = v35 - 2;
    *v39 = v35;
    *(_QWORD *)(v32 + 8) = v35;
    v41 = *(__int64 ***)(a4 + 472);
    if ( *v41 != (__int64 *)(a4 + 464) )
      goto LABEL_29;
    v11 = a1;
    *v40 = a4 + 464;
    *(v35 - 1) = (__int64)v41;
    *v41 = v40;
    *(_QWORD *)(a4 + 472) = v40;
  }
  while ( v30 );
LABEL_25:
  while ( 1 )
  {
    v42 = v48;
    if ( v48 == (__int64 *)&v48 )
      break;
    if ( (__int64 **)v48[1] != &v48 )
      goto LABEL_29;
    v43 = *v48;
    if ( *(__int64 **)(*v48 + 8) != v48 )
      goto LABEL_29;
    v48 = (__int64 *)*v48;
    *(_QWORD *)(v43 + 8) = &v48;
    USBPORT_AssertSig((ULONG_PTR)(v42 - 62), *((_DWORD *)v42 - 112), 0x43787254u);
    ExFreePoolWithTag(v42 - 62, 0x70627375u);
  }
  *(_DWORD *)(*(_QWORD *)(a4 + 472) - 116LL) |= 0x20u;
  return 0LL;
}
