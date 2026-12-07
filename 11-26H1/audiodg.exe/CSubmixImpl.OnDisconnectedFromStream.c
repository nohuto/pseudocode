/*
 * XREFs of ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?RemoveAt@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveStreamCount@CSubmixImpl@@IEAAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSubmixImpl::OnDisconnectedFromStream(
        CSubmixImpl *this,
        __int64 (__fastcall ***a2)(struct IStreamInstance *, GUID *, int *))
{
  const struct _tlgProvider_t *v4; // rax
  __int64 (__fastcall **v5)(struct IStreamInstance *, GUID *, int *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  _QWORD *i; // rbx
  int updated; // eax
  int v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+30h] [rbp-D0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v4 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v4, "SrvSubmixImpl_OnDisconnectedFromStream", 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v5 = *a2;
  *(_QWORD *)v12 = 0LL;
  v6 = (*v5)((struct IStreamInstance *)a2, &GUID_715c22ff_b7d8_425e_9db8_ad78c623b67e, v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1134LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v6);
    if ( *(_QWORD *)v12 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    }
    if ( this != (CSubmixImpl *)-176LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    }
  }
  else
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    v14 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
    v8 = *(_QWORD *)v12;
    if ( *(_QWORD *)v12 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 8LL))(*(_QWORD *)v12);
    }
    for ( i = (_QWORD *)*((_QWORD *)this + 9); i && i[2] != v8; i = (_QWORD *)*i )
    {
      ;
    }
    if ( v8 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( !i )
    {
      v7 = -2005139430;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1140LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)0x887C001ALL);
      CSAutoLock<1>::~CSAutoLock<1>(&v14);
LABEL_25:
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v12);
      CSAutoLock<1>::~CSAutoLock<1>(&v13);
      goto LABEL_18;
    }
    ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::RemoveAt(
      (_QWORD *)this + 9,
      i);
    if ( this != (CSubmixImpl *)-32LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
    }
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 32LL))(*(_QWORD *)v12) )
    {
      updated = CSubmixImpl::UpdateActiveStreamCount(this, -1);
      v7 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1146LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
          (const char *)(unsigned int)updated);
        goto LABEL_25;
      }
    }
    PublishDeviceGraphWnfState();
    if ( *(_QWORD *)v12 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
    }
    if ( this != (CSubmixImpl *)-176LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
    }
    v7 = 0;
  }
LABEL_18:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return v7;
}
