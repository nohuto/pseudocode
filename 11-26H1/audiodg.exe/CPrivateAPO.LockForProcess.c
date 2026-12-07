/*
 * XREFs of ?LockForProcess@CPrivateAPO@@UEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateAPO::LockForProcess(
        CPrivateAPO *this,
        unsigned int a2,
        struct APO_CONNECTION_DESCRIPTOR **a3,
        unsigned int a4,
        struct APO_CONNECTION_DESCRIPTOR **a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  struct APO_CONNECTION_DESCRIPTOR **v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v15 = 0LL;
  v9 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
         *((_QWORD *)this + 8),
         &GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8,
         &v15);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v12 = a5;
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct APO_CONNECTION_DESCRIPTOR **, _QWORD, struct APO_CONNECTION_DESCRIPTOR **))(*(_QWORD *)v15 + 24LL))(
           v15,
           a2,
           a3,
           a4,
           a5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct APO_CONNECTION_DESCRIPTOR **, _QWORD, struct APO_CONNECTION_DESCRIPTOR **))(**((_QWORD **)this + 9) + 48LL))(
             *((_QWORD *)this + 9),
             a2,
             a3,
             a4,
             v12);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v10 = 0;
        goto LABEL_9;
      }
      v11 = 325LL;
    }
    else
    {
      v11 = 324LL;
    }
  }
  else
  {
    v11 = 323LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v9);
LABEL_9:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v15);
  return v10;
}
