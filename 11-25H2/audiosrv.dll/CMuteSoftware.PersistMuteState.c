/*
 * XREFs of ?PersistMuteState@CMuteSoftware@@AEAAXXZ
 * Callers:
 *     ?ProviderFinalRelease@CMuteSoftware@@UEAAXXZ
 *     std::_Func_impl_no_alloc__lambda_9b74c3d0faed76deb923d29084677877__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=4
void __fastcall CMuteSoftware::PersistMuteState(CMuteSoftware *this)
{
  HRESULT (__stdcall *GetDevice)(IMMDeviceEnumerator *, LPCWSTR, IMMDevice **); // rbx
  int v3; // eax
  __int64 v4; // rax
  int v5; // eax
  _DWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  PROPVARIANT pvar; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+20h]
  int v12; // [rsp+80h] [rbp+28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+30h] BYREF
  __int64 *v14; // [rsp+90h] [rbp+38h] BYREF
  const WCHAR *v15; // [rsp+98h] [rbp+40h] BYREF

  if ( _InterlockedExchange((volatile __int32 *)this + 25, 0) )
  {
    v14 = 0LL;
    GetDevice = g_DeviceEnumerator->lpVtbl->GetDevice;
    wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v14);
    v3 = ((__int64 (__fastcall *)(struct IMMDeviceEnumerator *, _QWORD, __int64 **))GetDevice)(
           g_DeviceEnumerator,
           *((_QWORD *)this + 4),
           &v14);
    if ( v3 >= 0 )
    {
      v13 = 0LL;
      v4 = *v14;
      v13 = 0LL;
      v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64 *))(v4 + 32))(v14, 1LL, &v13);
      if ( v5 >= 0 )
      {
        memset(&pvar, 0, sizeof(pvar));
        pvar.vt = 11;
        if ( *((_DWORD *)this + 6) )
        {
          pvar.iVal = -1;
        }
        else
        {
          pvar.iVal = 0;
        }
        (*(void (__fastcall **)(__int64, void *, PROPVARIANT *))(*(_QWORD *)v13 + 48LL))(
          v13,
          &PKEY_APO_MasterMute,
          &pvar);
        v6 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v6 > 4u && tlgKeywordOn((__int64)v6, 2LL) )
        {
          v12 = *((_DWORD *)this + 6);
          v15 = (const WCHAR *)*((_QWORD *)this + 4);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v7,
            byte_1801A7485,
            v8,
            v9,
            &v15,
            (__int64)&v12);
        }
        PropVariantClear(&pvar);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          699LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
          (const char *)(unsigned int)v5);
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v13);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        696LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
        (const char *)(unsigned int)v3);
    }
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v14);
  }
}
