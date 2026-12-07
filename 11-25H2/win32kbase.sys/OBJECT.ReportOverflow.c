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

void __fastcall OBJECT::ReportOverflow(OBJECT *this, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v6; // rcx
  struct _ENTRY *EntryFromObject; // rax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+28h] [rbp-20h]

  v4 = a2;
  v6 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  if ( (*(_BYTE *)(v6 + 5744) & 0xFu) < 0xA )
  {
    *(_DWORD *)(v6 + 5744) ^= ((unsigned __int8)*(_DWORD *)(v6 + 5744) ^ (unsigned __int8)(*(_DWORD *)(v6 + 5744) + 1)) & 0xF;
    EntryFromObject = GdiHandleManager::GetEntryFromObject(*(GdiHandleManager **)(v6 + 5672), this);
    v8[0] = 52324703;
    v8[1] = v4;
    if ( EntryFromObject )
    {
      v9 = *((unsigned __int8 *)EntryFromObject + 14);
    }
    else
    {
      v9 = 255;
    }
    RtlLogUnexpectedCodepath((__int64)v8);
  }
}
