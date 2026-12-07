/*
 * XREFs of ?CopyPresentArgs@DXGPRESENT@@QEAAJPEAVDXGCONTEXT@@PEAU_D3DKMT_PRESENT@@@Z
 * Callers:
 *     ?CopyPresentArgs@DXGCONTEXT@@QEAAJPEAU_D3DKMT_PRESENT@@PEAVDXGPROCESS@@@Z
 *     DxgkPresent
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DXGPRESENT::CopyPresentArgs(DXGPRESENT *this, struct DXGCONTEXT *a2, struct _D3DKMT_PRESENT *a3)
{
  char CurrentThreadPreviousMode; // al
  _OWORD *p_DirtyRectCount; // rdx
  D3DKMT_PRESENT_RGNS *v8; // rdi
  unsigned __int64 SubRectCnt; // r13
  unsigned __int64 v10; // rax
  unsigned int v11; // edx
  signed int v12; // ecx
  RECT *v13; // r14
  size_t v14; // r8
  const RECT *pSrcSubRects; // rdx
  __int64 v16; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rdx
  unsigned int v20; // r14d
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rcx
  unsigned int v23; // r12d
  unsigned int v24; // ecx
  __int64 v25; // rdx
  struct _D3DKMT_MOVE_RECT *v26; // r13
  char *v27; // r14
  unsigned int v28; // eax
  char *v29; // rdx
  __int64 v30; // rbx
  SIZE_T v31; // rax
  SIZE_T v32; // rax
  SIZE_T v33; // rax
  unsigned int v34; // [rsp+50h] [rbp-58h]
  unsigned int v35; // [rsp+50h] [rbp-58h]
  unsigned int Size; // [rsp+58h] [rbp-50h]
  unsigned int Sizea; // [rsp+58h] [rbp-50h]
  unsigned __int64 v38; // [rsp+60h] [rbp-48h]
  char v39; // [rsp+C8h] [rbp+20h]

  CurrentThreadPreviousMode = PsGetCurrentThreadPreviousMode();
  v39 = CurrentThreadPreviousMode;
  if ( (a3->Flags.Value & 0x400000) != 0 )
  {
    p_DirtyRectCount = &a3->pPresentRegions->DirtyRectCount;
    if ( CurrentThreadPreviousMode == 1 )
    {
      if ( (unsigned __int64)p_DirtyRectCount >= MmUserProbeAddress )
      {
        p_DirtyRectCount = (_OWORD *)MmUserProbeAddress;
      }
      RtlCopyVolatileMemory((char *)this + 448, p_DirtyRectCount, 0x20uLL);
    }
    else
    {
      *((_OWORD *)this + 28) = *p_DirtyRectCount;
      *((_OWORD *)this + 29) = p_DirtyRectCount[1];
    }
  }
  v8 = 0LL;
  if ( a3->pSrcSubRects )
  {
    SubRectCnt = a3->SubRectCnt;
    v10 = 16 * SubRectCnt;
    v11 = -1;
    if ( 16 * SubRectCnt <= 0xFFFFFFFF )
    {
      v11 = 16 * SubRectCnt;
    }
    Size = v11;
    v12 = v10 > 0xFFFFFFFF ? 0xC0000095 : 0;
    v34 = v12;
    if ( v10 > 0xFFFFFFFF )
    {
      v30 = v12;
      WdLogSingleEntry4(2LL, v12, (__int64)a2, SubRectCnt, 16LL);
      WdLogGlobalForLineNumber = 11687;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x from 0x%I64x due to multiplication overflow 0x%I64d x 0x%I64d",
        v30,
        (__int64)a2,
        a3->SubRectCnt,
        16LL,
        0LL);
      return v34;
    }
    v13 = (RECT *)((char *)this + 480);
    if ( (unsigned int)SubRectCnt > 0x10 )
    {
      v13 = (RECT *)*((_QWORD *)this + 92);
      if ( (unsigned int)SubRectCnt > *((_DWORD *)this + 186) )
      {
        DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
        v31 = 16 * SubRectCnt;
        if ( !is_mul_ok(SubRectCnt, 0x10uLL) )
        {
          v31 = -1LL;
        }
        v13 = (RECT *)operator new[](v31, 0x4B677844u, POOL_FLAG_PAGED);
        *((_QWORD *)this + 92) = v13;
        *((_DWORD *)this + 186) = v13 != 0LL ? SubRectCnt : 0;
        v11 = Size;
      }
    }
    if ( !v13 )
    {
      WdLogSingleEntry3(6LL, -1073741801LL, (__int64)a2, a3->SubRectCnt);
      WdLogGlobalForLineNumber = 11697;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"0x%I64x from 0x%I64x SubRectCnt = 0x%I64d",
        -1073741801LL,
        (__int64)a2,
        a3->SubRectCnt,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v14 = v11;
    pSrcSubRects = a3->pSrcSubRects;
    if ( v39 == 1
      && ((const RECT *)((char *)pSrcSubRects + v14) < pSrcSubRects
       || (unsigned __int64)pSrcSubRects + v14 > MmUserProbeAddress) )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v13, pSrcSubRects, v14);
    a3->pSrcSubRects = v13;
    v16 = 3221225621LL;
  }
  else
  {
    v16 = 3221225621LL;
  }
  if ( (a3->Flags.Value & 0x400000) == 0 )
  {
LABEL_19:
    a3->pPresentRegions = v8;
    return 0LL;
  }
  v18 = 16LL * *((unsigned int *)this + 112);
  v19 = 0xFFFFFFFFLL;
  if ( v18 <= 0xFFFFFFFF )
  {
    v19 = (unsigned int)v18;
  }
  Sizea = v19;
  v20 = v18 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v18 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, v19, 3221225621LL);
    WdLogGlobalForLineNumber = 11728;
    return v20;
  }
  v21 = *((unsigned int *)this + 116);
  v38 = v21;
  v22 = 24 * v21;
  v23 = -1;
  if ( 24 * v21 <= 0xFFFFFFFF )
  {
    v23 = 24 * v21;
  }
  v20 = v22 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v22 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL, v19, 3221225621LL);
    WdLogGlobalForLineNumber = 11736;
    return v20;
  }
  v24 = v23 + v19;
  v25 = 0xFFFFFFFFLL;
  if ( v24 >= v23 )
  {
    v25 = v24;
  }
  v20 = v24 < v23 ? 0xC0000095 : 0;
  if ( v24 < v23 )
  {
    WdLogSingleEntry0(3LL, v25, 3221225621LL);
    WdLogGlobalForLineNumber = 11744;
    return v20;
  }
  if ( !(_DWORD)v25 )
  {
    *((_QWORD *)this + 59) = 0LL;
    *((_QWORD *)this + 57) = 0LL;
LABEL_53:
    v8 = (D3DKMT_PRESENT_RGNS *)((char *)this + 448);
    goto LABEL_19;
  }
  v26 = (struct _D3DKMT_MOVE_RECT *)((char *)this + 752);
  if ( (unsigned int)v21 > 4 )
  {
    v25 = (__int64)this + 848;
    v26 = (struct _D3DKMT_MOVE_RECT *)*((_QWORD *)this + 106);
    if ( (unsigned int)v21 > *((_DWORD *)this + 214) )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v26);
      v33 = 24 * v38;
      if ( !is_mul_ok(v38, 0x18uLL) )
      {
        v33 = -1LL;
      }
      v26 = (struct _D3DKMT_MOVE_RECT *)operator new[](v33, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 106) = v26;
      *((_DWORD *)this + 214) = v26 != 0LL ? v38 : 0;
    }
  }
  v27 = (char *)this + 864;
  v28 = *((_DWORD *)this + 112);
  v35 = v28;
  if ( v28 > 0x10 )
  {
    v25 = (__int64)this + 1120;
    v27 = (char *)*((_QWORD *)this + 140);
    if ( v28 > *((_DWORD *)this + 282) )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v27);
      v32 = 16LL * v35;
      if ( !is_mul_ok(v35, 0x10uLL) )
      {
        v32 = -1LL;
      }
      v27 = (char *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
      *((_QWORD *)this + 140) = v27;
      *((_DWORD *)this + 282) = v27 != 0LL ? v35 : 0;
    }
  }
  if ( v26 && v27 )
  {
    if ( *((_DWORD *)this + 112) )
    {
      v29 = (char *)*((_QWORD *)this + 57);
      if ( v39 == 1 && (&v29[Sizea] < v29 || (unsigned __int64)&v29[Sizea] > MmUserProbeAddress) )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v27, v29, Sizea);
      *((_QWORD *)this + 57) = v27;
    }
    else
    {
      *((_QWORD *)this + 57) = 0LL;
    }
    if ( *((_DWORD *)this + 116) )
    {
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(
        *((_DWORD *)this + 116),
        *((const struct _D3DKMT_MOVE_RECT **)this + 59),
        v26);
      *((_QWORD *)this + 59) = v26;
    }
    else
    {
      *((_QWORD *)this + 59) = 0LL;
    }
    goto LABEL_53;
  }
  WdLogSingleEntry0(6LL, v25, v16);
  WdLogGlobalForLineNumber = 11757;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to alloc buffer for kernel copy of meta data.",
    11757LL,
    0LL,
    0LL,
    0LL,
    0LL);
  return -1073741801LL;
}
