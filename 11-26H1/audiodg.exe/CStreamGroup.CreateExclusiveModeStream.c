/*
 * XREFs of ?CreateExclusiveModeStream@CStreamGroup@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAUIStreamInstanceInternal@@@Z
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?AddHead@?$CAtlList@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@V?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@ATL@@@ATL@@QEAAPEAU__POSITION@@AEBV?$com_ptr_t@UIStreamInstanceInternal@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ?CreateStreamInstance@CStreamInstance@@SAJPEAPEAUIStreamInstanceInternal@@_JKW4SYSTEM_AUDIO_STREAM_TYPE@@_KPEAVCPipeInstance@@11U_GUID@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CStreamGroup::CreateExclusiveModeStream(
        CStreamGroup *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  struct SYSTEM_AUDIO_STREAM *v4; // rsi
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rax
  int StreamInstance; // eax
  unsigned int v10; // ebx
  struct IPropertyStore *v11; // rbx
  __int64 v12; // r8
  ATL::CAtlException *v14; // rbx
  __int64 v15; // [rsp+28h] [rbp-1A0h]
  __int64 v16; // [rsp+30h] [rbp-198h]
  __int64 v17; // [rsp+38h] [rbp-190h]
  struct IPropertyStore *v18; // [rsp+50h] [rbp-178h] BYREF
  char *v19; // [rsp+58h] [rbp-170h] BYREF
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+60h] [rbp-168h] BYREF
  GUID v21; // [rsp+70h] [rbp-158h] BYREF
  struct SYSTEM_AUDIO_STREAM *v22; // [rsp+80h] [rbp-148h]
  ATL::CAtlException *v23; // [rsp+88h] [rbp-140h] BYREF
  __int128 v24; // [rsp+90h] [rbp-138h]
  GUID ActivityId; // [rsp+A0h] [rbp-128h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+B0h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v4 = a4;
  v22 = a4;
  v24 = *((_OWORD *)a2 + 3);
  ActivityId = (GUID)*((_OWORD *)a2 + 3);
  EtwEventActivityIdControl(4u, &ActivityId);
  v8 = AudioDgTelemetryProvider::Provider(v7);
  CPerfTracker::CPerfTracker(&PerformanceCount, v8, "SrvStreamGroup_CreateStream", 0LL);
  if ( !*((_BYTE *)this + 337) )
  {
    v10 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      114LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_11;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 5);
  v20[0] = (_RTL_CRITICAL_SECTION *)((char *)this + 200);
  v18 = 0LL;
  v21 = GUID_00000000_0000_0000_0000_000000000000;
  StreamInstance = CStreamInstance::CreateStreamInstance(
                     (__int64 *)&v18,
                     *((_QWORD *)a2 + 14),
                     *((_DWORD *)a2 + 3),
                     *(_DWORD *)a2,
                     (__int64)this,
                     v15,
                     v16,
                     v17,
                     (__int128 *)&v21);
  v10 = StreamInstance;
  if ( StreamInstance >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    *(_QWORD *)&v21.Data1 = (char *)this + 56;
    v11 = v18;
    wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>(
      &v19,
      v18);
    try
    {
      ATL::CAtlList<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>,ATL::CElementTraits<wil::com_ptr_t<IStreamInstanceInternal,wil::err_returncode_policy>>>::AddHead(
        (__int64 *)this + 12,
        (__int64 *)&v19,
        v12);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v19);
    }
    catch ( ATL::CAtlException *v23 )
    {
      v14 = v23;
      if ( *(_DWORD *)v23 == -1073741571 )
      {
        _o__resetstkoflw();
      }
      LODWORD(v19) = *(_DWORD *)v14;
      v10 = (unsigned int)v19;
      if ( (int)v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          105LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
          (const char *)(unsigned int)v19);
        CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v21);
        goto LABEL_7;
      }
      v11 = v18;
      v4 = v22;
    }
    CSAutoLock<1>::~CSAutoLock<1>((_RTL_CRITICAL_SECTION **)&v21);
    *((_QWORD *)v4 + 4) = ((__int64 (__fastcall *)(struct IPropertyStore *))v11->lpVtbl[1].GetCount)(v11);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v18);
    CSAutoLock<1>::~CSAutoLock<1>(v20);
    CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
    EtwEventActivityIdControl(4u, &ActivityId);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    99LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streamgroup.cpp",
    (const char *)(unsigned int)StreamInstance);
LABEL_7:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v18);
  CSAutoLock<1>::~CSAutoLock<1>(v20);
LABEL_11:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v10;
}
