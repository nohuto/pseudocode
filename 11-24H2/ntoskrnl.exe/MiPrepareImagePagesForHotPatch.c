/*
 * XREFs of MiPrepareImagePagesForHotPatch
 * Callers:
 *     MiPrepareToHotPatchImage
 *     MmPrepareImagePagesForHotPatch
 * Callees:
 *     IoAllocateMdl
 *     IoFreeMdl
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChargeFullProcessCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiCountSharedPages
 *     MiGetProtoPteAddress
 *     MiLockWorkingSetShared
 *     MiLogHotPatchPagesLocked
 *     MiMakeSystemAddressValid
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MmProbeAndLockPages
 */

__int64 __fastcall MiPrepareImagePagesForHotPatch(__int64 *a1, unsigned __int64 a2, __int64 a3)
{
  _KPROCESS *Process; // rbx
  __int64 p_Blink; // r15
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // r13
  unsigned __int64 v9; // rax
  __int64 result; // rax
  unsigned __int64 v11; // r12
  int v12; // ebx
  volatile unsigned __int64 v13; // rbx
  __int64 v14; // rdi
  __int64 v15; // rdi
  unsigned int v16; // ebx
  unsigned __int64 v17; // r9
  int v18; // edi
  __int64 v19; // rbx
  struct _MDL *v20; // rax
  struct _MDL *v21; // rsi
  __int64 v22; // r14
  struct _MDL *v23; // rdi
  unsigned __int64 v24; // r12
  unsigned __int8 CurrentIrql; // r15
  __int64 v26; // rdx
  __int64 v27; // rbx
  unsigned __int16 v28; // cx
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rdx
  int v33; // [rsp+30h] [rbp-A8h]
  __int64 v34; // [rsp+38h] [rbp-A0h]
  ULONG_PTR BugCheckParameter2; // [rsp+40h] [rbp-98h]
  unsigned __int64 v36; // [rsp+48h] [rbp-90h]
  int v37; // [rsp+50h] [rbp-88h] BYREF
  _KPROCESS *v38; // [rsp+58h] [rbp-80h]
  __int64 v39; // [rsp+60h] [rbp-78h]
  PMDL Mdl; // [rsp+68h] [rbp-70h]
  __int64 v41[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v42; // [rsp+88h] [rbp-50h]
  __int64 v43[9]; // [rsp+90h] [rbp-48h] BYREF
  unsigned __int8 v47; // [rsp+F8h] [rbp+20h]

  v43[0] = 0LL;
  v41[0] = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  v38 = Process;
  v41[1] = (__int64)Process;
  p_Blink = (__int64)&Process[2].ReadyListHead.Blink;
  v6 = *a1;
  v34 = v6;
  v41[2] = *a1;
  Mdl = 0LL;
  v7 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v42 = v7 + 8 * (a3 - 1);
  v8 = 0LL;
  v39 = 0LL;
  v9 = MiCountSharedPages(v6, v7, v42);
  v36 = v9;
  if ( v9 )
  {
    result = MiChargeFullProcessCommitment((unsigned __int64)Process, v9);
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  BugCheckParameter2 = a2;
  v11 = 0LL;
  v12 = 1;
  v33 = 1;
  v47 = MiLockWorkingSetShared(p_Blink);
  while ( v7 <= v42 )
  {
    if ( v12 || (v7 & 0xFFF) == 0 )
    {
      if ( v11 )
      {
        MiUnlockPageTable(p_Blink, v11);
      }
      v11 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiMakeSystemAddressValid(v7, (*(_DWORD *)(v6 + 48) >> 12) & 0x7F, v47, 0);
      v33 = 0;
    }
    v13 = *(_QWORD *)v7;
    if ( (*(_QWORD *)v7 & 1) != 0 )
    {
      v14 = 48 * ((v13 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( *(__int64 *)(v14 + 40) >= 0 || (*(_QWORD *)(v14 + 40) & 0x10000000000LL) == 0 && *(__int64 *)(v14 + 8) > 0 )
      {
        goto LABEL_23;
      }
      v15 = *(_QWORD *)(v14 + 8);
      if ( (v15 | 0x8000000000000000uLL) != MiGetProtoPteAddress(v34, BugCheckParameter2 >> 12, 0, v43) )
      {
        goto LABEL_23;
      }
      if ( (v13 & 0x800) != 0 )
      {
        MiUnlockPageTable(p_Blink, v11);
        MiUnlockWorkingSetShared(p_Blink, v47);
        v16 = -1073741755;
        v6 = v34;
        goto LABEL_18;
      }
      v18 = MiCopyOnWrite(BugCheckParameter2, (volatile signed __int64 *)v7, 0xFFFFFFFFFFFFFFFFuLL, 0, (__int128 *)v41);
      if ( v18 >= 0 )
      {
        if ( (v13 & 0x200) == 0 )
        {
          v39 = ++v8;
        }
LABEL_23:
        v7 += 8LL;
        BugCheckParameter2 += 4096LL;
        v6 = v34;
        v12 = v33;
      }
      else
      {
        MiUnlockPageTable(p_Blink, v11);
        MiUnlockWorkingSetShared(p_Blink, v47);
        v11 = 0LL;
        MiCopyOnWriteCheckConditions(p_Blink, v18, v41[0]);
        v12 = 1;
        v33 = 1;
        MiLockWorkingSetShared(p_Blink);
        v6 = v34;
      }
    }
    else
    {
      MiUnlockPageTable(p_Blink, v11);
      MiUnlockWorkingSetShared(p_Blink, v47);
      v11 = 0LL;
      v12 = 1;
      v33 = 1;
      MiLockWorkingSetShared(p_Blink);
    }
  }
  MiUnlockPageTable(p_Blink, v11);
  MiUnlockWorkingSetShared(p_Blink, v47);
  v19 = a3;
  v20 = IoAllocateMdl((PVOID)a2, (_DWORD)a3 << 12, 0, 0, 0LL);
  v21 = v20;
  Mdl = v20;
  if ( v20 )
  {
    MmProbeAndLockPages(v20, 0, IoReadAccess);
    v21->MdlFlags |= 0x80u;
    v22 = 0LL;
    v23 = v21 + 1;
    v24 = (unsigned __int64)&v21[1] + 8 * a3;
    CurrentIrql = KeGetCurrentIrql();
    v26 = 2LL;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (unsigned __int64)v23 < v24 )
    {
      do
      {
        v27 = 48 * (__int64)v23->Next - 0x220000000000LL;
        v37 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v37);
          }
          while ( *(__int64 *)(v27 + 24) < 0 );
        }
        LOWORD(v26) = ((*(_QWORD *)(v27 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0) + 1;
        v28 = ((*(_QWORD *)(v27 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0) + 2;
        if ( (*(_BYTE *)(v27 + 34) & 8) == 0 )
        {
          v28 = ((*(_QWORD *)(v27 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0) + 1;
        }
        if ( (unsigned __int16)*(_DWORD *)(v27 + 32) > v28 )
        {
          ++v22;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v27 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        v23 = (struct _MDL *)((char *)v23 + 8);
      }
      while ( (unsigned __int64)v23 < v24 );
      v19 = a3;
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v26) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
    }
    __writecr8(CurrentIrql);
    v6 = v34;
    if ( v22 )
    {
      v29 = *(_QWORD *)(***(_QWORD ***)(v34 + 72) + 56LL);
      MiLogHotPatchPagesLocked(a2, (v19 << 12) + a2 - 1, *(_DWORD *)(v29 + 60), *(_DWORD *)(v29 + 72), v22);
    }
    v30 = a1[7];
    if ( v30 )
    {
      v21->Next = (struct _MDL *)v30;
    }
    a1[7] = (__int64)v21;
    v16 = 0;
  }
  else
  {
    v16 = -1073741670;
  }
LABEL_18:
  v17 = (unsigned __int64)v38;
  if ( v8 )
  {
    v31 = *(unsigned int *)(v6 + 52);
    v32 = v8 + (v31 | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32));
    *(_DWORD *)(v6 + 52) = v8 + v31;
    *(_BYTE *)(v6 + 34) = BYTE4(v32);
  }
  if ( v36 != v8 )
  {
    MiReturnFullProcessCommitment(v17, v36 - v8);
  }
  return v16;
}
