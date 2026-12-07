/*
 * XREFs of ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 * Callers:
 *     ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wait@?$slim_event_t@$0A@@wil@@QEAA_NK@Z
 */

__int64 __fastcall CRtwqAsyncCallback::Wait(CRtwqAsyncCallback *this)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::slim_event_t<0>::wait((char *)this + 12) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    240LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
