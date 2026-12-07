/*
 * XREFs of ?DisconnectFromRightSubmix@CStreamInstance@@UEAAJPEAUISubmix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::DisconnectFromRightSubmix(
        __int64 this,
        __int64 (__fastcall ***a2)(struct ISubmix *, GUID *, __int64 *))
{
  const struct _tlgProvider_t *v4; // rax
  __int64 (__fastcall **v5)(struct ISubmix *, GUID *, __int64 *); // rax
  int v6; // eax
  unsigned int v7; // edi
  char *v8; // rdi
  int v9; // eax
  int v10; // esi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r9
  const struct _tlgProvider_t *v15; // r8
  int v17; // eax
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  struct ISubmix *v20; // [rsp+50h] [rbp-B0h] BYREF
  char *v21; // [rsp+58h] [rbp-A8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v4 = AudioDgTelemetryProvider::Provider(this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v4, "SrvStreamInstance_Disconnect", 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)(this + 216));
  v5 = *a2;
  v18 = 0LL;
  v6 = (*v5)((struct ISubmix *)a2, &GUID_57386a31_7482_4b2f_89c9_c3dcf849c66d, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      543LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v6);
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
    if ( this != -216 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 216));
    }
  }
  else
  {
    v8 = (char *)(this - 8);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)(this - 8) + 72LL))(this - 8) )
    {
      v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 64LL))(this - 8, v18);
      v10 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          548LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)v17);
        if ( v18 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        }
LABEL_17:
        if ( this != -216 )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)(this + 216));
        }
        v7 = v10;
        goto LABEL_13;
      }
    }
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 208LL))(
           v18,
           this & ((unsigned __int128)-(__int128)(unsigned __int64)v8 >> 64));
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        551LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v9);
      if ( v18 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      goto LABEL_17;
    }
    wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)(this + 96));
    PublishDeviceGraphWnfState();
    v12 = AudioDgTelemetryProvider::Provider(v11);
    v15 = v12;
    if ( *(_DWORD *)v12 > 4u
      && (*((_DWORD *)v12 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v12 + 3) & 0x200LL) == *((_QWORD *)v12 + 3) )
    {
      v19 = *(_QWORD *)(this + 264);
      v20 = (struct ISubmix *)a2;
      v21 = (char *)(this - 8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)v12,
        byte_1400D02A7,
        (__int64)v12,
        v14,
        (__int64)&v21,
        (__int64)&v20,
        (__int64)&v19);
    }
    if ( v18 )
    {
      (*(void (__fastcall **)(__int64, __int64, const struct _tlgProvider_t *))(*(_QWORD *)v18 + 16LL))(v18, v13, v15);
    }
    if ( this != -216 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)(this + 216));
    }
    v7 = 0;
  }
LABEL_13:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v7;
}
