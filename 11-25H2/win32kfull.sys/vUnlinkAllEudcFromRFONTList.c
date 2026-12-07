/*
 * XREFs of ?vUnlinkAllEudcFromRFONTList@@YAXXZ
 * Callers:
 *     bDeleteAllFlEntry
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlinkAllEudcFromRFONTListInternal@@YAXPEAUHDEV__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 */

void __fastcall vUnlinkAllEudcFromRFONTList(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 i; // rcx
  HDEV v4; // rax
  __int64 v5; // rdx
  HDEV v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v9, v2 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v8, v2 + 4872);
  for ( i = 0LL; ; i = (__int64)v6 )
  {
    v4 = (HDEV)hdevEnumerateAll(i);
    v6 = v4;
    if ( !v4 )
    {
      break;
    }
    vUnlinkAllEudcFromRFONTListInternal(v4);
  }
  SEMOBJ<18>::vUnlock(&v8, v5);
  SEMOBJ<17>::vUnlock(&v9, v7);
}
