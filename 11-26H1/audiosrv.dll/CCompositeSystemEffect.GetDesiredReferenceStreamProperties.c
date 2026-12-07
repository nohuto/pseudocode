/*
 * XREFs of ?GetDesiredReferenceStreamProperties@CCompositeSystemEffect@@UEAAJPEAW4APO_REFERENCE_STREAM_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositeSystemEffect::GetDesiredReferenceStreamProperties(
        CCompositeSystemEffect *this,
        enum APO_REFERENCE_STREAM_PROPERTIES *a2)
{
  unsigned int v4; // ebx
  int v6; // ebx
  _QWORD *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1355LL,
      (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
      (const char *)0x80070057LL);
    return v4;
  }
  *(_DWORD *)a2 = 0;
  v6 = 0;
  if ( *((int *)this + 20) > 0 )
  {
    while ( 1 )
    {
      v9 = 0LL;
      v7 = (_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                       (__int64)this + 72,
                       v6);
      if ( (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
             *v7,
             &GUID_f235855f_f06d_45b3_a63f_ee4b71509dc2,
             &v9) >= 0 )
      {
        break;
      }
      wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>(&v9);
      if ( ++v6 >= *((_DWORD *)this + 20) )
      {
        return 0LL;
      }
    }
    v4 = (*(__int64 (__fastcall **)(__int64, enum APO_REFERENCE_STREAM_PROPERTIES *))(*(_QWORD *)v9 + 24LL))(v9, a2);
    wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>(&v9);
    return v4;
  }
  return 0LL;
}
