/*
 * XREFs of ?QueueOnDeviceWorkItem@CAudioSrv@@AEAAJPEBGW4ONDEVICE_WORK_ITEM_TYPE@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@@Z
 * Callers:
 *     ?OnDefaultDeviceChanged@CAudioSrv@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@W4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0002@@PEBG@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??0COnDeviceWorkItem@@QEAA@PEBGW4ONDEVICE_WORK_ITEM_TYPE@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddTail@?$CAtlList@PEAVCOnDeviceWorkItem@@V?$CElementTraits@PEAVCOnDeviceWorkItem@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCOnDeviceWorkItem@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioSrv::QueueOnDeviceWorkItem(__int64 a1, char *a2, int a3, int a4, int a5)
{
  __int64 v7; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _RTL_CRITICAL_SECTION *v12; // rax
  _QWORD *v13; // rbx
  unsigned int v14; // ebx
  _RTL_CRITICAL_SECTION *v16; // rdi
  ATL::CAtlException *v17; // rbx
  _RTL_CRITICAL_SECTION *v18; // [rsp+40h] [rbp-48h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, __int64); // [rsp+48h] [rbp-40h] BYREF
  int v20[2]; // [rsp+50h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v21; // [rsp+58h] [rbp-30h]
  ATL::CAtlException *v22; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  char *v25; // [rsp+A0h] [rbp+18h] BYREF

  LODWORD(v25) = a3;
  v7 = a1;
  v8 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *v8 > 4u && tlgKeywordOn((__int64)v8, 32LL) )
  {
    LODWORD(v25) = a5;
    LODWORD(v18) = a4;
    LODWORD(v19) = 5;
    *(_QWORD *)v20 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_1801B5CE4,
      v10,
      v11,
      (const wchar_t **)v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v25);
  }
  v12 = (_RTL_CRITICAL_SECTION *)operator new[](0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v21 = v12;
  if ( v12 )
  {
    v13 = COnDeviceWorkItem::COnDeviceWorkItem(v12, a2, 5);
  }
  else
  {
    v13 = 0LL;
  }
  v19 = (__int64 (__fastcall ***)(_QWORD, __int64))v13;
  if ( !v13 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1825LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)0x8007000ELL);
    return v14;
  }
  if ( a2 && !*(_DWORD *)(v13[1] - 16LL) )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1826LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
      (const char *)0x8007000ELL);
LABEL_16:
    std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(&v19);
    return v14;
  }
  *((_DWORD *)v13 + 5) = a5;
  *((_DWORD *)v13 + 6) = a4;
  v16 = (_RTL_CRITICAL_SECTION *)(v7 + 112);
  v21 = (_RTL_CRITICAL_SECTION *)(v7 + 112);
  EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 112));
  try
  {
    v18 = (_RTL_CRITICAL_SECTION *)(v7 + 112);
    *(_QWORD *)v20 = v13;
    ATL::CAtlList<COnDeviceWorkItem *,ATL::CElementTraits<COnDeviceWorkItem *>>::AddTail(v7 + 152, v20);
  }
  catch ( ATL::CAtlException *v22 )
  {
    v17 = v22;
    if ( *(_DWORD *)v22 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    LODWORD(v25) = *(_DWORD *)v17;
    v14 = (unsigned int)v25;
    if ( (int)v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1836LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosrv.cpp",
        (const char *)(unsigned int)v25);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
      goto LABEL_16;
    }
    v7 = a1;
    v16 = v21;
  }
  v19 = 0LL;
  if ( v16 )
  {
    LeaveCriticalSection(v16);
  }
  (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD))(*(_QWORD *)ThreadPool + 72LL))(
    ThreadPool,
    *(_QWORD *)(v7 + 200));
  return 0LL;
}
