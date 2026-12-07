/*
 * XREFs of ?ResetEndpoint@CAudioDeviceGraph@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??C?$com_ptr_t@UIAudioPump@@Uerr_returncode_policy@wil@@@wil@@QEBAPEAUIAudioPump@@XZ
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::ResetEndpoint(CAudioDeviceGraph *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  unsigned int v3; // ebx
  _QWORD *v4; // rax
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v11; // [rsp+40h] [rbp+20h] BYREF
  __int64 v12; // [rsp+48h] [rbp+28h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+50h] [rbp+30h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v13 = v2;
  if ( !*((_DWORD *)this + 64) )
  {
    v3 = -2005139437;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      389LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)0x887C0013LL);
LABEL_11:
    CSAutoLock<1>::~CSAutoLock<1>(&v13);
    return v3;
  }
  v4 = *(_QWORD **)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail(*((_QWORD *)this + 20) + 16LL)
                  + 32LL);
  v11 = 0LL;
  v5 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v4)(
         *v4,
         &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
         &v11);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      400LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v5);
LABEL_10:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v11);
    goto LABEL_11;
  }
  v12 = 0LL;
  v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
         v11,
         &GUID_c684b72a_6df4_4774_bdf9_76b77509b653,
         &v12);
  v3 = v6;
  if ( v6 < 0 )
  {
    v7 = 404LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v6);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v12);
    goto LABEL_10;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 32LL))(v12);
  v3 = v6;
  if ( v6 < 0 )
  {
    v7 = 409LL;
    goto LABEL_9;
  }
  (*(void (__fastcall **)(CAudioDeviceGraph *))(*(_QWORD *)this + 112LL))(this);
  v9 = wil::com_ptr_t<IAudioPump,wil::err_returncode_policy>::operator->((__int64)this + 152);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
  if ( v12 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
