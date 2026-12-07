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

struct OBJECT *__fastcall HmgShareLockIgnoreStockBit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  struct OBJECT *v5; // rdi
  struct OBJECT *EntryObject; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  char v13; // [rsp+2Dh] [rbp-1Bh]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v4 = a1;
  v5 = 0LL;
  HANDLELOCK::HANDLELOCK((__int64)&v11, a1, 1LL, a4);
  if ( v12 )
  {
    if ( *(_BYTE *)(v11 + 14) != 5 || ((*(unsigned __int16 *)(v11 + 12) ^ HIWORD(v4)) & 0xFFFFFF7F) != 0 )
    {
      v13 = 1;
    }
    else
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v14 + 5672), *(_DWORD *)v11);
      LOBYTE(v7) = 5;
      v5 = EntryObject;
      ++*((_DWORD *)EntryObject + 2);
      TrackHmgrReferenceIncrement(v7, EntryObject, v8, v9);
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  return v5;
}
