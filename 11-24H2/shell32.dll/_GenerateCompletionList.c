/*
 * XREFs of _GenerateCompletionList
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z
 *     ?GenerateCompletionList@CACBackgroundJob@@QEAAKPEAVCACBackgroundJobInitData@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall GenerateCompletionList(struct CACBackgroundJobInitData *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  HRESULT v5; // edi
  __int64 v6; // r8
  _QWORD *v7; // rax
  void *v8; // rsi
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_ACThread_GenerationCompletionListThread_Start,
      a3,
      1u,
      &v10);
  }
  v5 = SHCoInitialize();
  if ( v5 >= 0 )
  {
    v7 = operator new(0x28uLL);
    v8 = v7;
    if ( v7 )
    {
      v7[2] = 0LL;
      CACBackgroundJob::GenerateCompletionList((CACBackgroundJob *)v7, a1);
      operator delete(v8, (const struct std::nothrow_t *)0x28);
    }
    if ( !v5 )
    {
      CoUninitialize();
    }
  }
  if ( a1 )
  {
    CACBackgroundJobInitData::`scalar deleting destructor'(a1);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_ACThread_GenerationCompletionListThread_Stop, v6, 1u, &v10);
  }
  return 0LL;
}
