/*
 * XREFs of ?IsOutputFormatSupported@CPrivateAPO@@UEAAJPEAUIAudioMediaType@@0PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrivateAPO::IsOutputFormatSupported(
        CPrivateAPO *this,
        struct IAudioMediaType *a2,
        struct IAudioMediaType *a3,
        struct IAudioMediaType **a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = 0LL;
  v7 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 9))(
         *((_QWORD *)this + 9),
         &GUID_fd7f2b29_24d0_4b5c_b177_592c39f9ca10,
         &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, struct IAudioMediaType *, struct IAudioMediaType *, struct IAudioMediaType **))(*(_QWORD *)v11 + 64LL))(
           v11,
           a2,
           a3,
           a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjects.cpp",
      (const char *)(unsigned int)v7);
  }
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v11);
  return v8;
}
