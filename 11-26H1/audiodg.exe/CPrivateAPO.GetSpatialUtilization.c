/*
 * XREFs of ?GetSpatialUtilization@CPrivateAPO@@UEAAJPEAI00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateAPO::GetSpatialUtilization(
        CPrivateAPO *this,
        unsigned int *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rcx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // rdx
  __int64 v14[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v14[0] = 0LL;
  v8 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 8);
  if ( !v8 || (**v8)(v8, &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2, v14) < 0 )
  {
    v16 = 0LL;
    v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 7))(
            *((_QWORD *)this + 7),
            &GUID_cd3b17f7_7b7a_481a_9879_6cbced277be2,
            &v16);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v16 + 72LL))(
              v16,
              a2,
              a3,
              a4);
      v10 = v11;
      if ( v11 >= 0 )
      {
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v16);
        goto LABEL_11;
      }
      v12 = 419LL;
    }
    else
    {
      v12 = 418LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v11);
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(&v16);
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int *, unsigned int *))(*(_QWORD *)v14[0] + 72LL))(
         v14[0],
         a2,
         a3,
         a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
LABEL_11:
    v10 = 0;
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    412LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v9);
LABEL_12:
  wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>(v14);
  return v10;
}
