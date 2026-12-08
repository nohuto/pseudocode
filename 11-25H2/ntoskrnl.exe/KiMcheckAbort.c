/*
 * XREFs of KiMcheckAbort
 * Callers:
 *     KiMcheckAbortShadow
 * Callees:
 *     KeWakeProcessor
 *     KiCheckForSListAddress
 *     KiCopyCounters
 *     KiKernelIstMceExit
 *     KiKernelShadowStackAssistMceAlternateReturn
 *     KiMcheckExit
 *     KiMcheckFastForward
 *     KiRestoreDebugRegisterState
 *     KiSaveDebugRegisterState
 *     KiSetSpecCtrlNmi
 *     KxMcheckAbort
 *     KzSetIrqlUnsafe
 */

void __fastcall KiMcheckAbort(__int64 a1, __int64 _RDX, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  unsigned __int32 v12; // eax
  unsigned __int64 v13; // rdx
  int v14; // eax
  int v15; // r8d
  unsigned int v16; // eax
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // rax
  __int128 v19; // xmm4
  __int128 v20; // xmm5
  __int64 v22; // rcx
  __int64 v23; // r10
  unsigned __int64 v24; // rax
  unsigned __int8 CurrentIrql; // al
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 InitialStack; // rcx
  struct _KTHREAD *CurrentThread; // rcx
  __int64 (__fastcall **v34)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16); // rcx
  __int64 (__fastcall *v35)(); // rax
  bool v36; // zf
  _KIDTENTRY64 *IdtBase; // rax
  __m128i v38; // [rsp+0h] [rbp-90h] BYREF
  ULONG_PTR BugCheckParameter4[4]; // [rsp+10h] [rbp-80h] BYREF
  unsigned __int64 v40; // [rsp+30h] [rbp-60h]
  unsigned __int8 v41; // [rsp+38h] [rbp-58h]
  unsigned __int8 v42; // [rsp+39h] [rbp-57h]
  char v43; // [rsp+3Bh] [rbp-55h]
  unsigned int v44; // [rsp+3Ch] [rbp-54h]
  __int64 v45; // [rsp+40h] [rbp-50h]
  __int64 v46; // [rsp+48h] [rbp-48h]
  __int64 v47; // [rsp+50h] [rbp-40h]
  __int64 v48; // [rsp+58h] [rbp-38h]
  __int64 v49; // [rsp+60h] [rbp-30h]
  __int64 v50; // [rsp+68h] [rbp-28h]
  __int64 v51; // [rsp+70h] [rbp-20h]
  unsigned __int64 v52; // [rsp+78h] [rbp-18h]
  _OWORD v53[6]; // [rsp+80h] [rbp-10h] BYREF
  unsigned __int64 v54; // [rsp+E0h] [rbp+50h]
  __int64 v55; // [rsp+E8h] [rbp+58h]
  __int16 v56; // [rsp+110h] [rbp+80h]
  unsigned int v57; // [rsp+150h] [rbp+C0h]
  __int64 (__fastcall *retaddr)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16); // [rsp+178h] [rbp+E8h]
  unsigned __int16 v59; // [rsp+180h] [rbp+F0h]
  unsigned int v60; // [rsp+188h] [rbp+F8h]
  unsigned __int64 v61; // [rsp+190h] [rbp+100h]
  unsigned __int16 v62; // [rsp+198h] [rbp+108h]

  v43 = 0;
  v45 = v4;
  v46 = a1;
  v47 = _RDX;
  v48 = a3;
  v49 = a4;
  v50 = v5;
  v51 = v6;
  if ( (v59 & 1) == 0 )
  {
    __asm { rdsspq  rdx }
    v55 = _RDX;
    v52 = __readmsr(0xC0000101);
    v12 = __segmentlimit(0x50u);
    if ( v36 )
    {
      v15 = (v12 & 0x3FF) << 6;
      v14 = v12 >> 14;
    }
    else
    {
      if ( (KeFeatureBits & 0x400000000LL) == 0 )
      {
        __sgdt(v53);
        v13 = *(_QWORD *)(*(_QWORD *)((char *)v53 + 2) - 8000LL);
LABEL_8:
        v16 = v13;
        v17 = HIDWORD(v13);
        __writemsr(0xC0000101, __PAIR64__(v17, v16));
        v18 = __readcr2();
        v54 = v18;
        KiSetSpecCtrlNmi(3221225729LL, v17);
        goto LABEL_20;
      }
      __asm { rdtscp }
      v14 = 1;
      v15 = 805306432;
    }
    v13 = *((_QWORD *)&KiProcessorBlock + *((unsigned int *)qword_140F23608 + (v15 | (unsigned int)v14))) - 384LL;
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
    v22 = 1703LL;
    v24 = __readmsr(0x6A7u);
    if ( HIDWORD(v24) )
    {
      v22 = HIDWORD(v24);
      if ( (KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v24)) != HIDWORD(v24) )
      {
        v22 = 1703LL;
        __writemsr(0x6A7u, __PAIR64__((unsigned int)KiUserCetPl3SspCanonicalizeUpperMask & HIDWORD(v24), v24));
      }
    }
  }
  v36 = (*(_BYTE *)(v23 + 3) & 3) == 0;
  v56 = 0;
  if ( !v36 )
  {
    *(double *)&v7 = KiSaveDebugRegisterState(v22);
  }
LABEL_20:
  v44 = _mm_getcsr();
  _mm_setcsr(KeGetPcr()->Prcb.MxCsr);
  v53[0] = v7;
  v53[1] = v8;
  v53[2] = v9;
  v53[3] = v10;
  v53[4] = v19;
  v53[5] = v20;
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
  _enable();
  KiMcheckFastForward((ULONG_PTR)BugCheckParameter4, 0);
  __incgsbyte(0x8527u);
  if ( (v59 & 1) == 0 )
  {
    v27 = *(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52);
    if ( v61 <= v27 )
    {
      v26 = (unsigned int)KeIstStackSize;
      if ( (KiKvaShadow & 1) != 0 )
      {
        v26 = 464LL;
      }
      if ( v61 > v27 - v26 )
      {
        goto LABEL_38;
      }
    }
    if ( (KiKvaShadow & 1) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)((char *)KeGetPcr()->NtTib.StackBase + 52) + 8LL);
      if ( v61 <= v28 && v61 > v28 - (unsigned int)KeIstStackSize + 32 )
      {
LABEL_38:
        v62 |= 4u;
        _InterlockedIncrement64(&KiMcheckNmiBlocking);
      }
    }
    if ( *(_BYTE *)retaddr == 0xF4 && *(_WORD *)((char *)retaddr - 1) == 0xF4FB )
    {
      v60 &= ~0x200u;
      retaddr = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))((char *)retaddr - 1);
      _InterlockedIncrement64(&KiMcheckStiBlocking);
    }
  }
  KxMcheckAbort((__int64)BugCheckParameter4, v26, v38.m128i_i32);
  if ( (v38.m128i_i8[0] & 1) != 0 )
  {
    MEMORY[0x8B10] = _mm_load_si128(&v38);
    v43 = 1;
  }
  __writegsbyte(0x8527u, KeGetPcr()->Prcb.MceActive - 1);
  _disable();
  if ( KiIrqlFlags )
  {
    KzSetIrqlUnsafe(v42);
  }
  else
  {
    __writecr8(v42);
  }
  _disable();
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
    if ( !v43 )
    {
LABEL_69:
      __writegsbyte(0x85Eu, v41);
      if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
      {
        __writemsr(0x48u, v57);
      }
      goto LABEL_71;
    }
    InitialStack = (unsigned __int64)KeGetCurrentThread()->InitialStack;
  }
  else
  {
    if ( !v43 )
    {
      goto LABEL_75;
    }
    InitialStack = v61 & 0xFFFFFFFFFFFFFFF0uLL;
  }
  __asm { rdsspq  rdx }
  if ( _RDX )
  {
    v40 = InitialStack;
    KiKernelShadowStackAssistMceAlternateReturn((__int64)BugCheckParameter4);
    InitialStack = v40;
  }
  v34 = (__int64 (__fastcall **)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))(InitialStack - 40);
  *v34 = retaddr;
  v34[1] = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v59;
  v34[2] = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v60;
  v34[3] = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v61;
  v34[4] = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v62;
  if ( (v59 & 1) == 0 )
  {
    retaddr = KxMcheckAlternateReturn;
LABEL_75:
    _mm_setcsr(v44);
    __writegsbyte(0x85Eu, v41);
    if ( KeGetPcr()->Prcb.BpbNmiSpecCtrl )
    {
      __writemsr(0x48u, v57);
    }
    __writemsr(0xC0000101, v52);
    __writecr2(v54);
    if ( (KiKvaShadow & 1) == 0 )
    {
      goto LABEL_74;
    }
LABEL_72:
    KiKernelIstMceExit();
    return;
  }
  v35 = (__int64 (__fastcall *)())KxMcheckAlternateReturn;
  v36 = (KiKvaShadow & 1) == 0;
  if ( (KiKvaShadow & 1) != 0 )
  {
    IdtBase = KeGetPcr()->IdtBase;
    *(&IdtBase[1118].Alignment + 1) = KeGetPcr()->Prcb.KernelDirectoryTableBase & 0x7FFFFFFFFFFFFFFFLL;
    IdtBase[1118].Alignment = (unsigned __int64)KeGetPcr();
    IdtBase = (_KIDTENTRY64 *)((char *)IdtBase + 16856);
    IdtBase->Alignment = (unsigned __int64)*v34;
    *(_KIDTENTRY64 *)((char *)IdtBase + 8) = *(_KIDTENTRY64 *)(v34 + 1);
    *(&IdtBase[1].Alignment + 1) = (unsigned __int64)v34[3];
    IdtBase[2].Alignment = (unsigned __int64)v34;
    v35 = KxMcheckAlternateReturnShadow;
  }
  retaddr = (__int64 (__fastcall *)(int, int, int, int, int, int, int, int, int, int, int, int, int, __int16))v35;
  if ( v36 )
  {
    goto LABEL_69;
  }
LABEL_71:
  if ( (KiKvaShadow & 1) != 0 )
  {
    goto LABEL_72;
  }
  __asm { swapgs }
  _mm_lfence();
LABEL_74:
  KiMcheckExit();
}
