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
  struct _KTHREAD **v3; // r15
  unsigned __int64 v4; // rcx
  __int64 v5; // r12
  unsigned int v6; // edi
  unsigned __int64 v7; // rcx
  UINT v8; // r14d
  UINT v9; // ecx
  __int64 v10; // rdx
  RECT *v11; // rdi
  RECT *v12; // rax
  D3DKMT_MOVE_RECT *v14; // rsi
  const RECT *pDirtyRects; // rdx
  UINT MoveRectCount; // ecx
  const D3DKMT_MOVE_RECT *v17; // r8
  unsigned int v18; // esi
  __int64 CurrentProcess; // rax
  __int64 v20; // rax
  struct _D3DKMT_OUTPUTDUPLPRESENT Destination; // [rsp+60h] [rbp-168h] BYREF

  memset(&Destination, 0, sizeof(Destination));
  Current = DXGPROCESS::GetCurrent();
  v3 = (struct _KTHREAD **)Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess();
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    WdLogGlobalForLineNumber = 11840;
    v20 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v20,
      0LL,
      0LL,
      0LL);
    return v6;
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
  v4 = 16LL * Destination.PresentRegions.DirtyRectCount;
  v5 = 0xFFFFFFFFLL;
  if ( v4 <= 0xFFFFFFFF )
  {
    v5 = (unsigned int)v4;
  }
  v6 = v4 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v4 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11866;
    return v6;
  }
  v7 = 24LL * Destination.PresentRegions.MoveRectCount;
  v8 = -1;
  if ( v7 <= 0xFFFFFFFF )
  {
    v8 = 24 * Destination.PresentRegions.MoveRectCount;
  }
  v6 = v7 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v7 > 0xFFFFFFFF )
  {
    WdLogSingleEntry0(3LL);
    WdLogGlobalForLineNumber = 11873;
    return v6;
  }
  v9 = v8 + v5;
  v10 = 0xFFFFFFFFLL;
  if ( v8 + (unsigned int)v5 >= v8 )
  {
    v10 = v9;
  }
  v6 = v9 < v8 ? 0xC0000095 : 0;
  if ( v9 < v8 )
  {
    WdLogSingleEntry0(3LL, v10);
    WdLogGlobalForLineNumber = 11880;
    return v6;
  }
  v11 = 0LL;
  if ( (_DWORD)v10 )
  {
    v12 = (RECT *)operator new[]((unsigned int)v10, 0x4B677844u, POOL_FLAG_PAGED);
    v11 = v12;
    if ( !v12 )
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
    v14 = (D3DKMT_MOVE_RECT *)&v12[Destination.PresentRegions.DirtyRectCount];
    if ( Destination.PresentRegions.DirtyRectCount )
    {
      pDirtyRects = Destination.PresentRegions.pDirtyRects;
      if ( (const RECT *)((unsigned __int64)Destination.PresentRegions.pDirtyRects + v5) < Destination.PresentRegions.pDirtyRects
        || (const RECT *)((char *)Destination.PresentRegions.pDirtyRects + v5) > (const RECT *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v12, pDirtyRects, (unsigned int)v5);
      Destination.PresentRegions.pDirtyRects = v11;
    }
    else
    {
      Destination.PresentRegions.pDirtyRects = 0LL;
    }
    MoveRectCount = Destination.PresentRegions.MoveRectCount;
    if ( Destination.PresentRegions.MoveRectCount )
    {
      if ( v8 )
      {
        v17 = (const D3DKMT_MOVE_RECT *)((char *)Destination.PresentRegions.pMoveRects + v8);
        if ( (unsigned __int64)v17 > MmUserProbeAddress || v17 < Destination.PresentRegions.pMoveRects )
        {
          MoveRectCount = Destination.PresentRegions.MoveRectCount;
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(MoveRectCount, Destination.PresentRegions.pMoveRects, v14);
      Destination.PresentRegions.pMoveRects = v14;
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
  v18 = OutputDuplPresent(&Destination, v3);
  if ( v11 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
  }
  return v18;
}
