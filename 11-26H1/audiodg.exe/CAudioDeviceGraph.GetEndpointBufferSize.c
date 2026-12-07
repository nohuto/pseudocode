/*
 * XREFs of ?GetEndpointBufferSize@CAudioDeviceGraph@@UEAAJPEAIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetTail@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioDeviceGraph::GetEndpointBufferSize(CAudioDeviceGraph *this, unsigned int *a2, float *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // esi
  int v10; // eax
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  unsigned int v18; // [rsp+60h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+48h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v16 = v6;
  if ( !*((_DWORD *)this + 64) )
  {
    v13 = -2005139437;
    v14 = 331LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)v13);
    goto LABEL_28;
  }
  if ( !a2 )
  {
    v14 = 335LL;
LABEL_25:
    v13 = -2147467261;
    goto LABEL_26;
  }
  if ( !a3 )
  {
    v14 = 336LL;
    goto LABEL_25;
  }
  v7 = *(_QWORD **)(*(_QWORD *)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetTail(*((_QWORD *)this + 20) + 16LL)
                  + 32LL);
  v19 = 0LL;
  v8 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
         *v7,
         &GUID_30a99515_1527_4451_af9f_00c5f0234daf,
         &v19);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      347LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v8);
    if ( v19 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    }
    goto LABEL_10;
  }
  v15 = 0LL;
  v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v19)(
          v19,
          &GUID_5d48237d_438a_42fb_8ad8_3e90bc6c605f,
          &v15);
  v9 = v10;
  if ( v10 >= 0 )
  {
    v18 = 0;
    v12 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 32LL))(v15, &v18);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        354LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
        (const char *)(unsigned int)v12);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_10;
    }
    *a2 = v18;
    *a3 = *((float *)this + 34);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v15);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v19);
    v13 = 0;
LABEL_28:
    CSAutoLock<1>::~CSAutoLock<1>(&v16);
    return v13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    351LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
    (const char *)(unsigned int)v10);
  if ( v15 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( v19 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_10:
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return v9;
}
