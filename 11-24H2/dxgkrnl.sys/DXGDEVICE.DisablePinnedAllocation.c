/*
 * XREFs of ?DisablePinnedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?UnpinDeviceResources@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?DxgkReferenceDxgAllocation@@YAXPEAVDXGALLOCATION@@@Z
 *     ?DxgkReferenceDxgResource@@YAXPEAVDXGRESOURCE@@@Z
 *     ?UnpinDirectFlipAllocationSynchronous@DXGDEVICE@@QEAAJIPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

void __fastcall DXGDEVICE::DisablePinnedAllocation(DXGDEVICE *this, struct DXGALLOCATION *a2)
{
  __int64 v3; // rcx
  struct DXGALLOCATION *v4; // rbx
  unsigned int v5; // edi
  unsigned int v6; // edi
  int v7; // ebp
  struct DXGALLOCATION **v8; // r14
  struct DXGALLOCATION *v9; // r15
  __int64 v10; // rbx
  struct DXGALLOCATION *v11; // [rsp+78h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(_QWORD *)(*((_QWORD *)this + 2) + 16LL);
  if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v3 + 184)
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(v3 + 168)) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 484;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetRenderCore()->IsCoreResourceExclusiveOwner()",
      484LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v4 = v11;
  if ( (*((_DWORD *)v11 + 18) & 0x800) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 208LL))(
      *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
      *((_QWORD *)v11 + 3));
    *((_DWORD *)v4 + 18) &= ~0x800u;
  }
  v5 = *(_DWORD *)(*((_QWORD *)v4 + 6) + 4LL);
  if ( (v5 & 0x2000) != 0 && *((_QWORD *)v4 + 3) )
  {
    v6 = (v5 >> 6) & 0xF;
    v7 = 0;
    v8 = &v11;
    do
    {
      v9 = *v8;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                         + 8LL)
                                                             + 1272LL))(
             *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
             *((_QWORD *)*v8 + 3)) )
      {
        if ( !*((_QWORD *)v9 + 5) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 7267;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"NULL != pCurrentAlloc->m_pOwningResource",
            7267LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        DxgkReferenceDxgAllocation((_EX_RUNDOWN_REF *)v9);
        DxgkReferenceDxgResource(*((_EX_RUNDOWN_REF **)v9 + 5));
        if ( (*(int (__fastcall **)(_QWORD, struct DXGALLOCATION *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                           + 760LL)
                                                                               + 8LL)
                                                                   + 216LL))(
               *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
               v9) < 0 )
        {
          v10 = (int)DXGDEVICE::UnpinDirectFlipAllocationSynchronous(this, v6, (struct VIDMM_MULTI_ALLOC **)v9, 0LL);
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(*((_QWORD *)v9 + 5) + 72LL));
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)v9 + 11);
          WdLogSingleEntry1(3LL, v10);
          WdLogGlobalForLineNumber = 7294;
          if ( (int)v10 < 0 )
          {
            break;
          }
        }
      }
      ++v7;
      ++v8;
    }
    while ( !v7 );
  }
}
