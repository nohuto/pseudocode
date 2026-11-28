/*
 * XREFs of ??1CSlideshow@@AEAA@XZ @ 0x1805982B4
 * Callers:
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x1801D2D48 (-Release@CSlideshow@@QEAAKXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180027054 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18013EB64 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AEAAXXZ @ 0x1801E9624 (-_StopWorkerThread@CSlideshow@@AEAAXXZ.c)
 *     ?Release@CWorkItemQueue@@QEAAKXZ @ 0x180598CD0 (-Release@CWorkItemQueue@@QEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSlideshow::~CSlideshow(CSlideshow *this)
{
  void *v2; // rdx
  void *v3; // rcx
  void *v4; // rcx
  CWorkItemQueue *v5; // rcx

  if ( (unsigned int)CSlideshow::IsRunning(this, 0LL) )
  {
    KillTimer(*((HWND *)this + 3), *((_QWORD *)this + 4));
    CSlideshow::_StopWorkerThread((CSlideshowWorker **)this);
  }
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    UnregisterPowerSettingNotification(v3);
  v4 = (void *)*((_QWORD *)this + 6);
  if ( v4 )
    UnregisterPowerSettingNotification(v4);
  v5 = (CWorkItemQueue *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  if ( v5 )
    CWorkItemQueue::Release(v5);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 11,
    v2);
}
