/*
 * XREFs of ??1CMonitor@@MEAA@XZ
 * Callers:
 *     ??_ECMonitor@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@VCMonitorNotification@CMonitor@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInspectable@@@Details@WRL@Microsoft@@UEAA@XZ
 *     WPP_SF_q
 *     WPP_SF_qq
 */

void __fastcall CMonitor::~CMonitor(CMonitor *this)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  volatile int *v3; // rdx
  volatile int *v4; // rdx

  *(_QWORD *)this = &CMonitor::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>'};
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x800000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids, this);
    v2 = WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 25) )
  {
    if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x800000) != 0 && v2->Level >= 4u )
    {
      WPP_SF_qq(v2->Logger, 0x18u, (__int64)&WPP_755387bd23fa3df5d8dd9259737f5712_Traceguids);
    }
    CloseThreadpoolWork(*((PTP_WORK *)this + 25));
    *((_QWORD *)this + 25) = 0LL;
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 23);
  ATL::CComPtrBase<CMonitor::CMonitorNotification>::~CComPtrBase<CMonitor::CMonitorNotification>(
    (__int64 *)this + 22,
    v3);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 21);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 20);
  CoTaskMemFree(*((LPVOID *)this + 19));
  *((_QWORD *)this + 19) = 0LL;
  ATL::CComPtrBase<CMonitor::CMonitorNotification>::~CComPtrBase<CMonitor::CMonitorNotification>(
    (__int64 *)this + 18,
    v4);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 15);
  CoTaskMemFree(*((LPVOID *)this + 14));
  *((_QWORD *)this + 14) = 0LL;
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)this + 13);
  CoTaskMemFree(*((LPVOID *)this + 12));
  *((_QWORD *)this + 12) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IInspectable>((__int64)this);
}
