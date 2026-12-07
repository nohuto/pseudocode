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
  unsigned __int8 v13; // al
  char v14; // r9
  __int64 v15; // r10
  __int64 v16; // rbx
  __int64 v17; // rdx
  int v18; // r12d
  int v19; // r9d
  volatile signed __int32 *v20; // r8
  __int64 v21; // r11
  __int64 Page; // rax
  __int64 v23; // rsi
  BOOL v24; // r13d
  volatile signed __int64 *v25; // r12
  signed __int64 v26; // rdx
  signed __int64 v27; // rax
  bool i; // zf
  ULONG_PTR v29; // rax
  void *v30; // rcx
  size_t v31; // r8
  size_t v32; // rdx
  size_t v33; // rcx
  unsigned __int64 *v34; // r13
  ULONG_PTR v35; // rcx
  unsigned __int64 v36; // rax
  _QWORD *v37; // r13
  ULONG_PTR v38; // rbx
  _QWORD *v39; // r14
  int v40; // ebx
  bool v41; // cf
  unsigned int v43; // r13d
  signed __int64 v44; // rcx
  unsigned __int8 v45[4]; // [rsp+30h] [rbp-148h] BYREF
  int v46; // [rsp+34h] [rbp-144h]
  int v47; // [rsp+38h] [rbp-140h]
  __int64 v48; // [rsp+40h] [rbp-138h]
  int v49; // [rsp+48h] [rbp-130h]
  ULONG_PTR v50; // [rsp+50h] [rbp-128h]
  size_t v51; // [rsp+58h] [rbp-120h]
  size_t Size; // [rsp+60h] [rbp-118h]
  ULONG_PTR v53; // [rsp+68h] [rbp-110h]
  unsigned __int64 v54; // [rsp+70h] [rbp-108h]
  int v55; // [rsp+78h] [rbp-100h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-F8h]
  _DWORD *v57; // [rsp+88h] [rbp-F0h]
  __int64 v58; // [rsp+90h] [rbp-E8h]
  __int64 v59; // [rsp+98h] [rbp-E0h]
  struct _KPRCB *v60; // [rsp+A0h] [rbp-D8h]
  void *Src; // [rsp+A8h] [rbp-D0h]
  __int64 v62; // [rsp+B0h] [rbp-C8h]
  __int64 v63; // [rsp+B8h] [rbp-C0h]
  __int64 v64; // [rsp+C0h] [rbp-B8h]
  ULONG_PTR v65; // [rsp+C8h] [rbp-B0h]
  _DWORD *v66; // [rsp+D0h] [rbp-A8h]
  __int128 v67; // [rsp+D8h] [rbp-A0h]
  __int128 v68; // [rsp+E8h] [rbp-90h] BYREF
  __int128 v69; // [rsp+F8h] [rbp-80h]
  ULONG_PTR v70; // [rsp+110h] [rbp-68h]
  ULONG_PTR v71; // [rsp+118h] [rbp-60h]
  __int128 *v72; // [rsp+120h] [rbp-58h] BYREF
  int v73; // [rsp+128h] [rbp-50h]
  int v74; // [rsp+12Ch] [rbp-4Ch]

  Size = a4;
  LODWORD(v51) = a3;
  Src = a2;
  BugCheckParameter2 = a1;
  v65 = a1;
  v53 = (ULONG_PTR)a6;
  v57 = a7;
  v45[0] = 0;
  v67 = 0LL;
  v68 = 0LL;
  v69 = 0LL;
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
  v64 = v9;
  v59 = *(_QWORD *)v9;
  v63 = v59;
  v10 = *((_QWORD *)qword_140E30208 + (*(_WORD *)(v59 + 60) & 0x3FF));
  if ( ((*(_DWORD *)(v59 + 56) >> 20) & 0x7F) != 0 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    NodeColor = ((*(_DWORD *)(v59 + 56) >> 20) & 0x7F) - 1;
  }
  else
  {
    CurrentPrcb = (struct _KPRCB *)*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor);
    NodeColor = CurrentPrcb->NodeColor;
  }
  v60 = CurrentPrcb;
  v13 = MiAssignDefaultChannel(NodeColor);
  *(_QWORD *)&v67 = v15 + 34640;
  v16 = (v7 >> 5) & 0x1F;
  v47 = v16;
  v18 = MiProtectionToCacheAttribute(v16, v17, v15 + 34640, (v13 & 1 | (2 * (v14 & 0x3F | 0x180u))) << 8);
  LODWORD(v48) = v18;
  DWORD2(v67) = v19 | ((v18 & 3) << 18);
  Page = MiGetPage(
           v10,
           DWORD2(v67) | (unsigned int)(unsigned __int8)((unsigned int)_InterlockedExchangeAdd(v20, 1u)
                                                       % *(_DWORD *)(v21 + 4LL * (HIWORD(DWORD2(v67)) & 3) + 14868032)),
           0);
  v54 = Page;
  if ( Page == -1 )
  {
    MiWaitForFreePage(v10, 0);
    return 1LL;
  }
  v23 = 48 * Page - 0x220000000000LL;
  v62 = v23;
  v24 = 0;
  v46 = 0;
  v55 = 0;
  if ( Size != 4096 )
  {
    v24 = MiPfnZeroingNeeded(v23, v18);
  }
  v66 = (_DWORD *)(v23 + 32);
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v23 + 32)) >> 6 != v18 )
  {
    MiChangePageAttribute(v23, v18, 8LL);
  }
  v25 = (volatile signed __int64 *)(v23 + 24);
  v58 = v23 + 24;
  v26 = *(_QWORD *)(v23 + 24);
  v27 = _InterlockedCompareExchange64((volatile signed __int64 *)(v23 + 24), v26 & 0xC7FFFFFFFFFFFFFFuLL, v26);
  for ( i = v26 == v27; !i; i = v44 == v27 )
  {
    v44 = v27;
    v27 = _InterlockedCompareExchange64(v25, v27 & 0xC7FFFFFFFFFFFFFFuLL, v27);
  }
  v29 = MiReservePtes((__int64)&qword_140E377E8, 1u);
  v50 = v29;
  if ( v29 )
  {
    v30 = (void *)MiMapFrame(v29, v54);
    v31 = (unsigned int)v51;
    v48 = (unsigned int)v51;
    v32 = (size_t)v30 + (unsigned int)v51;
    v51 = v32;
    if ( v24 )
    {
      if ( (_DWORD)v31 )
      {
        memset_0(v30, 0, v31);
        v32 = v51;
      }
      v33 = Size;
      if ( 4096 - v48 == Size )
      {
        goto LABEL_16;
      }
      memset_0((void *)(v32 + Size), 0, 4096 - v48 - Size);
    }
    v33 = Size;
LABEL_16:
    v49 = 0;
    memmove((void *)v51, Src, v33);
    MiReleasePtes((__int64)&qword_140E377E8, v50, 1u);
    goto LABEL_17;
  }
  if ( (a5 & 1) == 0 )
  {
    MiReleaseFreshPage(v23);
    return 2LL;
  }
  if ( v24 )
  {
    MiZeroPhysicalPage(0LL, v54, 0, v48);
  }
  v46 = 1;
LABEL_17:
  v47 = BYTE4(PerfGlobalGroupMask[0]) & 1;
  v34 = (unsigned __int64 *)BugCheckParameter2;
  v35 = MiLockProtoPoolPage(BugCheckParameter2, v45);
  v58 = v35;
  if ( !v35 )
  {
LABEL_32:
    MiLockAndInsertPageInFreeList(v23);
    return 1LL;
  }
  v36 = *v34;
  if ( (*v34 & 1) != 0 || (v36 & 0x800) != 0 && (v36 & 0x400) == 0 || (_DWORD)v16 != ((v36 >> 5) & 0x1F) )
  {
    MiUnlockProtoPoolPage(v35, v45[0]);
    goto LABEL_32;
  }
  LODWORD(v50) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)v25, 0x3FuLL) )
  {
    do
    {
      v43 = v50 + 1;
      LODWORD(v50) = v43;
      if ( (v43 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v43);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)v25 < 0 );
  }
  v37 = (_QWORD *)BugCheckParameter2;
  MiInitializePfn(v23, (__int64 *)BugCheckParameter2, v16, 3);
  if ( (a5 & 2) != 0 && (unsigned int)MiGetPfnPriority(v23) > 2 )
  {
    LODWORD(v48) = *v66;
    BYTE3(v48) = BYTE3(v48) & 0xF8 | 2;
    *(_DWORD *)(v23 + 32) = v48;
  }
  MiReferenceControlAreaPfn(v59, v9, 1u);
  v38 = MiMakeValidPte(0LL, v54, (unsigned int)v16 | 0x80000000) & 0xFFFFFFFFFFFFFEFFuLL;
  v70 = v38;
  if ( _bittest64(&MiFlags, 0x24u) && (v38 & 0x20) == 0 && (unsigned __int64)v37 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v37, v38, 128);
  }
  *v37 = v38;
  v71 = v38;
  if ( !_bittest64(&MiFlags, 0x24u) || (v38 & 0x20) != 0 )
  {
    v39 = (_QWORD *)v53;
  }
  else
  {
    v39 = (_QWORD *)v53;
    if ( v53 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit(v53, v38, 128);
    }
  }
  *v39 = v38;
  v40 = v47;
  if ( v47 )
  {
    MiIdentifyPfn(v54, (__int64 *)&v68);
  }
  MiDecrementShareCountEx(v23, 0LL);
  _InterlockedAnd64(v25, 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v58, v45[0]);
  *v57 = 0;
  if ( v40 )
  {
    *((_QWORD *)&v69 + 1) |= 4uLL;
    v72 = &v68;
    v73 = 32;
    v74 = 0;
    EtwTraceKernelEvent((int)&v72, 1, 0x20000001u, 642, 290462468);
  }
  v41 = v46 != 0;
  v46 = -v46;
  return v41 ? 2 : 0;
}
