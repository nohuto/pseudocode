/*
 * XREFs of ?ReportOverflow@OBJECT@@QEAAXK@Z
 * Callers:
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?HmgLockEx2@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@SAXPEAX@Z
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     HmgLock
 * Callees:
 *     ?GetEntryFromObject@GdiHandleManager@@QEAAPEAU_ENTRY@@PEAVOBJECT@@@Z
 *     __security_check_cookie
 */

void __fastcall OBJECT::ReportOverflow(OBJECT *this, int a2)
{
  __int64 v4; // rcx
  struct _ENTRY *EntryFromObject; // rax
  _DWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]

  v4 = *(_QWORD *)(W32GetSessionState(this) + 88);
  if ( (*(_BYTE *)(v4 + 5744) & 0xFu) < 0xA )
  {
    *(_DWORD *)(v4 + 5744) ^= ((unsigned __int8)*(_DWORD *)(v4 + 5744) ^ (unsigned __int8)(*(_DWORD *)(v4 + 5744) + 1)) & 0xF;
    EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v4 + 5672), this);
    v6[0] = 52324703;
    v6[1] = a2;
    if ( EntryFromObject )
    {
      v7 = *((unsigned __int8 *)EntryFromObject + 14);
    }
    else
    {
      v7 = 255;
    }
    RtlLogUnexpectedCodepath((__int64)v6);
  }
}
