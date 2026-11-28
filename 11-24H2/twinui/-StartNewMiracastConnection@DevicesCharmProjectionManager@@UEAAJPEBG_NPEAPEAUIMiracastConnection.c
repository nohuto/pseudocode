/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1802FBAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0730 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801733E4 (WPP_SF_S.c)
 *     ??$InvokeAll@$$V@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJXZ @ 0x1802F937C (--$InvokeAll@$$V@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeMode.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@$$QEAPEBG@Z @ 0x1802F98C4 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@PEBG@Details@WRL@Microsoft@@YAJPEAPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1802FB960 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x1802FC690 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IMiracastConnection **a4)
{
  int v7; // edi
  struct MiracastConnection *v8; // rbx
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-38h] BYREF
  struct IUnknown *v11; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v12; // [rsp+68h] [rbp+10h] BYREF
  struct MiracastConnection *v13; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  if ( a4 )
    *a4 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v10 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
  }
  if ( *((_BYTE *)this + 80) || *((_QWORD *)this + 13) )
  {
    v7 = -2147483634;
  }
  else
  {
    v13 = 0LL;
    v11 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const *>(
           &v13,
           &v11,
           &v12);
    if ( v7 >= 0 )
    {
      v8 = v13;
      if ( !a4
        || (v7 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v13)(
                   v13,
                   &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                   a4),
            v7 >= 0) )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v8);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13));
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v10);
  if ( v7 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::InvokeAll<>((__int64)this + 56);
  }
  return (unsigned int)v7;
}
