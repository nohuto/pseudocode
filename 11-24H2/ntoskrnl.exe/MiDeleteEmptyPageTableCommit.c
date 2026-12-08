/*
 * XREFs of MiDeleteEmptyPageTableCommit
 * Callers:
 *     MiDeleteEmptyPageTableTail
 * Callees:
 *     memset_0
 *     MiCaptureDeleteHierarchy
 *     MiGetLeafVa
 *     MiGetNextVad
 *     MiGetPreviousVad
 *     MiLockWorkingSetShared
 *     MiReturnPageTablePageCommitment
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiDeleteEmptyPageTableCommit(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r9
  unsigned __int64 LeafVa; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r12
  char *PreviousVad; // r14
  char *NextVad; // rdi
  _KPROCESS *Process; // r15
  unsigned __int8 v15; // bl
  __int64 v16; // rcx
  unsigned __int64 result; // rax
  __int128 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  __int128 v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+A0h] [rbp-60h]
  __int128 v25; // [rsp+B0h] [rbp-50h]
  _QWORD v26[2]; // [rsp+C0h] [rbp-40h]
  __int128 v27; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-20h]
  __int128 v29; // [rsp+F0h] [rbp-10h]
  __int128 v30; // [rsp+100h] [rbp+0h]
  __int128 v31; // [rsp+110h] [rbp+10h]
  __int128 v32; // [rsp+120h] [rbp+20h]
  __int128 v33; // [rsp+130h] [rbp+30h]
  int v35; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v36; // [rsp+1B0h] [rbp+B0h]

  memset_0(&v18, 0, 0x88uLL);
  memset_0(&v27, 0, 0x88uLL);
  v5 = a1[23];
  v35 = 0;
  v36 = v5;
  v6 = *(_QWORD *)(v5 + 80);
  LeafVa = MiGetLeafVa(a2);
  if ( LeafVa < a1[5] )
  {
    LeafVa = a1[5];
  }
  v9 = MiGetLeafVa(v7);
  v10 = 128LL;
  v11 = v9 - 1;
  if ( v9 - 1 > a1[6] )
  {
    v11 = a1[6];
  }
  if ( LeafVa == (*(unsigned int *)(v6 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 32) << 32)) << 12 )
  {
    PreviousVad = (char *)MiGetPreviousVad((unsigned __int64 *)v6);
  }
  else
  {
    if ( _bittest((const signed __int32 *)(v6 + 48), 0x15u) )
    {
      v18 = *(_OWORD *)v6;
      v19 = *(_OWORD *)(v6 + 16);
      v20 = *(_OWORD *)(v6 + 32);
      v21 = *(_OWORD *)(v6 + 48);
    }
    else
    {
      v18 = *(_OWORD *)v6;
      v19 = *(_OWORD *)(v6 + 16);
      v20 = *(_OWORD *)(v6 + 32);
      v21 = *(_OWORD *)(v6 + 48);
      v22 = *(_OWORD *)(v6 + 64);
      v23 = *(_OWORD *)(v6 + 80);
      v24 = *(_OWORD *)(v6 + 96);
      v25 = *(_OWORD *)(v6 + 112);
      v26[0] = *(_QWORD *)(v6 + 128);
    }
    HIDWORD(v19) = (LeafVa >> 12) - 1;
    BYTE1(v20) = ((LeafVa >> 12) - 1) >> 32;
    PreviousVad = (char *)&v18 + 1;
  }
  if ( v11 == (((*(unsigned int *)(v6 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 33) << 32)) << 12) | 0xFFF) )
  {
    NextVad = (char *)MiGetNextVad(v6);
  }
  else
  {
    if ( _bittest((const signed __int32 *)(v6 + 48), 0x15u) )
    {
      v27 = *(_OWORD *)v6;
      v28 = *(_OWORD *)(v6 + 16);
      v29 = *(_OWORD *)(v6 + 32);
      v30 = *(_OWORD *)(v6 + 48);
    }
    else
    {
      v27 = *(_OWORD *)v6;
      v28 = *(_OWORD *)(v6 + 16);
      v29 = *(_OWORD *)(v6 + 32);
      v30 = *(_OWORD *)(v6 + 48);
      v31 = *(_OWORD *)(v6 + 64);
      v32 = *(_OWORD *)(v6 + 80);
      v33 = *(_OWORD *)(v6 + 96);
      *(_OWORD *)&v26[v10 / 8] = *(_OWORD *)(v6 + 112);
      *(_QWORD *)((char *)&v27 + v10) = *(_QWORD *)(v6 + v10);
    }
    DWORD2(v28) = (v11 >> 12) + 1;
    LOBYTE(v29) = ((v11 >> 12) + 1) >> 32;
    NextVad = (char *)&v27 + 1;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v15 = MiLockWorkingSetShared((_KPROCESS *)a1[4]);
  MiCaptureDeleteHierarchy(LeafVa, v11, v15, (__int64)&v35);
  MiUnlockWorkingSetShared(a1[4], v15);
  MiReturnPageTablePageCommitment(
    LeafVa,
    v11,
    (unsigned __int64)Process,
    (unsigned __int64)PreviousVad,
    (unsigned __int64)NextVad,
    v6,
    &v35);
  v16 = *(_QWORD *)(v36 + 8);
  result = *(_QWORD *)(v16 + 24);
  if ( result )
  {
    result = -(__int64)result;
    _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, result);
    *(_QWORD *)(v16 + 24) = 0LL;
  }
  return result;
}
