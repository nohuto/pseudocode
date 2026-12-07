/*
 * XREFs of ?Initialize@CVpoContext@@UEAAJPEAUISubmix@@PEAUIAudioDeviceGraph@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?Add@?$CSimpleMap@KPEAVCVpoContext@@V?$CSimpleMapEqualHelper@KPEAVCVpoContext@@@ATL@@@ATL@@QEAAHAEBKAEBQEAVCVpoContext@@@Z
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVpoContext::Initialize(
        CVpoContext *this,
        __int64 (__fastcall ***a2)(struct ISubmix *, GUID *, int *),
        struct IAudioDeviceGraph *a3)
{
  char *v6; // r15
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(struct ISubmix *, GUID *, int *); // rbx
  int v10; // eax
  unsigned int v11; // ebx
  int v13[2]; // [rsp+20h] [rbp-58h] BYREF
  _RTL_CRITICAL_SECTION *v14; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  char *v16; // [rsp+98h] [rbp+20h] BYREF

  v6 = (char *)this - 8;
  *((_DWORD *)this + 20) = _InterlockedIncrement((volatile signed __int32 *)&CVpoContext::s_VpoContextId);
  EnterCriticalSection(&CVpoContext::s_csMapVpoContext);
  v14 = &CVpoContext::s_csMapVpoContext;
  v16 = v6;
  ATL::CSimpleMap<unsigned long,CVpoContext *,ATL::CSimpleMapEqualHelper<unsigned long,CVpoContext *>>::Add(
    v7,
    (_DWORD *)this + 20,
    &v16);
  CSAutoLock<1>::~CSAutoLock<1>(&v14);
  v8 = 0LL;
  *(_QWORD *)v13 = 0LL;
  if ( !a2 )
  {
    goto LABEL_5;
  }
  v9 = **a2;
  wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)v13);
  v10 = v9((struct ISubmix *)a2, &GUID_57386a31_7482_4b2f_89c9_c3dcf849c66d, v13);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v8 = *(_QWORD *)v13;
LABEL_5:
    *((_QWORD *)this + 8) = v8;
    *((_QWORD *)this + 9) = a3;
    v11 = 0;
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    60LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\vpocontext.cpp",
    (const char *)(unsigned int)v10);
LABEL_6:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)v13);
  return v11;
}
