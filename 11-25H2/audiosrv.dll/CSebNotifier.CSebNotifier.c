/*
 * XREFs of ??0CSebNotifier@@QEAA@XZ
 * Callers:
 *     ??0CPowerReferenceManager@@QEAA@XZ
 * Callees:
 *     ??0_Mutex_base@std@@QEAA@H@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 */

CSebNotifier *__fastcall CSebNotifier::CSebNotifier(CSebNotifier *this)
{
  NTSTATUS v2; // eax
  PTP_WAIT ThreadpoolWait; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ULONG TimerId; // [rsp+30h] [rbp+8h] BYREF

  *(_DWORD *)this = 0;
  std::_Mutex_base::_Mutex_base((CSebNotifier *)((char *)this + 8), 0);
  *((_BYTE *)this + 40) = -1;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  TimerId = 17;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 6,
    0LL);
  v2 = NtCreateIRTimer((PHANDLE)this + 6, &TimerId, 0x1F0003u);
  if ( v2 >= 0 )
  {
    ThreadpoolWait = CreateThreadpoolWait(lambda_35797e26c2f113dffb458279a808fd40_::_lambda_invoker_cdecl_, this, 0LL);
    *((_QWORD *)this + 7) = ThreadpoolWait;
    if ( !ThreadpoolWait )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x1A4,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
        v4);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_NtStatus(
      retaddr,
      (void *)0x19C,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
      (const char *)(unsigned int)v2);
  }
  CSebNotifier::PublishSebEvent(this, 0);
  return this;
}
