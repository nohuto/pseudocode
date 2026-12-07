/*
 * XREFs of ?RegisterSpatialAudioProcessBlock@CPrivateAPO@@UEAAJPEAUISpatialAudioProcessBlockRT@@@Z
 * Callers:
 *     ?RegisterSpatialAudioProcessBlock@CPrivateAPO@@W7EAAJPEAUISpatialAudioProcessBlockRT@@@Z
 *     ?RegisterSpatialAudioProcessBlock@CPrivateAPO@@WBA@EAAJPEAUISpatialAudioProcessBlockRT@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateAPO::RegisterSpatialAudioProcessBlock(
        CPrivateAPO *this,
        struct ISpatialAudioProcessBlockRT *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+40h] [rbp+18h] BYREF

  v11 = 0LL;
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
         *((_QWORD *)this + 7),
         &GUID_35efb527_4df5_4b92_90b9_ec94b790fad3,
         &v11);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 350LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_9;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, struct ISpatialAudioProcessBlockRT *))(*(_QWORD *)v11 + 24LL))(v11, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 351LL;
    goto LABEL_5;
  }
  v10 = 0LL;
  (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
    *((_QWORD *)this + 8),
    &GUID_35efb527_4df5_4b92_90b9_ec94b790fad3,
    &v10);
  v7 = (*(__int64 (__fastcall **)(__int64, struct ISpatialAudioProcessBlockRT *))(*(_QWORD *)v10 + 24LL))(v10, a2);
  v5 = v7;
  if ( v7 >= 0 )
  {
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v10);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      355LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v7);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v10);
  }
LABEL_9:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v11);
  return v5;
}
