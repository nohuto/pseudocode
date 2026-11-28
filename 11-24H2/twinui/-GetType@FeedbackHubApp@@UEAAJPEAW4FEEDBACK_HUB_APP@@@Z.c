/*
 * XREFs of ?GetType@FeedbackHubApp@@UEAAJPEAW4FEEDBACK_HUB_APP@@@Z @ 0x1800C8F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FeedbackHubApp::GetType(FeedbackHubApp *this, enum FEEDBACK_HUB_APP *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 4);
  return 0LL;
}
