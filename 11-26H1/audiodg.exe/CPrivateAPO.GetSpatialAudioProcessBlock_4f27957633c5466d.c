/*
 * XREFs of ?GetSpatialAudioProcessBlock@CPrivateAPO@@UEAAJPEAPEAUISpatialAudioProcessBlockRT@@@Z
 * Callers:
 *     ?GetSpatialAudioProcessBlock@CPrivateAPO@@W7EAAJPEAPEAUISpatialAudioProcessBlockRT@@@Z
 *     ?GetSpatialAudioProcessBlock@CPrivateAPO@@WBA@EAAJPEAPEAUISpatialAudioProcessBlockRT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrivateAPO::GetSpatialAudioProcessBlock(CPrivateAPO *this, struct ISpatialAudioProcessBlockRT **a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  v3 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_35efb527_4df5_4b92_90b9_ec94b790fad3,
         &v8);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, struct ISpatialAudioProcessBlockRT **))(*(_QWORD *)v8 + 40LL))(v8, a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 432LL;
  }
  else
  {
    v5 = 431LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v3);
LABEL_7:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v8);
  return v4;
}
