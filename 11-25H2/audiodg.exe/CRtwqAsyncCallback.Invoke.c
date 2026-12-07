/*
 * XREFs of ?Invoke@CRtwqAsyncCallback@@UEAAJPEAUIRtwqAsyncResult@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CRtwqAsyncCallback::Invoke(DWORD *this, struct IRtwqAsyncResult *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = RtwqEndRegisterWorkQueueWithMMCSS(a2, this + 2);
  v4 = v3;
  if ( v3 >= 0 )
  {
    this[3] = 1;
    WakeByAddressSingle(this + 3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      234LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
