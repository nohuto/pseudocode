/*
 * XREFs of ??0task_canceled@Concurrency@@QEAA@XZ
 * Callers:
 *     UnderlayInstance::HandleSystemDismissRequestedAsync$_ResumeCoro$1
 *     UnderlayInstance::OnConversationEnded$_ResumeCoro$1
 *     UnderlayInstance::TryDismissAsync$_ResumeCoro$1
 *     UnderlayInstance::TryShowAsync$_ResumeCoro$1
 * Callees:
 *     <none>
 */

Concurrency::task_canceled *__fastcall Concurrency::task_canceled::task_canceled(Concurrency::task_canceled *this)
{
  *(_OWORD *)((char *)this + 8) = 0LL;
  *(_QWORD *)this = &Concurrency::invalid_operation::`vftable';
  return this;
}
