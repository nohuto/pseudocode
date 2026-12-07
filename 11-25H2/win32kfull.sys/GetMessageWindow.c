/*
 * XREFs of GetMessageWindow
 * Callers:
 *     ?DwmNotifyWindowsMarginsChangeByTheme@@YAXXZ
 *     ?ValidateAndAttachQueueToInputWindow@@YAJPEAUHWND__@@PEAVIInputQueue@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     _GetAncestor
 *     HasMessageRootWindow
 *     NtUserGetAncestor
 *     NtUserSetParent
 *     xxxCreateWindowEx
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMessageWindow(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  result = 0LL;
  if ( v1 )
  {
    return *(_QWORD *)(v1 + 112);
  }
  return result;
}
