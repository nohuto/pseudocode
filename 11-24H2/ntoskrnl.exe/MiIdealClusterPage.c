/*
 * XREFs of MiIdealClusterPage
 * Callers:
 *     MiHandleTransitionFault
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memcmp
 *     MiAcquireNonPagedResources
 *     MiAddLockedPageCharge
 *     MiArePageContentsZero
 *     MiConvertLargeActivePageToChain
 *     MiCopyPage
 *     MiCopyPfnEntryRaw
 *     MiFindContiguousPagesEx
 *     MiGetLargePage
 *     MiGetProtoPteAddress
 *     MiInitializePageColorBase
 *     MiIsFaultPteIntact
 *     MiObtainProtoReference
 *     MiPageToNode
 *     MiProtectionToCacheAttribute
 *     MiReleaseFaultState
 *     MiReleaseFreshPageAtDpc
 *     MiReleaseNonPagedResources
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageCharge
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnPfnReferenceCountAtDpc
 *     MiReturnResident
 *     MiSwapHardFaultPage
 *     MiUnlockProtoPoolPage
 */

volatile signed __int32 *__fastcall MiIdealClusterPage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        volatile signed __int32 *a5,
        __int64 *Buf2,
        _BYTE *a7)
{
  _BYTE *v7; // r11
  char v8; // r15
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // r13
  __int64 v13; // rcx
  unsigned int v15; // r14d
  unsigned __int64 v16; // rdx
  unsigned int v17; // r14d
  unsigned __int64 v18; // rbx
  bool v19; // zf
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  __int64 v26; // r8
  _QWORD *v27; // r10
  __int64 v28; // rcx
  _QWORD *v29; // rdx
  unsigned int v30; // ecx
  unsigned __int64 v31; // r8
  ULONG_PTR v32; // rsi
  unsigned __int64 v33; // rax
  volatile signed __int32 *result; // rax
  __int64 v35; // r12
  unsigned int v36; // ebx
  __int64 v37; // rax
  int v38; // edx
  unsigned __int8 CurrentIrql; // r14
  int v40; // eax
  _QWORD *v41; // r15
  __int64 LargePage; // rax
  __int64 v43; // rbx
  int ContiguousPages; // r14d
  unsigned __int64 v45; // r15
  ULONG_PTR v46; // rcx
  __int64 v47; // r13
  int v48; // r14d
  bool v49; // bl
  unsigned __int64 *v50; // rbx
  unsigned __int8 v51[8]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v54; // [rsp+88h] [rbp-78h]
  ULONG_PTR v55; // [rsp+90h] [rbp-70h] BYREF
  __int64 v56; // [rsp+98h] [rbp-68h]
  __int64 v57; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v58; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE *v60; // [rsp+B8h] [rbp-48h]
  unsigned __int64 v61; // [rsp+C0h] [rbp-40h]
  volatile signed __int32 *v62; // [rsp+C8h] [rbp-38h]
  __int64 *v63; // [rsp+D0h] [rbp-30h]
  unsigned __int64 *v64; // [rsp+D8h] [rbp-28h]
  ULONG_PTR v65; // [rsp+E0h] [rbp-20h]
  __int128 v66; // [rsp+E8h] [rbp-18h] BYREF
  __int128 Buf1; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v68; // [rsp+108h] [rbp+8h]
  __int128 v69; // [rsp+118h] [rbp+18h]
  _OWORD v70[3]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v71[16]; // [rsp+160h] [rbp+60h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a5;
  v10 = (volatile signed __int32 *)Buf2;
  v56 = a2;
  v53 = a1;
  v13 = *(_QWORD *)(a1 + 56);
  v64 = (unsigned __int64 *)a3;
  v58 = a4;
  v15 = *(_DWORD *)(a1 + 80);
  v16 = *(_QWORD *)a1;
  v17 = v15 >> 8;
  *a7 = 0;
  v62 = a5;
  v63 = Buf2;
  v60 = a7;
  v18 = ((v16 & 0xFFFFFFFFFFFFF000uLL) - (v16 & 0xFFFFFFFFFFFF0000uLL)) >> 12;
  v19 = (*(_DWORD *)(a2 + 48) & 0x200000) == 0;
  v51[0] = 0;
  v59 = 0LL;
  v55 = 0LL;
  memset(v70, 0, sizeof(v70));
  v57 = v13;
  v52 = v16 & 0xFFFFFFFFFFFF0000uLL;
  v61 = v18;
  Buf1 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v66 = 0LL;
  if ( !v19 )
  {
    v25 = *((_QWORD *)a5 + 1) | 0x8000000000000000uLL;
    if ( v25 >= 0xFFFFF68000000000uLL && v25 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      v24 = *(unsigned __int16 *)(v13 + 174);
      v23 = 8 * v18;
      goto LABEL_16;
    }
    return v9;
  }
  ProtoPteAddress = MiGetProtoPteAddress(a2, v16 >> 12, 12, &v59);
  if ( !ProtoPteAddress || !v59 || ProtoPteAddress != a3 )
  {
    return v9;
  }
  v21 = *(_QWORD *)(v59 + 8);
  v22 = v21 + 8 * (*(unsigned int *)(v59 + 44) - (unsigned __int64)(*(_DWORD *)(v59 + 52) & 0x3FFFFFFF));
  if ( (a3 & 0xFFFFFFFFFFFFF000uLL) > v21 )
  {
    v21 = a3 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( v22 > (a3 & 0xFFFFFFFFFFFFF000uLL) + 4096 )
  {
    v22 = (a3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
  }
  if ( v21 >= v22 )
  {
    return v9;
  }
  v23 = 8 * v18;
  if ( a3 - 8 * v18 < v21 || a3 - v23 + 128 > v22 )
  {
    return v9;
  }
  v7 = v60;
  v24 = *(_WORD *)(*(_QWORD *)v59 + 60LL) & 0x3FF;
LABEL_16:
  v26 = 16LL;
  v27 = (_QWORD *)*((_QWORD *)qword_140E30108 + v24);
  v54 = v27;
  v28 = a3 - v23 - (_QWORD)v71;
  v29 = v71;
  do
  {
    *v29 = *(_QWORD *)((char *)v29 + v28);
    ++v29;
    --v26;
  }
  while ( v26 );
  v30 = 0;
  v31 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a5 + 0x88000000000LL) >> 4);
  v32 = -1LL;
  v65 = v31;
  while ( 1 )
  {
    if ( v30 >= 0x10 )
    {
      v35 = 0LL;
      if ( v30 != 16 )
      {
        goto LABEL_28;
      }
      if ( (v31 & 0xF) == v18 )
      {
LABEL_31:
        *v7 = 1;
        return v9;
      }
      if ( (int)MiAcquireNonPagedResources((ULONG *)v27, 1uLL, 0LL, 0) < 0 )
      {
        return v9;
      }
      v8 = 1;
      MiInitializePageColorBase(v57, 3, (*(_DWORD *)(v56 + 48) >> 12) & 0x7F, (__int64)&v66);
      v36 = (DWORD2(v66) >> 9) & 0x3F;
      goto LABEL_33;
    }
    v33 = v71[v30];
    if ( (v33 & 1) != 0 )
    {
      break;
    }
    ++v30;
  }
  v32 = (v33 >> 12) & 0xFFFFFFFFFFLL;
  if ( (unsigned __int16)v33 >> 12 != (unsigned __int64)v30 )
  {
    return v9;
  }
LABEL_28:
  v32 += v18 - v30;
  if ( v32 > qword_140E2DD60 || ((*(_QWORD *)(48 * v32 - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
  {
    return v9;
  }
  v35 = 48 * v32 - 0x220000000000LL;
  if ( (volatile signed __int32 *)v35 == a5 )
  {
    goto LABEL_31;
  }
  v36 = MiPageToNode(v32);
LABEL_33:
  *(_BYTE *)(57216LL * v36 + v54[2] + 5187) = 1;
  *((_QWORD *)a5 + 3) &= 0xC000000000000000uLL;
  if ( !(unsigned int)MiAddLockedPageCharge((__int64)a5, 0) )
  {
    if ( v8 == 1 )
    {
      MiReleaseNonPagedResources((__int64)v54, 1uLL);
    }
    return v9;
  }
  MiCopyPfnEntryRaw((__int64)v70, (__int64 *)a5);
  _InterlockedAnd64((volatile signed __int64 *)a5 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  if ( Buf2 )
  {
    MiObtainProtoReference((__int64)Buf2, 0);
    MiCopyPfnEntryRaw((__int64)&Buf1, Buf2);
    MiUnlockProtoPoolPage((ULONG_PTR)Buf2, 0x11u);
  }
  v37 = MiReleaseFaultState(v53 + 56, 1u, v51);
  v38 = 1;
  v56 = v37;
  if ( v8 == 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v38) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v38);
    }
    v51[0] = CurrentIrql;
    v40 = MiProtectionToCacheAttribute((v58 >> 5) & 0x1F);
    v41 = v54;
    LargePage = MiGetLargePage(v54, v52, 2u, v36, v40, 0x12u, *(ULONG64 **)(v53 + 96), 0LL);
    v43 = LargePage;
    if ( LargePage )
    {
      MiConvertLargeActivePageToChain(LargePage);
      v45 = v61;
      v46 = 0xAAAAAAAAAAAAAAABuLL * ((v43 + 0x220000000000LL) >> 4);
      v47 = 16LL;
      v55 = v46;
      do
      {
        if ( (MiFlags & 0x80u) != 0LL && (++dword_140E302F0 & MmPageValidationFrequency) == 0 )
        {
          MiArePageContentsZero(v46, 1uLL);
          v46 = v55;
        }
        if ( (v46 & 0xF) == v45 )
        {
          v32 = v46;
          v35 = v43;
        }
        else
        {
          MiReleaseFreshPageAtDpc(v43);
          v46 = v55;
        }
        ++v46;
        v43 += 48LL;
        v55 = v46;
        --v47;
      }
      while ( v47 );
      v10 = (volatile signed __int32 *)v63;
      v9 = v62;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      v41 = v54;
      ContiguousPages = 0;
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
      MiReleaseNonPagedResources((__int64)v41, 1uLL);
      ContiguousPages = -1073741801;
    }
  }
  else
  {
    v35 = 48 * v32 - 0x220000000000LL;
    v48 = (((v17 & 1) == 0) + 8256) << 17;
    if ( KeGetCurrentThread() == *(struct _KTHREAD **)&KeSwapProcessOrStackThread )
    {
      v48 |= 8u;
    }
    v41 = v54;
    ContiguousPages = MiFindContiguousPagesEx(
                        (__int64)v54,
                        v32,
                        v32,
                        0LL,
                        0,
                        1LL,
                        (unsigned __int8)BYTE2(*((_DWORD *)a5 + 8)) >> 6,
                        v36,
                        255,
                        v48,
                        0,
                        0LL,
                        0LL,
                        &v55);
  }
  v49 = 0;
  MiRelockFaultState(v53 + 56, v56);
  if ( v10 )
  {
    *((_QWORD *)&v68 + 1) |= 0x8000000000000000uLL;
    MiRelockProtoPoolPage((__int64)v10, 0LL);
    LODWORD(v52) = 0;
    while ( _interlockedbittestandset64(v10 + 6, 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v52);
      }
      while ( *((__int64 *)v10 + 3) < 0 );
    }
    v49 = memcmp(&Buf1, (const void *)v10, 0x30uLL) != 0;
    _InterlockedAnd64((volatile signed __int64 *)v10 + 3, 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnPfnReferenceCountAtDpc((__int64)v10);
  }
  LODWORD(v57) = 0;
  while ( _interlockedbittestandset64(v9 + 6, 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v57);
    }
    while ( *((__int64 *)v9 + 3) < 0 );
  }
  if ( v49
    || memcmp(v70, (const void *)v9, 0x30uLL)
    || (*((_QWORD *)v9 + 3) & 0x4000000000000000LL) != 0
    || (v50 = v64, !(unsigned int)MiIsFaultPteIntact(v53, *(_QWORD *)v53, (__int64)v64, &v58)) )
  {
    if ( ContiguousPages >= 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)v9 + 3, 0x7FFFFFFFFFFFFFFFuLL);
      MiReleaseFreshPageAtDpc(v35);
      MiReleaseNonPagedResources((__int64)v41, 1uLL);
      LODWORD(v53) = 0;
      while ( _interlockedbittestandset64(v9 + 6, 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v53);
        }
        while ( *((__int64 *)v9 + 3) < 0 );
      }
    }
    MiRemoveLockedPageChargeAndDecRef((__int64)v9);
    return 0LL;
  }
  else
  {
    if ( ContiguousPages < 0 )
    {
      MiRemoveLockedPageCharge((__int64)v9);
      return v9;
    }
    MiCopyPage(v32, v65, (v58 & 0x40) != 0 ? 20 : 12);
    MiSwapHardFaultPage(v50, (ULONG_PTR)v9, v35);
    WORD1(v52) = HIWORD(*(_DWORD *)(v35 + 32));
    LOWORD(v52) = 0;
    *(_DWORD *)(v35 + 32) = v52;
    MiReturnResident((__int64)v41, 1uLL);
    result = (volatile signed __int32 *)v35;
    *v60 = 1;
  }
  return result;
}
