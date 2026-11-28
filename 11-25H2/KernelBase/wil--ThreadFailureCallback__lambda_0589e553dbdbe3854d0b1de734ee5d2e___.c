/*
 * XREFs of wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x18013FDD8
 * Callers:
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180140140 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800AE4EC (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___(
        struct wil::details::IFailureCallback *a1,
        _OWORD *a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = off_180234618;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  result = a1;
  *(_OWORD *)((char *)a1 + 56) = *a2;
  return result;
}
