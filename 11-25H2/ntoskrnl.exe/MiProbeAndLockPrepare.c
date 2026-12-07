/*
 * XREFs of MiProbeAndLockPrepare
 * Callers:
 *     MiProbeAndLockPages
 *     MmLockPhysicalPagesByVa
 *     MmProbeAndLockPages
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     MiChargeFullProcessCommitment
 *     MiInitializeProbePacketVm
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     MiVadPureReserve
 */

__int64 __fastcall MiProbeAndLockPrepare(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char a5,
        int a6,
        char a7)
{
  int v10; // r8d
  int v11; // eax
  struct _KTHREAD *CurrentThread; // r9
  int v13; // ecx
  unsigned int v14; // ecx
  unsigned __int64 v15; // rbp
  unsigned __int64 v16; // rsi
  __int64 v17; // rax
  __int16 v18; // ax
  unsigned __int64 v19; // rcx
  _KPROCESS *Process; // rax
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  ULONG_PTR v24; // rdi
  int v25; // ecx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned int v28; // ebx

  *(_QWORD *)(a1 + 64) = a2;
  v10 = a6;
  a6 = 0;
  v11 = *(_DWORD *)(a1 + 72);
  CurrentThread = KeGetCurrentThread();
  *(_QWORD *)(a1 + 80) = CurrentThread;
  *(_DWORD *)(a1 + 96) = v10;
  *(_QWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a3;
  v13 = a7 & 2;
  *(_QWORD *)(a1 + 16) = a3 + a4;
  v14 = v11 & 0xFFFFFFBF | (32 * v13);
  *(_DWORD *)(a1 + 72) = v14;
  if ( a5 )
  {
    if ( !a4 || (v22 = a4 + a3 - 1, v22 < a3) || v22 > 0x7FFFFFFEFFFFLL )
    {
      ++dword_140E30380;
      return 3221225477LL;
    }
  }
  v15 = a3 + a4 - 1;
  if ( (v14 & 0x40) != 0 )
  {
    v16 = a4 >> 12;
    v17 = 0LL;
  }
  else
  {
    v17 = a2 + 48;
    v16 = ((*(_DWORD *)(a1 + 8) & 0xFFF) + (unsigned __int64)*(unsigned int *)(a2 + 40) + 4095) >> 12;
  }
  *(_QWORD *)(a1 + 56) = v17;
  *(_QWORD *)(a1 + 24) = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  *(_QWORD *)(a1 + 32) = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v19 = *(unsigned __int16 *)(a2 + 10);
  *(_QWORD *)(a1 + 144) = 0x3FFFFFFFFFLL;
  v18 = v19 & 0xFF7F;
  LOWORD(v19) = v19 | 0x80;
  if ( !v10 )
  {
    LOWORD(v19) = v18;
  }
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_WORD *)(a2 + 10) = v19 | 2;
  if ( a3 > 0x7FFFFFFEFFFFLL )
  {
    *(_QWORD *)(a1 + 88) = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    return MiInitializeProbePacketVm(a1);
  }
  Process = CurrentThread->ApcState.Process;
  *(_QWORD *)(a1 + 88) = Process;
  *(_QWORD *)(a2 + 16) = Process;
  if ( v10 != 3 )
  {
LABEL_8:
    if ( (a7 & 1) != 0 )
    {
      LODWORD(v19) = KeGetPcr()->Prcb.Number;
      _InterlockedAdd64(
        (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + ((((v19 >> 1) & 3) + 8) << 6)),
        v16);
    }
    return MiInitializeProbePacketVm(a1);
  }
  v23 = MiObtainReferencedVadEx(a3, 0LL, &a6);
  v24 = v23;
  if ( !v23 )
  {
    return (unsigned int)a6;
  }
  if ( !MiVadPureReserve(v23)
    && (*(unsigned int *)(v24 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 34) << 32)) < 0x7FFFFFFFDLL )
  {
    v25 = *(_DWORD *)(v24 + 48);
    if ( (v25 & 0x70) != 0x10 && ((v25 & 0x200000) != 0 || (v25 & 0x70) == 0x20) )
    {
      v26 = (*(unsigned int *)(v24 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 32) << 32)) << 12;
      if ( a3 < v26
        || (v27 = ((*(unsigned int *)(v24 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 33) << 32)) << 12) | 0xFFF,
            a3 > v27)
        || v15 < v26
        || v15 > v27 )
      {
        v28 = -1073741800;
        goto LABEL_33;
      }
      a6 = MiChargeFullProcessCommitment(*(_QWORD *)(a1 + 88), v16);
      if ( a6 >= 0 )
      {
        *(_QWORD *)(a1 + 128) = v24;
        *(_QWORD *)(a1 + 120) = v16;
        goto LABEL_8;
      }
      MiUnlockAndDereferenceVad(v24);
      return (unsigned int)a6;
    }
  }
  v28 = -1073741819;
LABEL_33:
  MiUnlockAndDereferenceVad(v24);
  return v28;
}
