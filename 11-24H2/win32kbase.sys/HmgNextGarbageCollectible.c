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
  __int64 v6; // rcx
  __int64 v7; // rbp
  GdiHandleManager *v8; // rsi
  unsigned int NextEntryIndex; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  struct _ENTRY *v12; // rdi
  struct OBJECT *EntryObject; // rax
  struct HOBJ__ *v14; // rax
  _ERESOURCE *v16[5]; // [rsp+20h] [rbp-28h] BYREF
  struct _ENTRY *v17; // [rsp+68h] [rbp+20h] BYREF

  SEMOBJ<20>::SEMOBJ<20>(v16);
  v17 = 0LL;
  v7 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  while ( 1 )
  {
    v8 = *(GdiHandleManager **)(v7 + 5672);
    NextEntryIndex = GdiHandleManager::GetNextEntryIndex(v8, a1, &v17);
    a1 = NextEntryIndex;
    if ( !NextEntryIndex )
    {
      break;
    }
    v12 = v17;
    if ( *((_DWORD *)v17 + 2) == -2147483630 )
    {
      EntryObject = GdiHandleManager::GetEntryObject(v8, NextEntryIndex);
      if ( (*((_BYTE *)EntryObject + 14) & 0x40) != 0 )
      {
        v14 = HmgpComputeHandleValue(EntryObject, a1, v12);
        *a2 = v14;
        if ( v14 )
        {
          *a3 = *((_BYTE *)v12 + 14);
          goto LABEL_7;
        }
      }
    }
  }
  a1 = 0;
LABEL_7:
  SEMOBJ<20>::vUnlock(v16, v10, v11);
  return a1;
}
