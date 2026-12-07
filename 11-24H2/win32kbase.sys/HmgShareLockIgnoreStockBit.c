/*
 * XREFs of HmgShareLockIgnoreStockBit
 * Callers:
 *     ?W32kCddSetDeviceBitmapAdapterLuid@@YAHPEAUHSURF__@@U_LUID@@@Z
 *     EngModifySurface
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?TrackHmgrReferenceIncrement@@YAXEPEAVOBJECT@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareLockIgnoreStockBit(unsigned int a1)
{
  struct OBJECT *v2; // rdi
  struct OBJECT *EntryObject; // rax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  char v8; // [rsp+2Dh] [rbp-1Bh]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = 0LL;
  HANDLELOCK::HANDLELOCK((__int64)&v6, a1, 1);
  if ( v7 )
  {
    if ( *(_BYTE *)(v6 + 14) != 5 || ((*(unsigned __int16 *)(v6 + 12) ^ HIWORD(a1)) & 0xFFFFFF7F) != 0 )
    {
      v8 = 1;
    }
    else
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v9 + 5672), *(_DWORD *)v6);
      LOBYTE(v4) = 5;
      v2 = EntryObject;
      ++*((_DWORD *)EntryObject + 2);
      TrackHmgrReferenceIncrement(v4, EntryObject);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
  return v2;
}
