/*
 * XREFs of ?OnHmdAdded@CExclusiveModeListener@@AEAAJPEAUIHolographicDisplayWatcher@Internal@Holographic@Graphics@Windows@@PEAUIHolographicDisplay@456@@Z
 * Callers:
 *     ?OnHoloshellStateChange@CExclusiveModeListener@@AEAAXW4ShellState@Holographic@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@UHmdInfo@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@@4@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UHmdInfo@@@std@@PEAX@std@@_N@1@AEBU_GUID@@@Z
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VIMuteControlHandler@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAVIMuteControlHandler@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateExclusiveViewingMode@CExclusiveModeListener@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CExclusiveModeListener::OnHmdAdded(
        CExclusiveModeListener *this,
        struct Windows::Graphics::Holographic::Internal::IHolographicDisplayWatcher *a2,
        struct Windows::Graphics::Holographic::IHolographicDisplay *a3)
{
  _RTL_CRITICAL_SECTION *v5; // rdi
  HRESULT (__stdcall *QueryInterface)(IControlChangeNotify *, const IID *const, void **); // r14
  int v7; // ebx
  __int64 v8; // rdx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r9
  char Release; // al
  _DWORD *v15; // rcx
  int updated; // eax
  _BYTE v17[8]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v18; // [rsp+38h] [rbp-70h] BYREF
  struct IControlChangeNotifyVtbl v19; // [rsp+40h] [rbp-68h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+60h] [rbp-48h]
  _BYTE v21[16]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v22; // [rsp+78h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 80);
  v19.OnNotify = (HRESULT (__stdcall *)(IControlChangeNotify *, DWORD, LPCGUID))((char *)this + 80);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  v20 = v5;
  memset(&v19, 0, 24);
  wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(&v19, (struct IControlChangeNotify *)a3);
  v18 = 0LL;
  QueryInterface = v19.QueryInterface;
  v7 = (**(__int64 (__fastcall ***)(HRESULT (__stdcall *)(IControlChangeNotify *, const IID *const, void **), GUID *, __int64 *))v19.QueryInterface)(
         v19.QueryInterface,
         &GUID_2396ae05_f3f5_49e9_954b_d178b5677fd7,
         &v18);
  if ( v7 < 0 )
  {
    v8 = 171LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v18);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
    if ( v5 )
    {
      LeaveCriticalSection(v5);
    }
    return (unsigned int)v7;
  }
  v22 = 0LL;
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v18 + 48LL))(v18, &v22);
  v7 = v10;
  if ( v10 < 0 )
  {
    v8 = 174LL;
    goto LABEL_3;
  }
  try
  {
    v11 = *(_QWORD *)std::map<_GUID,HmdInfo>::_Try_emplace<_GUID const &,>((__int64 *)this + 20, (__int64)v21, &v22);
    wil::com_ptr_t<IMuteControlHandler,wil::err_exception_policy>::operator=(
      (struct IControlChangeNotifyVtbl *)(v11 + 48),
      (struct IControlChangeNotify *)QueryInterface);
    *(_QWORD *)(v11 + 56) = v19.AddRef;
    Release = (char)v19.Release;
    *(_BYTE *)(v11 + 64) = v19.Release;
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
      (const char *)0x8007000ELL);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v18);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
    if ( v19.OnNotify )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)v19.OnNotify);
    }
    return 2147942414LL;
  }
  v15 = (_DWORD *)*((_QWORD *)this + 44);
  if ( *v15 > 4u )
  {
    v17[0] = Release;
    v19.OnNotify = (HRESULT (__stdcall *)(IControlChangeNotify *, DWORD, LPCGUID))&v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      (__int64)v15,
      byte_1801ACD4A,
      v12,
      v13,
      (__int64 *)&v19.OnNotify,
      (__int64)v17);
  }
  *(_OWORD *)((char *)this + 136) = v22;
  updated = CExclusiveModeListener::UpdateExclusiveViewingMode(this);
  if ( updated < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      190LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\exclusivemodelistener.cpp",
      (const char *)(unsigned int)updated);
  }
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v18);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v19);
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return 0LL;
}
