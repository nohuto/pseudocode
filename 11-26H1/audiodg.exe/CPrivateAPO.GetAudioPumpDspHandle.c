/*
 * XREFs of ?GetAudioPumpDspHandle@CPrivateAPO@@UEAA_KXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateAPO::GetAudioPumpDspHandle(CPrivateAPO *this)
{
  __int64 v1; // rbx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 5))(
    *((_QWORD *)this + 5),
    &GUID_9c6a5834_bd63_41bc_8ec0_08cce38317b1,
    &v3);
  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v3);
  return v1;
}
