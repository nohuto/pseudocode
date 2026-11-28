/*
 * XREFs of ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x180310BDC
 * Callers:
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x180312910 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x1804901F0 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180490230 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<IUnknown,CTContainer_PolicyRelease<IUnknown>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(1);
  *a1 = v2;
  return v2 != 0LL;
}
