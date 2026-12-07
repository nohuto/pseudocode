/*
 * XREFs of ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 * Callers:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJPEBG@Z
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callees:
 *     ??0CRtwqAsyncCallback@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CreateRtwqAsyncCallback(struct CRtwqAsyncCallback **a1)
{
  CRtwqAsyncCallback *v2; // rax
  struct CRtwqAsyncCallback *v3; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (CRtwqAsyncCallback *)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    v3 = CRtwqAsyncCallback::CRtwqAsyncCallback(v2);
    *a1 = v3;
    if ( v3 )
    {
      return 0LL;
    }
  }
  else
  {
    *a1 = 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    267LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
