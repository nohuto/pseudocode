/*
 * XREFs of NtDxgkNotifyWorkSubmission
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkNotifyWorkSubmissionInternal@@YAJPEAU_D3DKMT_NOTIFY_WORK_SUBMISSION@@_N@Z
 */

__int64 __fastcall NtDxgkNotifyWorkSubmission(struct _D3DKMT_NOTIFY_WORK_SUBMISSION *a1, __int64 a2, __int64 a3)
{
  return DxgkNotifyWorkSubmissionInternal(a1, a2, a3);
}
