/*
 * XREFs of ?DestroyExclusiveModeStream@CStreamGroup@@UEAAJ_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Find@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEBAPEAU__POSITION@@AEBV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@PEAU3@@Z
 *     ?FindStream@CSubmixImpl@@IEAAPEAUIStreamInstanceInternal@@_K@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?RemoveAt@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CStreamGroup::DestroyExclusiveModeStream(CStreamGroup *this, __int64 a2)
{
  unsigned int v4; // ebx
  const struct _tlgProvider_t *v5; // rax
  struct IPropertyStore *Stream; // rax
  struct IPropertyStore *v7; // rbx
  _QWORD *v8; // rbx
  __int64 v10; // [rsp+20h] [rbp-E0h] BYREF
  struct IPropertyStore *v11; // [rsp+28h] [rbp-D8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+30h] [rbp-D0h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  if ( *((_BYTE *)this + 337) )
  {
    v5 = AudioDgTelemetryProvider::Provider((__int64)this);
    CPerfTracker::CPerfTracker(&PerformanceCount, v5, "SrvSubmixImpl_DestroyStream", 0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
    v13 = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
    Stream = (struct IPropertyStore *)CSubmixImpl::FindStream((CStreamGroup *)((char *)this + 24), a2);
    wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
      &v11,
      Stream);
    v7 = v11;
    if ( v11 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
      wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
        &v10,
        v7);
      v8 = ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::Find(
             (_QWORD *)this + 12,
             &v10);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v10);
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::RemoveAt(
        (_QWORD *)this + 12,
        v8);
      CSAutoLock<1>::~CSAutoLock<1>(&v12);
      v4 = 0;
    }
    else
    {
      v4 = -2005139430;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        137LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
        (const char *)0x887C001ALL);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v11);
    CSAutoLock<1>::~CSAutoLock<1>(&v13);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  }
  else
  {
    v4 = -2147467263;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      129LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)0x80004001LL);
  }
  return v4;
}
