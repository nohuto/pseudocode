/*
 * XREFs of KiNmiInterruptStart
 * Callers:
 *     KiNmiInterruptShadow
 * Callees:
 *     KeWakeProcessor
 *     KiBugCheckDispatch
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiKernelIstExit
 *     KiMcheckFastForward
 *     KiRestoreDebugRegisterState
 *     KiSaveDebugRegisterState
 *     KiSetSpecCtrlNmi
 *     KxNmiInterrupt
 *     KzSetIrqlUnsafe
 */

void __fastcall KiNmiInterruptStart(
        __int64 a1,
        __int64 _RDX,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // r11
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  bool v16; // zf
  unsigned __int32 v17; // eax
  unsigned __int64 v18; // rdx
  int v19; // eax
  int v20; // r8d
  unsigned int v21; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int128 v24; // xmm4
  __int128 v25; // xmm5
  __int64 v27; // rcx
  __int64 v28; // r10
  unsigned __int64 v29; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v31; // cf
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v36; // r9
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rcx
  ULONG_PTR BugCheckParameter4[5]; // [rsp+0h] [rbp-80h] BYREF
  unsigned __int8 v41; // [rsp+28h] [rbp-58h]
  unsigned __int8 v42; // [rsp+29h] [rbp-57h]
  char v43; // [rsp+2Bh] [rbp-55h]
  unsigned int v44; // [rsp+2Ch] [rbp-54h]
  __int64 v45; // [rsp+30h] [rbp-50h]
  __int64 v46; // [rsp+38h] [rbp-48h]
  __int64 v47; // [rsp+40h] [rbp-40h]
  __int64 v48; // [rsp+48h] [rbp-38h]
  __int64 v49; // [rsp+50h] [rbp-30h]
  __int64 v50; // [rsp+58h] [rbp-28h]
  __int64 v51; // [rsp+60h] [rbp-20h]
  unsigned __int64 v52; // [rsp+68h] [rbp-18h]
  _OWORD v53[6]; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int64 v54; // [rsp+D0h] [rbp+50h]
  __int64 v55; // [rsp+D8h] [rbp+58h]
  __int16 v56; // [rsp+100h] [rbp+80h]
  unsigned int v57; // [rsp+140h] [rbp+C0h]
  __int64 (__fastcall *retaddr)(); // [rsp+168h] [rbp+E8h]
  char v59; // [rsp+170h] [rbp+F0h]

  v43 = 0;
  v45 = v8;
  v46 = a1;
  v47 = _RDX;
  v48 = a3;
  v49 = a4;
  v50 = v9;
  v51 = v10;
  if ( (v59 & 1) == 0 )
  {
    __asm { rdsspq  rdx }
    v55 = _RDX;
    v52 = __readmsr(0xC0000101);
    v17 = __segmentlimit(0x50u);
    if ( v16 )
    {
      v20 = (v17 & 0x3FF) << 6;
      v19 = v17 >> 14;
    }
    else
    {
      if ( (KeFeatureBits & 0x400000000LL) == 0 )
      {
        __sgdt(v53);
        v18 = *(_QWORD *)(*(_QWORD *)((char *)v53 + 2) - 8000LL);
LABEL_8:
        v21 = v18;
        v22 = HIDWORD(v18);
        __writemsr(0xC0000101, __PAIR64__(v22, v21));
        v23 = __readcr2();
        v54 = v23;
        KiSetSpecCtrlNmi(3221225729LL, v22);
        goto LABEL_20;
      }
      __asm { rdtscp }
      v19 = 1;
      v20 = 805306432;
    }
    v18 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + (v20 | (unsigned int)v19))) - 384LL;
    goto LABEL_8;
  }
  if ( (KiKvaShadow & 1) == 0 )
  {
    __asm { swapgs }
  }
  _mm_lfence();
  _RCX = KeGetPcr()->Prcb.KernelShadowStackInitial;
  if ( _RCX )
  {
    __asm { rdsspq  rdx }
    if ( _RDX == KeGetPcr()->Prcb.TransitionShadowStack + 8 )
    {
      __asm
      {
        rstorssp qword ptr [rcx]
        saveprevssp
      }
    }
  }
  KiSetSpecCtrlNmi(_RCX, _RDX);
  if ( KiUserCetPl3SspCanonicalizeUpperMask )
  {
    v27 = 1703LL;
    v29 = __readmsr(0x6A7u);
    if ( HIDWORD(v29) )
    {
      v27 = HIDWORD(v29);
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v29)) != HIDWORD(v29) )
      {
        v27 = 1703LL;
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v29), v29));
      }
    }
  }
  v16 = (*(_BYTE *)(v28 + 3) & 3) == 0;
  v56 = 0;
  if ( !v16 )
  {
    *(double *)&v11 = KiSaveDebugRegisterState(v27);
  }
LABEL_20:
  v44 = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v53[0] = v11;
  v53[1] = v12;
  v53[2] = v13;
  v53[3] = v14;
  v53[4] = v24;
  v53[5] = v25;
  if ( KeGetPcr()->Prcb.DeepSleep )
  {
    KeWakeProcessor();
  }
  if ( &ExpInterlockedPopEntrySListResume < (_UNKNOWN *)retaddr
    && &ExpInterlockedPopEntrySListEnd >= (_UNKNOWN *)retaddr )
  {
    KiCheckForSListAddress((__int64)BugCheckParameter4);
  }
  __incgsdword(0x87C0u);
  if ( (_BYTE)KeSmapEnabled )
  {
    __asm { clac }
  }
  if ( KiIrqlFlags )
  {
    CurrentIrql = KzSetIrqlUnsafe(0xFu);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
  }
  v42 = CurrentIrql;
  KiMcheckFastForward((ULONG_PTR)BugCheckParameter4, 1);
  v31 = _bittestandset16(MK_FP(__GS__, 34086LL), 0);
  if ( v31
    || (v59 & 1) == 0
    && (unsigned __int64)KiNmiInterruptStart <= (unsigned __int64)retaddr
    && &KiNmiInterruptEnd > (_UNKNOWN *)retaddr
    || (unsigned __int64)KiNmiInterruptShadow <= (unsigned __int64)retaddr
    && &KiNmiInterruptShadowEnd > (_UNKNOWN *)retaddr )
  {
    KiBugCheckDispatch(0x111u, 0LL, 0LL, 0LL);
  }
  KxNmiInterrupt();
  __writegsbyte(0x8526u, 0);
  if ( KiIrqlFlags )
  {
    KzSetIrqlUnsafe(v42);
  }
  else
  {
    __writecr8(v42);
  }
  if ( (v59 & 1) != 0 )
  {
    if ( (_BYTE)KeSmapEnabled )
    {
      __asm { stac }
    }
    CurrentThread = KeGetCurrentThread();
    if ( (CurrentThread->Header.LockNV & 0x10000) != 0 && (CurrentThread->Header.Size & 1) != 0 )
    {
      KiCopyCounters((__int64)CurrentThread);
      CurrentThread = KeGetCurrentThread();
    }
    _mm_setcsr(v44);
    if ( v56 )
    {
      KiRestoreDebugRegisterState(CurrentThread);
    }
    if ( _bittest((const signed __int32 *)&KeGetCurrentThread()->116, 0x16u) )
    {
      __asm { rdsspq  rcx }
      if ( _RCX == KeGetPcr()->Prcb.KernelShadowStackInitial + 8 )
      {
        _RCX = KeGetPcr()->Prcb.TransitionShadowStack;
        __asm
        {
          rstorssp qword ptr [rcx]
          saveprevssp
        }
      }
    }
    __writegsbyte(0x85Eu, v41);
    if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
    {
      __writemsr(0x48u, v57);
    }
    v36 = v49;
    v37 = v48;
    v38 = v47;
    v39 = v46;
    if ( (KiKvaShadow & 1) == 0 )
    {
      if ( (KeGetPcr()->Prcb.BpbState.AllFlags & 0x200) != 0 )
      {
        __asm { verw    [rsp+arg_18] }
      }
      __asm
      {
        swapgs
        iretq
      }
    }
  }
  else
  {
    _mm_setcsr(v44);
    __writegsbyte(0x85Eu, v41);
    if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
    {
      __writemsr(0x48u, v57);
    }
    __writemsr(0xC0000101, v52);
    __writecr2(v54);
    v36 = v49;
    v37 = v48;
    v38 = v47;
    v39 = v46;
    if ( (KiKvaShadow & 1) == 0 )
    {
      __asm { iretq }
    }
  }
  KiKernelIstExit(v39, v38, v37, v36, a5, a6, a7, a8);
}
