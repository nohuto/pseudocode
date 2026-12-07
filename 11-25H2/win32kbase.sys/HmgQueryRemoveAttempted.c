/*
 * XREFs of ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 * Callers:
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     GrepDeleteDC
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

__int64 __fastcall HmgQueryRemoveAttempted(struct HOBJ__ *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  _ERESOURCE *v9; // [rsp+60h] [rbp+18h] BYREF

  v2 = 0;
  SEMOBJ<20>::SEMOBJ<20>(&v9);
  HANDLELOCK::HANDLELOCK((__int64)&v7, (__int64)a1, 0LL, v3);
  if ( v8 )
  {
    if ( *(_BYTE *)(v7 + 14) == 1 && *(_WORD *)(v7 + 12) == WORD1(a1) )
    {
      v2 = (*(unsigned __int8 *)(v7 + 15) >> 3) & 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v7);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v7);
  SEMOBJ<20>::vUnlock(&v9, v4, v5);
  return v2;
}
