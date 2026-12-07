/*
 * XREFs of HmgShareUnlockRemoveObject
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?TrackHmgrReferenceDecrement@@YAXEPEAVOBJECT@@@Z
 *     ?vLockHandle@HANDLELOCK@@AEAAXIW4HandleLockOptions@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     ?vUnlockAndRelease@HANDLELOCK@@QEAAXXZ
 */

struct OBJECT *__fastcall HmgShareUnlockRemoveObject(unsigned int a1, __int16 a2, int a3, int a4, char a5)
{
  __int64 v9; // rcx
  __int64 v10; // rdi
  char v11; // si
  struct OBJECT *EntryObject; // rax
  __int64 v13; // rcx
  struct OBJECT *v14; // rbx
  int v15; // ecx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v19; // [rsp+20h] [rbp-20h] BYREF
  int v20; // [rsp+28h] [rbp-18h]
  __int16 v21; // [rsp+2Ch] [rbp-14h]
  __int64 v22; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v23; // [rsp+70h] [rbp+30h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v23);
  v19 = 0LL;
  v20 = 0;
  v21 = 0;
  v22 = *(_QWORD *)(W32GetSessionState(v9) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v19, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, 0);
  if ( !v20 )
  {
    goto LABEL_11;
  }
  v10 = v19;
  v11 = *(_BYTE *)(v19 + 14);
  if ( v11 != a5 || *(_WORD *)(v19 + 12) != HIWORD(a1) )
  {
    HIBYTE(v21) = 1;
LABEL_10:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v19);
LABEL_11:
    v14 = 0LL;
    goto LABEL_9;
  }
  EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v22 + 5672), *(_DWORD *)v19);
  LOBYTE(v13) = v11;
  v14 = EntryObject;
  TrackHmgrReferenceDecrement(v13, EntryObject);
  v15 = *((_DWORD *)v14 + 2) - 1;
  *((_DWORD *)v14 + 2) = v15;
  if ( v15 != a3 || *((_WORD *)v14 + 6) != a2 || !a4 && (*(_BYTE *)(v10 + 15) & 1) != 0 )
  {
    goto LABEL_10;
  }
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v19);
LABEL_9:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v19);
  SEMOBJ<20>::vUnlock(&v23, v16, v17);
  return v14;
}
