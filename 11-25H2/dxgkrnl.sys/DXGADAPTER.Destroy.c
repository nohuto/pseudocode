/*
 * XREFs of ?Destroy@DXGADAPTER@@QEAAXXZ
 * Callers:
 *     ??1DXGADAPTER@@QEAA@XZ
 *     ?CreateAdapter@DXGGLOBAL@@QEAAJPEAU_DEVICE_OBJECT@@PEAPEAVDXGADAPTER@@PEAXPEAU_DXGK_ADAPTER_CAPS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DeleteRegistryKeys@DXGADAPTER@@QEAAXXZ
 *     ?Destroy@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?Destroy@ADAPTER_RENDER@@QEAAXXZ
 *     ?DestroyPhysicalAdapterData@DXGADAPTER@@QEAAXXZ
 *     ?DestroyVmBusChannel@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionDataForSpecifiedSession@DXGSESSIONMGR@@QEAAPEAVDXGSESSIONDATA@@K@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?NotifyVailAdapter@DXGVAILOBJECT@@SAXH@Z
 *     ?ReleaseAdapterOrdinal@DXGGLOBAL@@QEAAXK@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?ReleaseSessionAdapterOrdinal@DXGSESSIONDATA@@QEAAXK@Z
 *     ?SetVirtualRenderAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?SetWarpAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?VmBusSendAdapterStop@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXXZ
 *     ?VmBusSendCloseAdapter@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAXI@Z
 *     _guard_dispatch_icall
 *     DpiFreeAdapterInfo
 *     DpiReportAdapter
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGADAPTER::Destroy(DXGADAPTER *this, struct _LUID *a2)
{
  int v2; // eax
  int v3; // esi
  DXGADAPTER *v4; // rdi
  DXGGLOBAL *Global; // rax
  ADAPTER_DISPLAY **v6; // rcx
  ADAPTER_RENDER *v7; // rcx
  void (__fastcall *v8)(_QWORD, struct _LUID *); // rax
  void (__fastcall *v9)(_QWORD, struct _LUID *); // rax
  const WNF_TYPE_ID *v10; // r9
  NTSTATUS updated; // eax
  __int64 v12; // rbx
  int v13; // edx
  struct _LUID *v14; // rdx
  DXGSESSIONDATA *SessionDataForSpecifiedSession; // rax
  _DEVICE_OBJECT *v16; // rcx
  unsigned int v17; // r9d
  __int64 v18; // rcx
  DXGGLOBAL *v19; // rax
  int v20; // [rsp+C0h] [rbp-68h]
  int v21; // [rsp+D8h] [rbp-50h]
  _BYTE v22[16]; // [rsp+100h] [rbp-28h] BYREF
  SID ExplicitScope; // [rsp+130h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 111);
  v3 = *((_DWORD *)this + 476);
  v4 = this;
  *((_BYTE *)this + 208) = 1;
  if ( (v2 & 0x10) != 0 && !*((_QWORD *)this + 396) )
  {
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v22);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v22);
    if ( *((DXGADAPTER **)DXGGLOBAL::GetGlobal() + 123) == v4 )
    {
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::SetWarpAdapter(Global, 0LL);
      DXGADAPTER::ReleaseReference(v4);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
    this = v4;
  }
  v6 = (ADAPTER_DISPLAY **)*((_QWORD *)this + 396);
  if ( v6 )
  {
    ADAPTER_DISPLAY::Destroy(v6, (__int64)a2);
  }
  v7 = (ADAPTER_RENDER *)*((_QWORD *)v4 + 397);
  if ( v7 )
  {
    ADAPTER_RENDER::Destroy(v7);
  }
  v8 = (void (__fastcall *)(_QWORD, struct _LUID *))*((_QWORD *)v4 + 271);
  if ( v8 )
  {
    v8(*((_QWORD *)v4 + 269), a2);
    memset((char *)v4 + 2144, 0, 0xB8uLL);
  }
  v9 = (void (__fastcall *)(_QWORD, struct _LUID *))*((_QWORD *)v4 + 295);
  if ( v9 )
  {
    v9(*((_QWORD *)v4 + 293), a2);
    memset((char *)v4 + 2336, 0, 0x70uLL);
  }
  if ( *((_BYTE *)v4 + 4856) )
  {
    *(_DWORD *)&ExplicitScope.Revision = 0;
    if ( DXGADAPTER::IsAdapterSessionized(v4, a2, (unsigned int *)&ExplicitScope.Revision, 0LL) )
    {
      updated = ZwUpdateWnfStateData(&WNF_DX_REMOTE_ADAPTER_STOP, 0LL, 0, v10, &ExplicitScope, 0, 0);
    }
    else
    {
      updated = ZwUpdateWnfStateData(&WNF_DX_CONSOLE_ADAPTER_STOP, 0LL, 0, v10, 0LL, 0, 0);
    }
    if ( updated < 0 )
    {
      v12 = updated;
      WdLogSingleEntry2(2LL, (__int64)v4, updated);
      WdLogGlobalForLineNumber = 8563;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to send Stop WNF for Adapter=0x%I64x with Status=0x%I64x",
        (__int64)v4,
        v12,
        0LL,
        0LL,
        0LL);
    }
    *((_BYTE *)v4 + 4856) = 0;
  }
  DpiFreeAdapterInfo((_BYTE *)v4 + 1792);
  DXGADAPTER::DestroyPhysicalAdapterData(v4);
  memset((char *)v4 + 288, 0, 0x5E0uLL);
  memset((char *)v4 + 1792, 0, 0x160uLL);
  if ( *((_BYTE *)v4 + 209) )
  {
    v13 = *((_DWORD *)v4 + 1200);
    if ( v13 )
    {
      DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendCloseAdapter((DXGADAPTER *)((char *)v4 + 4712), v13);
      *((_DWORD *)v4 + 1200) = 0;
    }
    DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendAdapterStop((DXGADAPTER *)((char *)v4 + 4712));
    DXG_GUEST_VIRTUALGPU_VMBUS::DestroyVmBusChannel((DXGADAPTER *)((char *)v4 + 4712));
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 434) >= 0x16u )
    {
      DXGADAPTER::DeleteRegistryKeys(v4);
    }
  }
  v14 = (struct _LUID *)*((unsigned int *)v4 + 60);
  if ( (_DWORD)v14 != -1 )
  {
    DXGGLOBAL::ReleaseAdapterOrdinal(*((DXGGLOBAL **)v4 + 2), (unsigned int)v14);
    *((_DWORD *)v4 + 60) = -1;
  }
  if ( *((_DWORD *)v4 + 61) != -1 )
  {
    ExplicitScope.SubAuthority[0] = 0;
    DXGADAPTER::IsAdapterSessionized(v4, v14, ExplicitScope.SubAuthority, 0LL);
    SessionDataForSpecifiedSession = DXGSESSIONMGR::GetSessionDataForSpecifiedSession(
                                       *(DXGSESSIONMGR **)(*((_QWORD *)v4 + 2) + 976LL),
                                       ExplicitScope.SubAuthority[0]);
    if ( SessionDataForSpecifiedSession )
    {
      DXGSESSIONDATA::ReleaseSessionAdapterOrdinal(SessionDataForSpecifiedSession, *((_DWORD *)v4 + 61));
      *((_DWORD *)v4 + 61) = -1;
    }
  }
  v16 = (_DEVICE_OBJECT *)*((_QWORD *)v4 + 27);
  if ( v16 )
  {
    DpiReportAdapter(v16, (__int64)v4);
    if ( bTracingEnabled )
    {
      v17 = *((_DWORD *)v4 + 625);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
      {
        v18 = v17 >> 14;
        LOBYTE(v18) = v18 & 7;
        McTemplateK0ppqxqxqqqqqqqqquuuuqqqqqQR23qqpx_EtwWriteTransfer(
          v18,
          &EventDestroyAdapter,
          v17 >> 31,
          *((_QWORD *)v4 + 27),
          (char)v4,
          v3,
          *((_QWORD *)v4 + 306),
          *((_DWORD *)v4 + 614),
          *((_QWORD *)v4 + 308),
          *((_DWORD *)v4 + 618),
          *((_DWORD *)v4 + 619),
          *((_DWORD *)v4 + 621),
          *((_DWORD *)v4 + 622),
          *((_DWORD *)v4 + 623),
          *((_DWORD *)v4 + 626),
          *((_DWORD *)v4 + 620),
          *((_DWORD *)v4 + 624),
          v17,
          (v17 >> 10) & 0xF,
          v18,
          (v17 >> 17) & 7,
          (v17 & 0x80000000) != 0,
          *((_DWORD *)v4 + 627),
          *((_DWORD *)v4 + 628),
          v20,
          *((_DWORD *)v4 + 630),
          *((_DWORD *)v4 + 631),
          v21,
          0,
          0,
          0,
          0);
      }
    }
    DXGPUSHLOCK::AcquireExclusive((DXGADAPTER *)((char *)v4 + 72));
    *((_DWORD *)v4 + 40) = 0;
    *((_QWORD *)v4 + 10) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v4 + 9, 0);
    KeLeaveCriticalRegion();
  }
  if ( *((_BYTE *)v4 + 209) )
  {
    v19 = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::SetVirtualRenderAdapter(v19, 0LL);
    if ( *((_BYTE *)v4 + 211) )
    {
      DXGVAILOBJECT::NotifyVailAdapter(0);
    }
  }
}
