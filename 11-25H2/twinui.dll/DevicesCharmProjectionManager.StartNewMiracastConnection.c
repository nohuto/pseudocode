/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        char *a2,
        unsigned __int8 a3,
        struct IMiracastConnection **a4)
{
  int v8; // edi
  __int64 v9; // r8
  struct MiracastConnection *v10; // rbx
  _RTL_CRITICAL_SECTION *v12; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknown *v13; // [rsp+60h] [rbp+8h] BYREF
  char *v14; // [rsp+68h] [rbp+10h] BYREF
  struct MiracastConnection *v15; // [rsp+78h] [rbp+20h] BYREF

  v14 = a2;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v12 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control[2].Logger,
      0x2Au,
      (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      (const wchar_t *)a2);
  }
  if ( *((_BYTE *)this + 80) || *((_QWORD *)this + 13) )
  {
    v8 = -2147483634;
  }
  else
  {
    v15 = 0LL;
    v13 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
           &v15,
           &v13,
           &v14);
    if ( v8 >= 0 )
    {
      v10 = v15;
      if ( !a4
        || (v8 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v15)(
                   v15,
                   &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                   a4),
            v8 >= 0) )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v10, v9);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13), a3);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v12);
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x2Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 56);
  }
  return (unsigned int)v8;
}
