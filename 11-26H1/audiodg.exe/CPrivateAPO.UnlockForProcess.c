/*
 * XREFs of ?UnlockForProcess@CPrivateAPO@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrivateAPO::UnlockForProcess(CPrivateAPO *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  v2 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 8))(
         *((_QWORD *)this + 8),
         &GUID_0e5ed805_aba6_49c3_8f9a_2b8c889c4fa8,
         &v7);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    v3 = v2;
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 56LL))(*((_QWORD *)this + 9));
      v3 = v2;
      if ( v2 >= 0 )
      {
        v3 = 0;
        goto LABEL_9;
      }
      v4 = 335LL;
    }
    else
    {
      v4 = 334LL;
    }
  }
  else
  {
    v4 = 333LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v4,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
    (const char *)(unsigned int)v2);
LABEL_9:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v7);
  return v3;
}
