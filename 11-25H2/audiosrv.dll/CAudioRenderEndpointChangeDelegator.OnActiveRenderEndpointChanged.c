/*
 * XREFs of ?OnActiveRenderEndpointChanged@CAudioRenderEndpointChangeDelegator@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_aaad54b922abc5e442df18eef91493fd__void___cdecl(unsigned_short_const___unsigned___int64)_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetSerialWorkQueue@@YAAEAVCSerialWorkQueue@@XZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::_Func_impl_no_alloc__lambda_6df2cf51e0961803ba69b59cc0e43997__void_::_Func_impl_no_alloc__lambda_6df2cf51e0961803ba69b59cc0e43997__void___lambda_6df2cf51e0961803ba69b59cc0e43997__0_
 */

// Hidden C++ exception states: #wind=5
void __fastcall CAudioRenderEndpointChangeDelegator::OnActiveRenderEndpointChanged(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  PRTL_CRITICAL_SECTION_DEBUG i; // rdi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  const CHAR *CriticalSection; // rbx
  struct CSerialWorkQueue *SerialWorkQueue; // r14
  int v9; // eax
  __int64 v10[7]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v11; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  const CHAR *v13; // [rsp+A0h] [rbp+30h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+A8h] [rbp+38h]
  const CHAR *v15; // [rsp+B0h] [rbp+40h]

  v2 = this + 1;
  EnterCriticalSection(this + 1);
  v14 = v2;
  for ( i = this[2].DebugInfo; i; i = *(PRTL_CRITICAL_SECTION_DEBUG *)&i->Type )
  {
    CriticalSection = (const CHAR *)i->CriticalSection;
    v15 = CriticalSection;
    if ( CriticalSection )
    {
      (*(void (__fastcall **)(const CHAR *))(*(_QWORD *)CriticalSection + 8LL))(CriticalSection);
    }
    SerialWorkQueue = GetSerialWorkQueue();
    v13 = CriticalSection;
    if ( CriticalSection )
    {
      (*(void (__fastcall **)(const CHAR *))(*(_QWORD *)CriticalSection + 8LL))(CriticalSection);
    }
    v11 = 0LL;
    v11 = std::_Func_impl_no_alloc__lambda_6df2cf51e0961803ba69b59cc0e43997__void_::_Func_impl_no_alloc__lambda_6df2cf51e0961803ba69b59cc0e43997__void___lambda_6df2cf51e0961803ba69b59cc0e43997__0_(
            v10,
            &v13);
    v9 = CSerialWorkQueue::QueueWorkItem((__int64)SerialWorkQueue, v10);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        3691LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audioresourcemanager.cpp",
        (const char *)(unsigned int)v9);
    }
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v13);
    if ( CriticalSection )
    {
      (*(void (__fastcall **)(const CHAR *))(*(_QWORD *)CriticalSection + 16LL))(CriticalSection);
    }
  }
  v4 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u
    && (*(_DWORD *)(v4 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200LL) == *(_QWORD *)(v4 + 24) )
  {
    v13 = "ActiveRenderEndpointChanged";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      byte_1801A3232,
      v5,
      v6,
      &v13);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
