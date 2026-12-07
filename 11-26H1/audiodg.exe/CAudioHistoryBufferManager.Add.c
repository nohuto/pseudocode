/*
 * XREFs of ?Add@CAudioHistoryBufferManager@@QEAAJ_KKPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetNode@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@AEBAPEAVCNode@12@_KAEAI1AEAPEAV312@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAt@?$CAtlMap@_KV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@V?$CElementTraits@_K@ATL@@V?$CElementTraits@V?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@4@@ATL@@QEAAPEAU__POSITION@@_KAEBV?$com_ptr_t@UICPAudioHistoryControl@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAudioHistoryBufferManager::Add(
        _RTL_CRITICAL_SECTION *this,
        __int64 a2,
        int a3,
        struct ICrossProcessMemory *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 (__fastcall **i)(__int64 *, struct ICrossProcessMemory *); // rax
  __int64 v12; // rdx
  ATL::CAtlException *v14; // rbx
  unsigned int v15; // [rsp+30h] [rbp-48h] BYREF
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+40h] [rbp-38h] BYREF
  __int64 v18; // [rsp+48h] [rbp-30h] BYREF
  ATL::CAtlException *v19; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v21; // [rsp+80h] [rbp+8h] BYREF

  EnterCriticalSection(this);
  v17 = this;
  v16 = 0LL;
  v8 = this + 1;
  v15 = 0;
  v21 = 0;
  if ( ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::GetNode(
         (__int64)&this[1],
         a2,
         &v15,
         &v21,
         &v18) )
  {
    v9 = -2147024809;
    v10 = 52LL;
  }
  else
  {
    v16 = 0LL;
    for ( i = (__int64 (__fastcall **)(__int64 *, struct ICrossProcessMemory *))&unk_1400BE3F0;
          i != (__int64 (__fastcall **)(__int64 *, struct ICrossProcessMemory *))&CCrossProcessBaseClientEndpoint<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::`vftable'{for `IAudioClock'};
          i += 2 )
    {
      if ( a3 == *(_DWORD *)i )
      {
        v9 = i[1](&v16, a4);
        if ( (v9 & 0x80000000) != 0 )
        {
          v12 = 37LL;
          goto LABEL_13;
        }
        try
        {
          ATL::CAtlMap<unsigned __int64,wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>,ATL::CElementTraits<unsigned __int64>,ATL::CElementTraits<wil::com_ptr_t<ICPAudioHistoryControl,wil::err_returncode_policy>>>::SetAt(
            (__int64)v8,
            a2,
            &v16);
        }
        catch ( ATL::CAtlException *v19 )
        {
          v14 = v19;
          if ( *(_DWORD *)v19 == -1073741571 )
          {
            _o__resetstkoflw();
          }
          v21 = *(_DWORD *)v14;
          v9 = v21;
          if ( v21 < 0 )
          {
            v10 = 58LL;
            goto LABEL_14;
          }
        }
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
        CSAutoLock<1>::~CSAutoLock<1>(&v17);
        return 0LL;
      }
    }
    v9 = -2147024809;
    v12 = 42LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cphistorybufferreader.cpp",
      (const char *)v9);
    v10 = 54LL;
  }
LABEL_14:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiohistorybuffermanager.cpp",
    (const char *)v9);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v16);
  CSAutoLock<1>::~CSAutoLock<1>(&v17);
  return v9;
}
