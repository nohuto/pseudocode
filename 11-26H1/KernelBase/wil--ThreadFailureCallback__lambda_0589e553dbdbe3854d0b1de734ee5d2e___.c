/*
 * XREFs of wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___ @ 0x180148C7C
 * Callers:
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180148FC8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 * Callees:
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x18006897C (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 */

struct wil::details::IFailureCallback *__fastcall wil::ThreadFailureCallback__lambda_0589e553dbdbe3854d0b1de734ee5d2e___(
        struct wil::details::IFailureCallback *a1,
        _OWORD *a2)
{
  struct wil::details::IFailureCallback *result; // rax

  *(_QWORD *)a1 = off_180232A70;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (struct wil::details::IFailureCallback *)((char *)a1 + 8),
    a1,
    0LL,
    1);
  result = a1;
  *(_OWORD *)((char *)a1 + 56) = *a2;
  return result;
}
