/*
 * XREFs of ?ReportState@DXGCONTEXT@@QEAAXXZ
 * Callers:
 *     ?ReportState@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?ReportState@DXGDEVICESYNCOBJECT@@QEAAXXZ
 *     ?ReportState@DXGHWQUEUE@@IEAAXXZ
 *     ?VidMmReportContextAllocList@VIDMM_EXPORT@@QEAAXPEAVDXGDEVICE@@PEAU_LIST_ENTRY@@@Z
 *     _guard_dispatch_icall
 *     McTemplateK0pppp_EtwWriteTransfer
 *     McTemplateK0pqqqqqqqqppp_EtwWriteTransfer
 */

void __fastcall DXGCONTEXT::ReportState(DXGCONTEXT *this, __int64 a2, __int64 a3)
{
  __int128 v4; // xmm0
  __int64 v5; // rcx
  char *v6; // rbx
  struct DXGDEVICE **v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  DXGHWQUEUE *i; // rbx
  DXGDEVICESYNCOBJECT *v12; // rcx

  if ( bTracingEnabled )
  {
    v4 = *(_OWORD *)((char *)this + 200);
    v5 = *((unsigned int *)this + 6);
    a2 = *((unsigned int *)this + 96);
    a3 = *((unsigned int *)this + 95);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
    {
      McTemplateK0pqqqqqqqqppp_EtwWriteTransfer(
        v5,
        &EventReportContext,
        a3,
        *((_QWORD *)this + 2),
        a3,
        a2,
        (_DWORD)v4,
        DWORD1(v4),
        DWORD2(v4),
        HIDWORD(v4),
        (unsigned int)*(_OWORD *)((char *)this + 216),
        0,
        this,
        v5,
        0LL);
    }
  }
  v6 = (char *)this + 16;
  if ( *((_QWORD *)this + 29) )
  {
    (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 760LL) + 8LL) + 432LL))();
  }
  if ( (*((_DWORD *)this + 98) & 0x10) != 0 )
  {
    if ( *((_QWORD *)this + 35) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 736LL) + 8LL) + 288LL))();
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v10,
          &EventAssociateContext,
          a3,
          this,
          *((_QWORD *)this + 35),
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
    if ( *((_QWORD *)this + 36) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 736LL) + 8LL) + 296LL))();
    }
    for ( i = (DXGHWQUEUE *)*((_QWORD *)this + 50); i != (DXGCONTEXT *)((char *)this + 400) && i; i = *(DXGHWQUEUE **)i )
    {
      DXGHWQUEUE::ReportState(i, a2, a3);
    }
    v12 = (DXGDEVICESYNCOBJECT *)*((_QWORD *)this + 30);
    if ( v12 )
    {
      DXGDEVICESYNCOBJECT::ReportState(v12);
    }
    v7 = (struct DXGDEVICE **)((char *)this + 16);
  }
  else
  {
    v7 = (struct DXGDEVICE **)((char *)this + 16);
    if ( *((_QWORD *)this + 32) )
    {
      (*(void (**)(void))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v6 + 16LL) + 736LL) + 8LL) + 280LL))();
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        McTemplateK0pppp_EtwWriteTransfer(
          v8,
          &EventAssociateContext,
          v9,
          this,
          *((_QWORD *)this + 32),
          *((_QWORD *)this + 23),
          *((_QWORD *)this + 24));
      }
    }
  }
  if ( !*((_BYTE *)this + 438) )
  {
    DXGPUSHLOCK::AcquireExclusive((DXGCONTEXT *)((char *)this + 304));
    VIDMM_EXPORT::VidMmReportContextAllocList(
      *(VIDMM_EXPORT **)(*((_QWORD *)*v7 + 2) + 760LL),
      *v7,
      (struct _LIST_ENTRY *)this + 21);
    *((_QWORD *)this + 39) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 38, 0);
    KeLeaveCriticalRegion();
  }
}
