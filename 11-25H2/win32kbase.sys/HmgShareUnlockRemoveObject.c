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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdi
  char v14; // si
  struct OBJECT *EntryObject; // rax
  __int64 v16; // rcx
  struct OBJECT *v17; // rbx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v24; // [rsp+20h] [rbp-20h] BYREF
  int v25; // [rsp+28h] [rbp-18h]
  __int16 v26; // [rsp+2Ch] [rbp-14h]
  __int64 v27; // [rsp+30h] [rbp-10h]
  _ERESOURCE *v28; // [rsp+70h] [rbp+30h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(&v28);
  v24 = 0LL;
  v25 = 0;
  v26 = 0;
  v27 = *(_QWORD *)(W32GetSessionState(v10, v9, v11, v12) + 88);
  HANDLELOCK::vLockHandle((HANDLELOCK *)&v24, (unsigned __int16)a1 | (a1 >> 8) & 0xFF0000, 0);
  if ( !v25 )
  {
    goto LABEL_11;
  }
  v13 = v24;
  v14 = *(_BYTE *)(v24 + 14);
  if ( v14 != a5 || *(_WORD *)(v24 + 12) != HIWORD(a1) )
  {
    HIBYTE(v26) = 1;
LABEL_10:
    HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
LABEL_11:
    v17 = 0LL;
    goto LABEL_9;
  }
  EntryObject = GdiHandleManager::GetEntryObject(*(GdiHandleManager **)(v27 + 5672), *(_DWORD *)v24);
  LOBYTE(v16) = v14;
  v17 = EntryObject;
  TrackHmgrReferenceDecrement(v16, EntryObject, v18, v19);
  v20 = *((_DWORD *)v17 + 2) - 1;
  *((_DWORD *)v17 + 2) = v20;
  if ( v20 != a3 || *((_WORD *)v17 + 6) != a2 || !a4 && (*(_BYTE *)(v13 + 15) & 1) != 0 )
  {
    goto LABEL_10;
  }
  HANDLELOCK::vUnlockAndRelease((HANDLELOCK *)&v24);
LABEL_9:
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v24);
  SEMOBJ<20>::vUnlock(&v28, v21, v22);
  return v17;
}
