/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x18031816C
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x180319EA0 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x18049B960 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x18049B9A0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
