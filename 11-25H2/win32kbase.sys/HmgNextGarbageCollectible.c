/*
 * XREFs of HmgNextGarbageCollectible
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GetEntryObject@GdiHandleManager@@QEAAPEAVOBJECT@@I@Z
 *     ?GetNextEntryIndex@GdiHandleManager@@QEAAIIPEAPEAU_ENTRY@@@Z
 *     ?HmgpComputeHandleValue@@YAPEAUHOBJ__@@PEBVOBJECT@@IQEAVENTRYOBJ@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 */

__int64 __fastcall HmgNextGarbageCollectible(unsigned int a1, struct HOBJ__ **a2, _BYTE *a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbp
  GdiHandleManager *v11; // rsi
  unsigned int NextEntryIndex; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _ENTRY *v15; // rdi
  struct OBJECT *EntryObject; // rax
  struct HOBJ__ *v17; // rax
  _ERESOURCE *v19[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _ENTRY *v20; // [rsp+68h] [rbp+20h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(v19);
  v20 = 0LL;
  v10 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
  while ( 1 )
  {
    v11 = *(GdiHandleManager **)(v10 + 5672);
    NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v11, a1, &v20);
    a1 = NextEntryIndex;
    if ( !NextEntryIndex )
    {
      break;
    }
    v15 = v20;
    if ( *((_DWORD *)v20 + 2) == -2147483630 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(v11, NextEntryIndex);
      if ( (*((_BYTE *)EntryObject + 14) & 0x40) != 0 )
      {
        v17 = HmgpComputeHandleValue(EntryObject, a1, v15);
        *a2 = v17;
        if ( v17 )
        {
          *a3 = *((_BYTE *)v15 + 14);
          goto LABEL_7;
        }
      }
    }
  }
  a1 = 0;
LABEL_7:
  SEMOBJ<20>::vUnlock(v19, v13, v14);
  return a1;
}
