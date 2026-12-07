/*
 * XREFs of ??$GetFactoryFromAudioPumpDspResourceToken@UIDspCrossProcessAudioEndpointFactory@@@@YAJPEAUIUnknown@@PEAPEAUIDspCrossProcessAudioEndpointFactory@@@Z
 * Callers:
 *     ?CreateSpatialStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 *     ?CreateStreamEndpointInstance@CEndpointInstance@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@_JIPEAUIUnknown@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAPEAV1@@Z
 * Callees:
 *     ??$com_query_to_nothrow@UIAudioPumpDspResourceToken@@AEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@wil@@YAJAEAV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@0@PEAPEAUIAudioPumpDspResourceToken@@@Z
 *     ??$com_query_to_nothrow@UIToken@@AEAPEAUIUnknown@@@wil@@YAJAEAPEAUIUnknown@@PEAPEAUIToken@@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetFactoryFromAudioPumpDspResourceToken<IDspCrossProcessAudioEndpointFactory>(
        __int64 a1,
        _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v9; // [rsp+40h] [rbp+20h] BYREF
  __int64 v10; // [rsp+48h] [rbp+28h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, GUID *, _QWORD *); // [rsp+50h] [rbp+30h] BYREF
  __int64 v12; // [rsp+58h] [rbp+38h] BYREF

  v9 = a1;
  *a2 = 0LL;
  v12 = 0LL;
  v3 = wil::com_query_to_nothrow<IToken,IUnknown * &>(&v9, (__int64)&v12);
  v4 = v3;
  if ( v3 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL))(v12, &v10);
    if ( v10 )
    {
      v11 = 0LL;
      v5 = wil::com_query_to_nothrow<IAudioPumpDspResourceToken,wil::com_ptr_t<IUnknown,wil::err_returncode_policy> &>(
             &v10,
             (__int64)&v11);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v5 = (**v11)(v11, &GUID_0ece6516_ae75_49e5_a3f8_90e8b1817222, a2);
        v4 = v5;
        if ( v5 >= 0 )
        {
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v11);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v10);
          v4 = 0;
          goto LABEL_12;
        }
        v6 = 157LL;
      }
      else
      {
        v6 = 155LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v6,
        (__int64)"avcore\\audiocore\\server\\audiodg\\inc\\AudioPumpDspInterfacesP.h",
        (const char *)(unsigned int)v5);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v11);
    }
    else
    {
      v4 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        152LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\inc\\AudioPumpDspInterfacesP.h",
        (const char *)0x80070057LL);
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      149LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\inc\\AudioPumpDspInterfacesP.h",
      (const char *)(unsigned int)v3);
  }
LABEL_12:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v12);
  return v4;
}
