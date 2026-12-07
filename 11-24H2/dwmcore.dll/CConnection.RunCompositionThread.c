/*
 * XREFs of ?RunCompositionThread@CConnection@@AEAAJXZ
 * Callers:
 *     ?CompositionThreadEntryPoint@CConnection@@CAKPEAX@Z
 * Callees:
 *     ??$ReleaseInterface@UIDXGIFactory7@@@@YAXAEAPEAUIDXGIFactory7@@@Z
 *     ??0CEnergyReporter@@AEAA@XZ
 *     ??0CProcessResourceAttributionReporter@@AEAA@XZ
 *     ??1CEnergyReporter@@AEAA@XZ
 *     ??1CProcessAttributionManager@@AEAA@XZ
 *     ??1CProcessAttributionReporter@@AEAA@XZ
 *     ??1CProcessResourceAttributionReporter@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CProcessAttributionReporter@@SAXXZ
 *     ?MainCompositionThreadLoop@CConnection@@AEAAJXZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     _anonymous_namespace_::FramesReport::FramesReport
 *     _anonymous_namespace_::ScreenOnStudySessionStateTracker::Start
 *     _anonymous_namespace_::State::_State
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CConnection::RunCompositionThread(CConnection *this)
{
  CProcessAttributionManager *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  void *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rax
  _DWORD *v8; // rax
  CEnergyReporter *v9; // rax
  ULONGLONG *v10; // rax
  _SLIST_HEADER *v11; // rax
  int v12; // eax
  unsigned int v13; // edi
  CProcessResourceAttributionReporter *v14; // rbx
  CProcessAttributionReporter *v15; // rbx
  CEnergyReporter *v16; // rbx
  void *v17; // rbx
  CProcessAttributionManager *v18; // rbx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (CProcessAttributionManager *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v2 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  *(_QWORD *)v2 = 0LL;
  *((_QWORD *)v2 + 1) = 0LL;
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_QWORD *)v2 + 5) = 0LL;
  qword_18044E4F0 = v2;
  v3 = operator new(0x40uLL);
  v4 = v3;
  if ( v3 )
  {
    *v3 = 0LL;
    v3[1] = 0LL;
    *((_BYTE *)v3 + 16) = 0;
    v3[3] = 0LL;
    v3[4] = 0LL;
    v5 = operator new(0xC0uLL);
    v6 = (__int64)v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0xC0uLL);
      v7 = anonymous_namespace_::FramesReport::FramesReport(v6);
    }
    else
    {
      v7 = 0LL;
    }
    v4[5] = v7;
    anonymous_namespace_::ScreenOnStudySessionStateTracker::Start((__int64)(v4 + 2));
  }
  else
  {
    v4 = 0LL;
  }
  qword_18044E3F8 = v4;
  v8 = MIDL_user_allocate(0x78uLL);
  if ( v8 )
  {
    v9 = CEnergyReporter::CEnergyReporter(v8);
  }
  else
  {
    v9 = 0LL;
  }
  qword_18044E460 = v9;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20000) != 0 )
  {
    CProcessAttributionReporter::Initialize();
  }
  v10 = (ULONGLONG *)MIDL_user_allocate(0x50uLL);
  if ( !v10 )
  {
    qword_18044E458 = 0LL;
LABEL_30:
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v11 = (_SLIST_HEADER *)CProcessResourceAttributionReporter::CProcessResourceAttributionReporter(v10);
  qword_18044E458 = (CProcessResourceAttributionReporter *)v11;
  if ( !v11 )
  {
    goto LABEL_30;
  }
  InitializeSListHead(v11 + 1);
  v12 = CConnection::MainCompositionThreadLoop(this);
  v13 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)retaddr,
      132LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\connection.cpp",
      (const char *)(unsigned int)v12);
  }
  (*(void (__fastcall **)(CConnection *, __int64))(*(_QWORD *)this + 16LL))(this, 2291663905LL);
  v14 = qword_18044E458;
  if ( qword_18044E458 )
  {
    CProcessResourceAttributionReporter::~CProcessResourceAttributionReporter(qword_18044E458);
    operator delete(v14);
  }
  v15 = qword_18044E450;
  qword_18044E458 = 0LL;
  if ( qword_18044E450 )
  {
    CProcessAttributionReporter::~CProcessAttributionReporter(qword_18044E450);
    operator delete(v15);
    qword_18044E450 = 0LL;
  }
  v16 = qword_18044E460;
  if ( qword_18044E460 )
  {
    CEnergyReporter::~CEnergyReporter((PTP_WORK *)qword_18044E460);
    operator delete(v16);
  }
  v17 = qword_18044E3F8;
  qword_18044E460 = 0LL;
  if ( qword_18044E3F8 )
  {
    anonymous_namespace_::State::_State((__int64)qword_18044E3F8);
    operator delete(v17);
  }
  v18 = qword_18044E4F0;
  qword_18044E3F8 = 0LL;
  if ( qword_18044E4F0 )
  {
    CProcessAttributionManager::~CProcessAttributionManager(qword_18044E4F0);
    operator delete(v18);
  }
  qword_18044E4F0 = 0LL;
  ReleaseInterface<IDXGIFactory7>((__int64 *)&qword_18044E018);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)&qword_18044E030,
    0LL);
  return v13;
}
