/*
 * XREFs of HmgUnlock
 * Callers:
 *     GreUnlockRegion
 * Callees:
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgUnlock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int16 v4; // edi^2
  unsigned int v5; // ebx
  struct OBJECT *EntryObject; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  int v12; // [rsp+28h] [rbp-20h]
  char v13; // [rsp+2Dh] [rbp-1Bh]
  __int64 v14; // [rsp+30h] [rbp-18h]

  v4 = WORD1(a1);
  v5 = 0;
  HANDLELOCK::HANDLELOCK((__int64)&v11, a1, 0LL, a4);
  if ( v12 )
  {
    if ( *(_BYTE *)(v11 + 14) == 4 && *(_WORD *)(v11 + 12) == v4 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v14 + 5672), *(_DWORD *)v11);
      if ( !EntryObject )
      {
LABEL_5:
        HANDLELOCK::vUnlock((HANDLELOCK *)&v11);
        goto LABEL_6;
      }
      if ( *((_WORD *)EntryObject + 6) && *((struct _KTHREAD **)EntryObject + 2) == KeGetCurrentThread() )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(EntryObject, v7, v8, v9);
        v5 = 1;
        goto LABEL_5;
      }
    }
    v13 = 1;
    goto LABEL_5;
  }
LABEL_6:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v11);
  return v5;
}
