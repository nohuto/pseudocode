/*
 * XREFs of ?UnRegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJXZ
 * Callers:
 *     ??1CLocalMmcssWorkQueue@@UEAA@XZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?CreateRtwqAsyncCallback@@YAJPEAPEAVCRtwqAsyncCallback@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLocalMmcssWorkQueue::UnRegisterWorkQueueWithMmcss(CLocalMmcssWorkQueue *this)
{
  int RtwqAsyncCallback; // eax
  unsigned int v3; // ebx
  CRtwqAsyncCallback *v5; // rbx
  HRESULT v6; // eax
  unsigned __int32 v7; // edi
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  IRtwqAsyncCallback *doneCallback; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 24) )
  {
    return 0LL;
  }
  doneCallback = 0LL;
  RtwqAsyncCallback = CreateRtwqAsyncCallback((struct CRtwqAsyncCallback **)&doneCallback);
  v3 = RtwqAsyncCallback;
  if ( RtwqAsyncCallback >= 0 )
  {
    v5 = (CRtwqAsyncCallback *)doneCallback;
    v6 = RtwqBeginUnregisterWorkQueueWithMMCSS(*((_DWORD *)this + 4), doneCallback, 0LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        291LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v6);
      if ( v5 )
      {
        (*(void (__fastcall **)(CRtwqAsyncCallback *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      return v7;
    }
    v8 = CRtwqAsyncCallback::Wait(v5);
    v7 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        292LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
        (const char *)(unsigned int)v8);
      if ( v5 )
      {
        (*(void (__fastcall **)(CRtwqAsyncCallback *))(*(_QWORD *)v5 + 16LL))(v5);
      }
      return v7;
    }
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&doneCallback);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    289LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\rtthreadmanager.cpp",
    (const char *)(unsigned int)RtwqAsyncCallback);
  if ( doneCallback )
  {
    ((void (__fastcall *)(IRtwqAsyncCallback *))doneCallback->lpVtbl->Release)(doneCallback);
  }
  return v3;
}
