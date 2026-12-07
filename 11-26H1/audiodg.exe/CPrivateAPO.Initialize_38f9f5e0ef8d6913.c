/*
 * XREFs of ?Initialize@CPrivateAPO@@UEAAJIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPrivateAPO::Initialize(CPrivateAPO *this, unsigned int a2, unsigned __int8 *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0LL;
  v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
         &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 *))(*(_QWORD *)v11 + 48LL))(v11, a2, a3);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 10) + 32LL))(*((_QWORD *)this + 10));
      v7 = v6;
      if ( v6 >= 0 )
      {
        v7 = 0;
        goto LABEL_9;
      }
      v8 = 279LL;
    }
    else
    {
      v8 = 278LL;
    }
  }
  else
  {
    v8 = 277LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v6);
LABEL_9:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v11);
  return v7;
}
