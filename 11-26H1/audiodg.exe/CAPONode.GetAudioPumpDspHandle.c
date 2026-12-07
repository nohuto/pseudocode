/*
 * XREFs of ?GetAudioPumpDspHandle@CAPONode@@QEAA_KXZ
 * Callers:
 *     ?SerializeAudioDeviceGraph@CAudioProcessor2@@AEAAJPEAVCProcessingData@@PEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAEPEA_K@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAPONode::GetAudioPumpDspHandle(CAPONode *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))this;
  v2 = 0LL;
  v4 = 0LL;
  if ( (**v1)(v1, &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1, &v4) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  }
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v4);
  return v2;
}
