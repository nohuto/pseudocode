/*
 * XREFs of ?FindChildSubmix@CSubmixImpl@@IEAAPEAVCChildSubmixInstance@@PEAUISubmixInternal@@@Z
 * Callers:
 *     ?OnLeftSubmixDisconnected@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStarted@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStopped@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
struct ISubmixInternal **__fastcall CSubmixImpl::FindChildSubmix(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _QWORD *v2; // r8
  struct ISubmixInternal **result; // rax

  v2 = (_QWORD *)*((_QWORD *)this + 15);
  while ( v2 )
  {
    result = (struct ISubmixInternal **)v2[2];
    v2 = (_QWORD *)*v2;
    if ( *result == a2 )
    {
      return result;
    }
  }
  return 0LL;
}
