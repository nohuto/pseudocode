/*
 * XREFs of MiMakePageAvoidRead
 * Callers:
 *     MmCopyToCachedPage
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memmove
 *     memset_0
 *     MiAssignDefaultChannel
 *     MiChangePageAttribute
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecrementShareCountEx
 *     MiGetPage
 *     MiGetPfnPriority
 *     MiIdentifyPfn
 *     MiInitializePfn
 *     MiLockAndInsertPageInFreeList
 *     MiLockProtoPoolPage
 *     MiMakeValidPte
 *     MiMapCacheExceptionFilter
 *     MiMapFrame
 *     MiPfnZeroingNeeded
 *     MiProtectionToCacheAttribute
 *     MiReferenceControlAreaPfn
 *     MiReleaseFreshPage
 *     MiReleasePtes
 *     MiReservePtes
 *     MiUnlockProtoPoolPage
 *     MiWaitForFreePage
 *     MiZeroPhysicalPage
 */

__int64 __fastcall MiMakePageAvoidRead(ULONG_PTR a1, void *a2, int a3, size_t a4, char a5, __int64 *a6, _DWORD *a7)
{
  unsigned __int64 v7; // rbx
  __int64 v8; // r14
  __int64 v9; // r14
  __int64 v10; // rsi
  struct _KPRCB *CurrentPrcb; // r10
  unsigned int NodeColor; // r9d
  __int64 v13; // r10
  __int64 v14; // rbx
  int v15; // r12d
  int v16; // r9d
  volatile signed __int32 *v17; // r8
  __int64 v18; // r11
  __int64 Page; // rax
  __int64 v20; // rsi
  BOOL v21; // r13d
  volatile signed __int64 *v22; // r12
  signed __int64 v23; // rdx
  signed __int64 v24; // rax
  bool i; // zf
  ULONG_PTR v26; // rax
  void *v27; // rcx
  size_t v28; // r8
  size_t v29; // rdx
  size_t v30; // rcx
  unsigned __int64 *v31; // r13
  ULONG_PTR v32; // rcx
  unsigned __int64 v33; // rax
  _QWORD *v34; // r13
  ULONG_PTR v35; // rbx
  _QWORD *v36; // r14
  int v37; // ebx
  bool v38; // cf
  unsigned int v40; // r13d
  signed __int64 v41; // rcx
  unsigned __int8 v42[4]; // [rsp+30h] [rbp-148h] BYREF
  int v43; // [rsp+34h] [rbp-144h]
  int v44; // [rsp+38h] [rbp-140h]
  __int64 v45; // [rsp+40h] [rbp-138h]
  int v46; // [rsp+48h] [rbp-130h]
  ULONG_PTR v47; // [rsp+50h] [rbp-128h]
  size_t v48; // [rsp+58h] [rbp-120h]
  size_t Size; // [rsp+60h] [rbp-118h]
  ULONG_PTR v50; // [rsp+68h] [rbp-110h]
  unsigned __int64 v51; // [rsp+70h] [rbp-108h]
  int v52; // [rsp+78h] [rbp-100h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-F8h]
  _DWORD *v54; // [rsp+88h] [rbp-F0h]
  __int64 v55; // [rsp+90h] [rbp-E8h]
  __int64 v56; // [rsp+98h] [rbp-E0h]
  struct _KPRCB *v57; // [rsp+A0h] [rbp-D8h]
  void *Src; // [rsp+A8h] [rbp-D0h]
  __int64 v59; // [rsp+B0h] [rbp-C8h]
  __int64 v60; // [rsp+B8h] [rbp-C0h]
  __int64 v61; // [rsp+C0h] [rbp-B8h]
  ULONG_PTR v62; // [rsp+C8h] [rbp-B0h]
  _DWORD *v63; // [rsp+D0h] [rbp-A8h]
  __int128 v64; // [rsp+D8h] [rbp-A0h]
  __int128 v65; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v66; // [rsp+F8h] [rbp-80h]
  ULONG_PTR v67; // [rsp+110h] [rbp-68h]
  ULONG_PTR v68; // [rsp+118h] [rbp-60h]
  __int128 *v69; // [rsp+120h] [rbp-58h] BYREF
  int v70; // [rsp+128h] [rbp-50h]
  int v71; // [rsp+12Ch] [rbp-4Ch]

  Size = a4;
  LODWORD(v48) = a3;
  Src = a2;
  BugCheckParameter2 = a1;
  v62 = a1;
  v50 = (ULONG_PTR)a6;
  v54 = a7;
  v42[0] = 0;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  *a7 = 0;
  v7 = *a6;
  v8 = *a6;
  if ( qword_140E2DE00 )
  {
    if ( (v7 & 0x10) != 0 )
    {
      v8 &= ~0x10uLL;
    }
    else
    {
      v8 = v7 & ~qword_140E2DE00;
    }
  }
  v9 = v8 >> 16;
  v61 = v9;
  v56 = *(_QWORD *)v9;
  v60 = v56;
  v10 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v56 + 60) & 0x3FF));
  if ( ((*(_DWORD *)(v56 + 56) >> 20) & 0x7F) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeColor = ((*(_DWORD *)(v56 + 56) >> 20) & 0x7F) - 1;
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor);
    NodeColor = CurrentPrcb->NodeColor;
  }
  v57 = CurrentPrcb;
  MiAssignDefaultChannel(NodeColor);
  *(_QWORD *)&v64 = v13 + 34640;
  v14 = (v7 >> 5) & 0x1F;
  v44 = v14;
  v15 = MiProtectionToCacheAttribute(v14);
  LODWORD(v45) = v15;
  DWORD2(v64) = v16 | ((v15 & 3) << 18);
  Page = MiGetPage(
           v10,
           DWORD2(v64) | (unsigned int)(unsigned __int8)((unsigned int)_InterlockedExchangeAdd(v17, 1u)
                                                       % *(_DWORD *)(v18 + 4LL * (HIWORD(DWORD2(v64)) & 3) + 14868032)),
           0);
  v51 = Page;
  if ( Page == -1 )
  {
    MiWaitForFreePage(v10, 0);
    return 1LL;
  }
  v20 = 48 * Page - 0x220000000000LL;
  v59 = v20;
  v21 = 0;
  v43 = 0;
  v52 = 0;
  if ( Size != 4096 )
  {
    v21 = MiPfnZeroingNeeded(v20, v15);
  }
  v63 = (_DWORD *)(v20 + 32);
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v20 + 32)) >> 6 != v15 )
  {
    MiChangePageAttribute(v20, v15);
  }
  v22 = (volatile signed __int64 *)(v20 + 24);
  v55 = v20 + 24;
  v23 = *(_QWORD *)(v20 + 24);
  v24 = _InterlockedCompareExchange64((volatile signed __int64 *)(v20 + 24), v23 & 0xC7FFFFFFFFFFFFFFuLL, v23);
  for ( i = v23 == v24; !i; i = v41 == v24 )
  {
    v41 = v24;
    v24 = _InterlockedCompareExchange64(v22, v24 & 0xC7FFFFFFFFFFFFFFuLL, v24);
  }
  v26 = MiReservePtes((__int64)&qword_140E377E8, 1u);
  v47 = v26;
  if ( v26 )
  {
    v27 = (void *)MiMapFrame(v26, v51);
    v28 = (unsigned int)v48;
    v45 = (unsigned int)v48;
    v29 = (size_t)v27 + (unsigned int)v48;
    v48 = v29;
    if ( v21 )
    {
      if ( (_DWORD)v28 )
      {
        memset_0(v27, 0, v28);
        v29 = v48;
      }
      v30 = Size;
      if ( 4096 - v45 == Size )
      {
        goto LABEL_16;
      }
      memset_0((void *)(v29 + Size), 0, 4096 - v45 - Size);
    }
    v30 = Size;
LABEL_16:
    v46 = 0;
    memmove((void *)v48, Src, v30);
    MiReleasePtes((__int64)&qword_140E377E8, v47, 1u);
    goto LABEL_17;
  }
  if ( (a5 & 1) == 0 )
  {
    MiReleaseFreshPage(v20);
    return 2LL;
  }
  if ( v21 )
  {
    MiZeroPhysicalPage(0LL, v51, 0, v45);
  }
  v43 = 1;
LABEL_17:
  v44 = BYTE4(PerfGlobalGroupMask[0]) & 1;
  v31 = (unsigned __int64 *)BugCheckParameter2;
  v32 = MiLockProtoPoolPage(BugCheckParameter2, v42);
  v55 = v32;
  if ( !v32 )
  {
LABEL_32:
    MiLockAndInsertPageInFreeList(v20);
    return 1LL;
  }
  v33 = *v31;
  if ( (*v31 & 1) != 0 || (v33 & 0x800) != 0 && (v33 & 0x400) == 0 || (_DWORD)v14 != ((v33 >> 5) & 0x1F) )
  {
    MiUnlockProtoPoolPage(v32, v42[0]);
    goto LABEL_32;
  }
  LODWORD(v47) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)v22, 0x3FuLL) )
  {
    do
    {
      v40 = v47 + 1;
      LODWORD(v47) = v40;
      if ( (v40 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v40);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)v22 < 0 );
  }
  v34 = (_QWORD *)BugCheckParameter2;
  MiInitializePfn(v20, (__int64 *)BugCheckParameter2, v14, 3);
  if ( (a5 & 2) != 0 && (unsigned int)MiGetPfnPriority(v20) > 2 )
  {
    LODWORD(v45) = *v63;
    BYTE3(v45) = BYTE3(v45) & 0xF8 | 2;
    *(_DWORD *)(v20 + 32) = v45;
  }
  MiReferenceControlAreaPfn(v56, v9, 1u);
  v35 = MiMakeValidPte(0LL, v51, (unsigned int)v14 | 0x80000000) & 0xFFFFFFFFFFFFFEFFuLL;
  v67 = v35;
  if ( _bittest64(&MiFlags, 0x24u) && (v35 & 0x20) == 0 && (unsigned __int64)v34 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v34, v35, 128);
  }
  *v34 = v35;
  v68 = v35;
  if ( !_bittest64(&MiFlags, 0x24u) || (v35 & 0x20) != 0 )
  {
    v36 = (_QWORD *)v50;
  }
  else
  {
    v36 = (_QWORD *)v50;
    if ( v50 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v50, v35, 128);
    }
  }
  *v36 = v35;
  v37 = v44;
  if ( v44 )
  {
    MiIdentifyPfn(v51, (__int64 *)&v65);
  }
  MiDecrementShareCountEx(v20, 0LL);
  _InterlockedAnd64(v22, 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v55, v42[0]);
  *v54 = 0;
  if ( v37 )
  {
    *((_QWORD *)&v66 + 1) |= 4uLL;
    v69 = &v65;
    v70 = 32;
    v71 = 0;
    EtwTraceKernelEvent((int)&v69, 1, 0x20000001u, 642, 290462468);
  }
  v38 = v43 != 0;
  v43 = -v43;
  return v38 ? 2 : 0;
}
