/*
 * XREFs of ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?GetFreeNode@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@AEAAXXZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveStreamCount@CSubmixImpl@@IEAAJH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CSubmixImpl::OnConnectedToStream(CSubmixImpl *this, __int64 (***a2)(void))
{
  const struct _tlgProvider_t *v4; // rax
  __int64 (**v5)(void); // rax
  __int64 (*v6)(void); // rax
  int v7; // eax
  unsigned int v8; // ebx
  char *v9; // r13
  __int64 *v10; // r14
  __int64 v11; // rbx
  const char *v12; // r9
  __int64 result; // rax
  int updated; // eax
  unsigned int v15; // ebx
  int v16[2]; // [rsp+20h] [rbp-158h] BYREF
  __int64 v17; // [rsp+28h] [rbp-150h]
  _RTL_CRITICAL_SECTION *v18[4]; // [rsp+30h] [rbp-148h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v4 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v4, "SrvSubmixImpl_OnConnectedToStream", 0LL);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v18[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  v5 = *a2;
  *(_QWORD *)v16 = 0LL;
  v6 = *v5;
  try
  {
    v7 = v6();
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1110LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v7);
      if ( this != (CSubmixImpl *)-176LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
      }
      CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
      result = v8;
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      v18[1] = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
      v9 = (char *)this + 72;
      v18[2] = *(_RTL_CRITICAL_SECTION **)v16;
      v17 = *((_QWORD *)this + 9);
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::GetFreeNode((__int64)this + 72);
      v10 = (__int64 *)*((_QWORD *)this + 13);
      v11 = *v10;
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        v10 + 2,
        *(struct IPropertyStore **)v16);
      *((_QWORD *)this + 13) = v11;
      v10[1] = 0LL;
      *v10 = v17;
      ++*((_QWORD *)this + 11);
      if ( *((_QWORD *)this + 9) )
      {
        *(_QWORD *)(*(_QWORD *)v9 + 8LL) = v10;
      }
      else
      {
        *((_QWORD *)this + 10) = v10;
      }
      *(_QWORD *)v9 = v10;
      if ( this != (CSubmixImpl *)-32LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
      }
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 32LL))(*(_QWORD *)v16)
        && (updated = CSubmixImpl::UpdateActiveStreamCount(this, 1), v15 = updated, updated < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1120LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
          (const char *)(unsigned int)updated);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v16);
        CSAutoLock<1>::~CSAutoLock<1>(v18);
        CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
        result = v15;
      }
      else
      {
        PublishDeviceGraphWnfState();
        if ( *(_QWORD *)v16 )
        {
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        if ( this != (CSubmixImpl *)-176LL )
        {
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
        }
        CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x466,
                           (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
                           v12);
  }
  return result;
}
