/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ
 */

__int64 __fastcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *lpThreadParameter)
{
  CNotifyUserPictureChangeTask::_Notify(lpThreadParameter);
  operator delete(lpThreadParameter, (const struct std::nothrow_t *)0x208);
  return 0LL;
}
