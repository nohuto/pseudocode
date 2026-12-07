/*
 * XREFs of HmgFreeFast
 * Callers:
 *     ?vDeleteCore@XDCOBJ@@QEAAXXZ
 *     HmgFree
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 *     FreeObjectFast
 */

void __fastcall HmgFreeFast(__int64 a1, unsigned int a2)
{
  unsigned int *v4; // rbx
  struct OBJECT *EntryObject; // rax
  unsigned int v6; // ebx
  char *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned int *v10; // [rsp+20h] [rbp-20h] BYREF
  int v11; // [rsp+28h] [rbp-18h]
  __int16 v12; // [rsp+2Ch] [rbp-14h]
  __int64 v13; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v14; // [rsp+50h] [rbp+10h] BYREF

  v14 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(a1, v14);
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = a1;
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v10, (unsigned __int16)a2 | (a2 >> 8) & 0xFF0000, 1);
  if ( v11 )
  {
    v4 = v10;
    EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v13 + 5672), *v10);
    v6 = *((unsigned __int8 *)v4 + 14);
    v7 = (char *)EntryObject;
    HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v10);
    if ( v7 )
    {
      FreeObjectFast(a1, v7, v6);
    }
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v10);
  SEMOBJ<20>::vUnlock(&v14, v8, v9);
}
