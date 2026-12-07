/*
 * XREFs of ?FlushPostedRawInput@@YAXPEAUtagTHREADINFO@@@Z
 * Callers:
 *     ?GetRawInputBuffer_NoUserCrit@@YAIPEAUtagTHREADINFO@@PEAUtagRAWINPUT@@PEAII@Z
 *     ?SaveMessageInfoHandle@@YAXPEAUtagTHREADINFO@@PEAUtagMSG@@@Z
 *     ?TrySmuggleHidData@@YAXPEAUtagTHREADINFO@@0PEAUtagHIDDATA@@_N@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     <none>
 */

void __fastcall FlushPostedRawInput(_SLIST_HEADER *a1)
{
  PSLIST_ENTRY v2; // rax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx
  _SLIST_HEADER *i; // rax

  v2 = ExpInterlockedFlushSList(a1 + 73);
  v3 = 0LL;
  v4 = (unsigned __int64)&v2[-2] & -(__int64)(v2 != 0LL);
  if ( v4 )
  {
    do
    {
      v5 = *(_QWORD *)(v4 + 32);
      *(_QWORD *)(v4 + 32) = v3;
      v3 = v4;
      v4 = (v5 - 32) & -(__int64)(v5 != 0);
    }
    while ( v4 );
    for ( i = a1 + 74; i->Alignment; i = (_SLIST_HEADER *)(i->Alignment + 32) )
    {
      ;
    }
    i->Alignment = v3;
  }
}
