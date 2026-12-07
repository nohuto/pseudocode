/*
 * XREFs of DxgkOutputDuplPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     OutputDuplPresent
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkOutputDuplPresent(const volatile void *a1)
{
  struct DXGPROCESS *Current; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  struct _KTHREAD **v5; // r15
  unsigned __int64 v6; // rcx
  __int64 v7; // r12
  unsigned int v8; // edi
  unsigned __int64 v9; // rcx
  UINT v10; // r14d
  UINT v11; // ecx
  __int64 v12; // rdx
  RECT *v13; // rdi
  RECT *v14; // rax
  D3DKMT_MOVE_RECT *v16; // rsi
  const RECT *pDirtyRects; // rdx
  UINT MoveRectCount; // ecx
  const D3DKMT_MOVE_RECT *v19; // r8
  unsigned int v20; // esi
  __int64 CurrentProcess; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  struct _D3DKMT_OUTPUTDUPLPRESENT Destination; // [rsp+60h] [rbp-168h] BYREF

  memset(&Destination, 0, sizeof(Destination));
  Current = DXGPROCESS::GetCurrent();
  v5 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v4, v3);
    v8 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11840;
    v24 = PsGetCurrentProcess(v23, v22);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v24,
      0LL,
      0LL,
      0LL);
    return v8;
  }
  if ( (*((_DWORD *)Current + 102) & 4) == 0 )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 11847;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      11847LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return -1073741811LL;
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, a1, 0x138uLL);
  v6 = 16LL * Destination.PresentRegions.DirtyRectCount;
  v7 = 0xFFFFFFFFLL;
  if ( v6 <= 0xFFFFFFFF )
  {
    v7 = (unsigned int)v6;
  }
  v8 = v6 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v6 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11866;
    return v8;
  }
  v9 = 24LL * Destination.PresentRegions.MoveRectCount;
  v10 = -1;
  if ( v9 <= 0xFFFFFFFF )
  {
    v10 = 24 * Destination.PresentRegions.MoveRectCount;
  }
  v8 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v9 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11873;
    return v8;
  }
  v11 = v10 + v7;
  v12 = 0xFFFFFFFFLL;
  if ( v10 + (unsigned int)v7 >= v10 )
  {
    v12 = v11;
  }
  v8 = v11 < v10 ? 0xC0000095 : 0;
  if ( v11 < v10 )
  {
    WdLogSingleEntry0(3LL, v12);
    WdLogGlobalForLineNumber = 11880;
    return v8;
  }
  v13 = 0LL;
  if ( (_DWORD)v12 )
  {
    v14 = (RECT *)operator new[]((unsigned int)v12, 0x4B677844u, POOL_FLAG_PAGED);
    v13 = v14;
    if ( !v14 )
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 11891;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to alloc buffer for kernel copy of meta data.",
        11891LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v16 = (D3DKMT_MOVE_RECT *)&v14[Destination.PresentRegions.DirtyRectCount];
    if ( Destination.PresentRegions.DirtyRectCount )
    {
      pDirtyRects = Destination.PresentRegions.pDirtyRects;
      if ( (const RECT *)((unsigned __int64)Destination.PresentRegions.pDirtyRects + v7) < Destination.PresentRegions.pDirtyRects
        || (const RECT *)((char *)Destination.PresentRegions.pDirtyRects + v7) > (const RECT *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v14, pDirtyRects, (unsigned int)v7);
      Destination.PresentRegions.pDirtyRects = v13;
    }
    else
    {
      Destination.PresentRegions.pDirtyRects = 0LL;
    }
    MoveRectCount = Destination.PresentRegions.MoveRectCount;
    if ( Destination.PresentRegions.MoveRectCount )
    {
      if ( v10 )
      {
        v19 = (const D3DKMT_MOVE_RECT *)((char *)Destination.PresentRegions.pMoveRects + v10);
        if ( (unsigned __int64)v19 > MmUserProbeAddress || v19 < Destination.PresentRegions.pMoveRects )
        {
          MoveRectCount = Destination.PresentRegions.MoveRectCount;
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(MoveRectCount, Destination.PresentRegions.pMoveRects, v16);
      Destination.PresentRegions.pMoveRects = v16;
    }
    else
    {
      Destination.PresentRegions.pMoveRects = 0LL;
    }
  }
  else
  {
    Destination.PresentRegions.pDirtyRects = 0LL;
    Destination.PresentRegions.pMoveRects = 0LL;
  }
  v20 = OutputDuplPresent(&Destination, v5);
  if ( v13 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v13);
  }
  return v20;
}
