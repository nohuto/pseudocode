/*
 * XREFs of ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJPEBG@Z
 * Callers:
 *     ?RuntimeClassInitialize@CLocalMmcssWorkQueue@@QEAAJPEBG@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?wait@?$slim_event_t@$0A@@wil@@QEAA_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMmcssWorkQueue::RegisterWorkQueueWithMmcss(
        CLocalMmcssWorkQueue *this,
        const unsigned __int16 *a2)
{
  int RtwqAsyncCallback; // eax
  unsigned int v5; // ebx
  IRtwqAsyncCallback *v6; // rbx
  HRESULT v7; // eax
  HRESULT v8; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  IRtwqAsyncCallback *doneCallback; // [rsp+50h] [rbp+18h] BYREF

  doneCallback = 0LL;
  RtwqAsyncCallback = CreateRtwqAsyncCallback((struct CRtwqAsyncCallback **)&doneCallback);
  v5 = RtwqAsyncCallback;
  if ( RtwqAsyncCallback < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      274LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)RtwqAsyncCallback);
LABEL_10:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&doneCallback);
    return v5;
  }
  v6 = doneCallback;
  v7 = RtwqBeginRegisterWorkQueueWithMMCSS(*((_DWORD *)this + 4), a2, 0, 0, doneCallback, 0LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      276LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
      (const char *)(unsigned int)v7);
    v5 = v8;
    goto LABEL_10;
  }
  if ( wil::slim_event_t<0>::wait((char *)&v6->GetParameters + 4) )
  {
    *((_DWORD *)this + 5) = v6->GetParameters;
    *((_BYTE *)this + 24) = 1;
    v5 = 0;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    240LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)0x80004005LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    277LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)0x80004005LL);
  if ( v6 )
  {
    ((void (__fastcall *)(IRtwqAsyncCallback *))v6->lpVtbl->Release)(v6);
  }
  return 2147500037LL;
}
