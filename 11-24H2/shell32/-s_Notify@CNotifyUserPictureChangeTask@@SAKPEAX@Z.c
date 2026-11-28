/*
 * XREFs of ?s_Notify@CNotifyUserPictureChangeTask@@SAKPEAX@Z @ 0x180307550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ @ 0x18030737C (-_Notify@CNotifyUserPictureChangeTask@@AEAAXXZ.c)
 */

__int64 __fastcall CNotifyUserPictureChangeTask::s_Notify(CNotifyUserPictureChangeTask *a1)
{
  CNotifyUserPictureChangeTask::_Notify(a1);
  operator delete(a1, (const struct std::nothrow_t *)0x208);
  return 0LL;
}
