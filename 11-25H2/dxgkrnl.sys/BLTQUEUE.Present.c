/*
 * XREFs of ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?PresentDisplayOnly@ADAPTER_DISPLAY@@QEAAJPEAVDXGCONTEXT@@IPEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAUtagRECT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AssignNull@DXGALLOCATIONREFERENCE@@QEAAXXZ
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?GetAdapter@DXGDODPRESENT@@QEAAPEAVDXGADAPTER@@XZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?InsertQueueHead@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?InsertQueueTail@BLTQUEUE@@AEAAXPEAU_LIST_ENTRY@@PEAVBLTENTRY@@W4BltQueueEntryAddReason@1@@Z
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PreparePresentIndirect@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@PEAVBLTENTRY@@@Z
 *     ?PrepareStagingBuffer@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@IPEAVCOREDEVICEACCESS@@@Z
 *     ?ReleasePresentDoneEvent@BLTENTRY@@QEAAXE@Z
 *     ?ReleaseRenderingDoneEvent@BLTENTRY@@QEAAXXZ
 *     ?RemoveQueueHead@BLTQUEUE@@AEAAPEAVBLTENTRY@@PEAU_LIST_ENTRY@@@Z
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 *     ?VmBusSendBlt@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@IIPEAUtagRECT@@3IPEBU5@IPEAE@Z
 *     ?VmBusSendSignalSyncObject@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBIU_D3DDDICB_SIGNALFLAGS@@K1PEB_K_KPEBQEAX_N6PEAVDXGDEVICE@@@Z
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall BLTQUEUE::Present(
        BLTQUEUE *this,
        struct DXGDEVICE **a2,
        struct _D3DKMT_PRESENT *a3,
        struct _DXGKARG_PRESENT *a4,
        struct COREDEVICEACCESS *a5)
{
  struct _D3DKMT_PRESENT *v5; // rbx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // r8d
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 Current; // r15
  int v12; // ecx
  _EX_RUNDOWN_REF *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  const wchar_t *v17; // r9
  __int64 v18; // rcx
  __int64 v19; // r8
  _LIST_ENTRY **v20; // r13
  const wchar_t *v21; // r9
  __int64 v22; // rdx
  unsigned int i; // eax
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGADAPTER *Adapter; // rax
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // r8
  const struct _DXGKARG_PRESENT *v33; // r9
  struct DXGDEVICE *v34; // rdx
  bool v35; // zf
  struct tagRECT *p_SrcRect; // rax
  struct tagRECT *v37; // rbx
  __int64 v38; // rax
  const wchar_t *v39; // r9
  _LIST_ENTRY *v40; // rcx
  struct DXGPROCESS *v41; // rax
  _EX_RUNDOWN_REF *v42; // rbx
  D3DKMT_HANDLE hDestination; // edx
  struct _DXGKARG_PRESENT *v44; // rcx
  __int64 SubRectCnt; // rdx
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  __int64 v47; // rcx
  __int64 v48; // r8
  struct COREDEVICEACCESS *Timeout; // [rsp+20h] [rbp-F8h]
  void *v50; // [rsp+78h] [rbp-A0h] BYREF
  int v51; // [rsp+80h] [rbp-98h] BYREF
  __int64 v52; // [rsp+88h] [rbp-90h]
  char v53; // [rsp+90h] [rbp-88h]
  _EX_RUNDOWN_REF *v54; // [rsp+98h] [rbp-80h] BYREF
  struct DXGPROCESS *v55; // [rsp+A0h] [rbp-78h]
  _QWORD v56[2]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-60h] BYREF
  _BYTE v58[88]; // [rsp+C0h] [rbp-58h] BYREF
  BLTQUEUE *v59; // [rsp+120h] [rbp+8h] BYREF
  struct DXGCONTEXT *v60; // [rsp+128h] [rbp+10h]
  struct _D3DKMT_PRESENT *v61; // [rsp+130h] [rbp+18h]
  struct _DXGKARG_PRESENT *v62; // [rsp+138h] [rbp+20h]

  v62 = a4;
  v61 = a3;
  v60 = (struct DXGCONTEXT *)a2;
  v59 = this;
  v5 = a3;
  v51 = -1;
  v52 = 0LL;
  if ( (qword_14016A4C0 & 2) != 0 )
  {
    v53 = 1;
    v51 = 12000;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 12000);
    }
  }
  else
  {
    v53 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v51, 12000);
  if ( (*((_DWORD *)this + 268) & 1) == 0 )
  {
    goto LABEL_51;
  }
  Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)v5->Flags.Value;
  if ( (*(_BYTE *)&Value & 7) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v51);
      }
    }
    LODWORD(Current) = -1073741811;
    return (unsigned int)Current;
  }
  v12 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a2[2] + 2) + 16LL) + 444LL);
  v13 = (_EX_RUNDOWN_REF *)((char *)a2 + 438);
  v54 = (_EX_RUNDOWN_REF *)((char *)a2 + 438);
  if ( (v12 & 0x10) != 0 )
  {
LABEL_15:
    if ( !LOBYTE(v13->Count) )
    {
      goto LABEL_27;
    }
    goto LABEL_16;
  }
  if ( !LOBYTE(v13->Count) )
  {
    if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 111) & 0x100) == 0 )
    {
      Current = -1073741811LL;
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)this);
      WdLogGlobalForLineNumber = 1098;
      v17 = L"0x%I64x unsupported adapter is used for display only Present 0x%I64x.";
LABEL_22:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v17, Current, (__int64)this, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    v54 = v13;
    goto LABEL_15;
  }
LABEL_16:
  if ( (*(_BYTE *)&Value & 4) == 0 )
  {
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v51);
    }
    return 3221225659LL;
  }
LABEL_27:
  if ( *((int *)this + 269) < 0 )
  {
LABEL_51:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v51);
    }
    return 3221226166LL;
  }
  v20 = 0LL;
  v55 = 0LL;
  if ( (*(_BYTE *)&Value & 0x20) != 0 )
  {
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x80u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
      v5 = v61;
    }
    else
    {
      *((_BYTE *)this + 662) = 1;
    }
    if ( (int)BLTQUEUE::IssueCommand(this) < 0 )
    {
      WdLogSingleEntry2(2LL, -1073741130LL, (__int64)this);
      WdLogGlobalForLineNumber = 1137;
      v21 = L"0x%I64x for FlipRestart from BLTQUEUE::Present 0x%I64x.";
      v22 = 0x40000LL;
LABEL_50:
      DxgkLogInternalTriageEvent(0LL, v22, 0xFFFFFFFFLL, v21, -1073741130LL, (__int64)this, 0LL, 0LL, 0LL);
      goto LABEL_51;
    }
  }
  for ( i = 0; ; i = (_DWORD)v50 + 1 )
  {
    LODWORD(v50) = i;
    if ( i >= 3 )
    {
      break;
    }
    v20 = BLTQUEUE::RemoveQueueHead(this, (struct _LIST_ENTRY *)((char *)this + 232));
    v55 = (struct DXGPROCESS *)v20;
    if ( v20 )
    {
      break;
    }
    if ( (v5->Flags.Value & 0x10) != 0 )
    {
      WdLogSingleEntry2(4LL, -1071775486LL, (__int64)this);
      WdLogGlobalForLineNumber = 1155;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
      if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v51);
      }
      return 3223191810LL;
    }
    if ( (unsigned int)Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline() )
    {
      KeWaitForSingleObject((char *)this + 600, Executive, 0, 0, 0LL);
      *((_DWORD *)this + 169) |= 0x40u;
      KeReleaseMutex((PRKMUTEX)((char *)this + 600), 0);
      v5 = v61;
    }
    else
    {
      *((_BYTE *)this + 661) = 1;
    }
    v24 = BLTQUEUE::IssueCommand(this);
    Current = v24;
    if ( v24 < 0 )
    {
      WdLogSingleEntry2(2LL, v24, (__int64)this);
      WdLogGlobalForLineNumber = 1178;
      v17 = L"0x%I64x for WaitEntry from BLTQUEUE::Present 0x%I64x.";
      goto LABEL_22;
    }
  }
  if ( !v20 )
  {
    WdLogSingleEntry2(1LL, -1073741130LL, (__int64)this);
    WdLogGlobalForLineNumber = 1188;
    v21 = L"0x%I64x No BLT entry available for BLTQUEUE::Present 0x%I64x.";
    v22 = 262146LL;
    goto LABEL_50;
  }
  Adapter = DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this);
  v30 = BLTENTRY::SetupPresentParameters(
          (BLTENTRY *)v20,
          this,
          (struct DXGCONTEXT *)a2,
          v5,
          v62,
          a5,
          BYTE1(*((_DWORD *)Adapter + 111)) & 1);
  Current = v30;
  if ( v30 < 0 )
  {
    WdLogSingleEntry2(2LL, v30, (__int64)this);
    WdLogGlobalForLineNumber = 1202;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Error 0x%I64x to set up Present parameters 0x%I64x.",
      Current,
      (__int64)this,
      0LL,
      0LL,
      0LL);
    goto LABEL_92;
  }
  if ( (*((_DWORD *)DXGDODPRESENT::GetAdapter(*(DXGDODPRESENT **)this) + 111) & 0x100) != 0 )
  {
    KeWaitForSingleObject((char *)this + 2840, Executive, 0, 0, 0LL);
    if ( (v61->Flags.Value & 8) != 0 )
    {
      LODWORD(Current) = 0;
    }
    else
    {
      LODWORD(Current) = BLTQUEUE::PreparePresentIndirect(
                           this,
                           (struct DXGCONTEXT *)a2,
                           v61,
                           v33,
                           Timeout,
                           (struct BLTENTRY *)v20);
    }
    KeReleaseMutex((PRKMUTEX)((char *)this + 2840), 0);
    goto LABEL_92;
  }
  if ( LOBYTE(v54->Count) )
  {
    v34 = a2[2];
    v50 = *(void **)(*((_QWORD *)v34 + 2) + 16LL);
    LODWORD(Current) = BLTQUEUE::PrepareStagingBuffer(this, v34, v5->hSource, a5);
    if ( (int)Current < 0 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1240;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"PrepareStagingBuffer failed",
        1240LL,
        0LL,
        0LL,
        0LL,
        0LL);
      goto LABEL_92;
    }
    v35 = (*(_DWORD *)&v5->Flags.0 & 0x80u) == 0;
    p_SrcRect = &v5->SrcRect;
    v37 = (struct tagRECT *)((char *)this + 2960);
    if ( !v35 )
    {
      v37 = p_SrcRect;
    }
    Current = (__int64)DXGPROCESS::GetCurrent();
    v55 = (struct DXGPROCESS *)Current;
    DXGPROCESS::GetAllocationSafe(Current, (DXGALLOCATIONREFERENCE *)&v54, v61->hSource);
    LODWORD(Current) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendBlt(
                         (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)v50 + 4712),
                         (struct DXGPROCESS *)Current,
                         (struct DXGCONTEXT *)a2,
                         0LL,
                         HIDWORD(v54[2].Ptr),
                         *((_DWORD *)this + 727),
                         v37,
                         v37,
                         1u,
                         v37,
                         0,
                         0LL);
    if ( (int)Current >= 0 )
    {
      ++*((_QWORD *)this + 369);
      LODWORD(v59) = *((_DWORD *)a2 + 6);
      LODWORD(Current) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSignalSyncObject(
                           (DXG_GUEST_VIRTUALGPU_VMBUS *)((char *)v50 + 4712),
                           v55,
                           1u,
                           (unsigned int *)this + 734,
                           0,
                           1u,
                           (unsigned int *)&v59,
                           (unsigned __int64 *)this + 369,
                           0LL,
                           0LL,
                           0,
                           0,
                           0LL);
      if ( (int)Current >= 0 )
      {
        v40 = (_LIST_ENTRY *)a2[2];
        v20[70] = (_LIST_ENTRY *)*((_QWORD *)this + 369);
        v20[71] = v40;
        DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v56, (BLTQUEUE *)((char *)this + 832), 0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v56);
        v41 = DXGPROCESS::GetCurrent();
        DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v58, v41);
        if ( *(_DWORD *)(*(_QWORD *)this + 140LL) )
        {
          LODWORD(Current) = -1073741823;
        }
        else
        {
          *((_DWORD *)v20 + 22) = 4;
          *((_DWORD *)v20 + 18) = *((_DWORD *)this + 64);
          *((_DWORD *)v20 + 23) = *((_DWORD *)this + 729);
          v20[10] = (_LIST_ENTRY *)*((_QWORD *)this + 366);
        }
        DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v58);
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v56);
        goto LABEL_77;
      }
      WdLogSingleEntry0(2LL);
      v38 = 1286LL;
      v39 = L"VmBusSendSignalSyncObject failed";
    }
    else
    {
      WdLogSingleEntry0(2LL);
      v38 = 1266LL;
      v39 = L"Blt failed";
    }
    WdLogGlobalForLineNumber = v38;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v39, v38, 0LL, 0LL, 0LL, 0LL);
LABEL_77:
    DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v54);
    goto LABEL_92;
  }
  v50 = 0LL;
  v54 = (_EX_RUNDOWN_REF *)a2[7];
  v42 = v54 + 1;
  v56[0] = v54 + 1;
  if ( LODWORD(v54->Count) == -791674878
    && ((v61->Flags.Value & 4) == 0 ? (hDestination = v61->hDestination) : (hDestination = v61->hSource),
        LODWORD(v42->Count) == hDestination) )
  {
    if ( (v61->Flags.Value & 4) != 0 )
    {
      memset(v42, 0, 0x48uLL);
      LODWORD(v42[1].Count) |= 4u;
    }
    else
    {
      v44 = v62;
      LODWORD(v54[2].Count) = v62->Flags.0;
      HIDWORD(v42[1].Ptr) = v44->Color;
      *(RECT *)&v42[4].Count = v44->DstRect;
      *(RECT *)&v42[2].Count = v44->SrcRect;
      SubRectCnt = v44->SubRectCnt;
      if ( (unsigned int)SubRectCnt > (unsigned int)(((unsigned __int64)*((unsigned int *)a2 + 12) - 80) >> 4) )
      {
        v57 = 16 * SubRectCnt;
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface((__int64)v44, SubRectCnt);
        if ( (*(int (__fastcall **)(__int64, void **, _QWORD, __int64 *, int, int))VirtualMemoryInterface)(
               -1LL,
               &v50,
               0LL,
               &v57,
               4096,
               4) < 0 )
        {
          goto LABEL_92;
        }
        v44 = v62;
      }
      else
      {
        v50 = (char *)&v42[6].Ptr + 4;
      }
      memmove(v50, v44->pDstSubRects, 16LL * v44->SubRectCnt);
      LODWORD(v42[6].Count) = v62->SubRectCnt;
      v42->Count = (ULONG_PTR)v50;
    }
    LODWORD(v54->Count) = -791674877;
  }
  else
  {
    WdLogSingleEntry3(2LL, Current, (__int64)a2, (__int64)this);
    WdLogGlobalForLineNumber = 1396;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid Present request 0x%I64x from 0x%I64x for 0x%I64x.",
      Current,
      (__int64)a2,
      (__int64)this,
      0LL,
      0LL);
    LODWORD(Current) = -1073741811;
  }
LABEL_92:
  if ( (int)Current < 0 )
  {
    if ( v20[5] )
    {
      BLTENTRY::ReleaseRenderingDoneEvent((BLTENTRY *)v20, v31, v32);
    }
    if ( v20[6] )
    {
      BLTENTRY::ReleasePresentDoneEvent((BLTENTRY *)v20, 0);
    }
    DXGALLOCATIONREFERENCE::AssignNull((_EX_RUNDOWN_REF **)v20 + 4);
    BLTQUEUE::InsertQueueHead((__int64)this, (__int64 *)this + 29, (__int64)v20, 1LL);
LABEL_23:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
    if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v51);
    }
    return (unsigned int)Current;
  }
  BLTQUEUE::InsertQueueTail((__int64)this, (__int64)this + 216, (__int64)v20, 0LL);
  *((LARGE_INTEGER *)this + 121) = KeQueryPerformanceCounter(0LL);
  KeSetEvent((PRKEVENT)this + 23, 0, 0);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v51);
  if ( v53 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v47, &EventProfilerExit, v48, v51);
  }
  return 0LL;
}
