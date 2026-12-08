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
        __int64 a2,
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
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int128 v24; // xmm4
  __int128 v25; // xmm5
  __int64 v28; // rcx
  __int64 v29; // r10
  unsigned __int64 v30; // rax
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v32; // cf
  struct _KTHREAD *CurrentThread; // rcx
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rcx
  ULONG_PTR BugCheckParameter4[5]; // [rsp+0h] [rbp-80h] BYREF
  unsigned __int8 v42; // [rsp+28h] [rbp-58h]
  unsigned __int8 v43; // [rsp+29h] [rbp-57h]
  char v44; // [rsp+2Bh] [rbp-55h]
  unsigned int v45; // [rsp+2Ch] [rbp-54h]
  __int64 v46; // [rsp+30h] [rbp-50h]
  __int64 v47; // [rsp+38h] [rbp-48h]
  __int64 v48; // [rsp+40h] [rbp-40h]
  __int64 v49; // [rsp+48h] [rbp-38h]
  __int64 v50; // [rsp+50h] [rbp-30h]
  __int64 v51; // [rsp+58h] [rbp-28h]
  __int64 v52; // [rsp+60h] [rbp-20h]
  unsigned __int64 v53; // [rsp+68h] [rbp-18h]
  _OWORD v54[6]; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int64 v55; // [rsp+D0h] [rbp+50h]
  __int64 v56; // [rsp+D8h] [rbp+58h]
  __int16 v57; // [rsp+100h] [rbp+80h]
  unsigned int v58; // [rsp+140h] [rbp+C0h]
  __int64 (__fastcall *retaddr)(); // [rsp+168h] [rbp+E8h]
  char v60; // [rsp+170h] [rbp+F0h]

  v44 = 0;
  v46 = v8;
  v47 = a1;
  v48 = a2;
  v49 = a3;
  v50 = a4;
  v51 = v9;
  v52 = v10;
  if ( (v60 & 1) == 0 )
  {
    __asm { rdsspq  rdx }
    v56 = _RDX;
    v53 = __readmsr(0xC0000101);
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
        __sgdt(v54);
        v18 = *(_QWORD *)(*(_QWORD *)((char *)v54 + 2) - 8000LL);
LABEL_8:
        v21 = v18;
        v22 = HIDWORD(v18);
        __writemsr(0xC0000101, __PAIR64__(v22, v21));
        v23 = __readcr2();
        v55 = v23;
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
  if ( KeGetPcr()->Prcb.KernelShadowStackInitial )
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
  ((void (*)(void))KiSetSpecCtrlNmi)();
  if ( KiUserCetPl3SspCanonicalizeUpperMask )
  {
    v28 = 1703LL;
    v30 = __readmsr(0x6A7u);
    if ( HIDWORD(v30) )
    {
      v28 = HIDWORD(v30);
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v30)) != HIDWORD(v30) )
      {
        v28 = 1703LL;
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v30), v30));
      }
    }
  }
  v16 = (*(_BYTE *)(v29 + 3) & 3) == 0;
  v57 = 0;
  if ( !v16 )
  {
    *(double *)&v11 = KiSaveDebugRegisterState(v28);
  }
LABEL_20:
  v45 = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v54[0] = v11;
  v54[1] = v12;
  v54[2] = v13;
  v54[3] = v14;
  v54[4] = v24;
  v54[5] = v25;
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
  v43 = CurrentIrql;
  KiMcheckFastForward((ULONG_PTR)BugCheckParameter4, 1);
  v32 = _bittestandset16(MK_FP(__GS__, 34086LL), 0);
  if ( v32
    || (v60 & 1) == 0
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
    KzSetIrqlUnsafe(v43);
  }
  else
  {
    __writecr8(v43);
  }
  if ( (v60 & 1) != 0 )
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
    _mm_setcsr(v45);
    if ( v57 )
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
    __writegsbyte(0x85Eu, v42);
    if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
    {
      __writemsr(0x48u, v58);
    }
    v37 = v50;
    v38 = v49;
    v39 = v48;
    v40 = v47;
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
    _mm_setcsr(v45);
    __writegsbyte(0x85Eu, v42);
    if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
    {
      __writemsr(0x48u, v58);
    }
    __writemsr(0xC0000101, v53);
    __writecr2(v55);
    v37 = v50;
    v38 = v49;
    v39 = v48;
    v40 = v47;
    if ( (KiKvaShadow & 1) == 0 )
    {
      __asm { iretq }
    }
  }
  KiKernelIstExit(v40, v39, v38, v37, a5, a6, a7, a8);
}
