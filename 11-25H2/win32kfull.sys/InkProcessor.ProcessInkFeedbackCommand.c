/*
 * XREFs of ?ProcessInkFeedbackCommand@InkProcessor@@QEAAJW4INK_FEEDBACK_COMMAND@@PEBXI@Z
 * Callers:
 *     NtUserProcessInkFeedbackCommand
 * Callees:
 *     ?RunForAllProviders@InkFeedbackServer@@AEAAJW4INK_FEEDBACK_COMMAND@@PEBXIP6AJPEAVInkFeedbackProviderBase@@01I@Z@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

__int64 __fastcall InkProcessor::ProcessInkFeedbackCommand(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // esi
  int v8; // edi

  v5 = a4;
  v8 = InkFeedbackServer::RunForAllProviders(
         (_QWORD **)(a1 + 96),
         a2,
         a3,
         a4,
         (int (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD))lambda_823b0e057d3cefb2520385f6774fe2bd_::_lambda_invoker_cdecl_);
  if ( v8 >= 0 )
  {
    W32AcquirePushLockExclusiveEx((PULONG_PTR)a1, 0);
    if ( *(_BYTE *)(a1 + 8) )
    {
      v8 = InkFeedbackServer::RunForAllProviders(
             (_QWORD **)(a1 + 96),
             a2,
             a3,
             v5,
             (int (__fastcall *)(_QWORD *, _QWORD, __int64, _QWORD))lambda_2765e740c7b8fa19087e313ad80a88c0_::_lambda_invoker_cdecl_);
    }
    else
    {
      v8 = -1073741823;
    }
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)a1, 0);
  }
  return (unsigned int)v8;
}
