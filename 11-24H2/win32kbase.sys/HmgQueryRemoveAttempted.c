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
  unsigned int v1; // edi
  unsigned int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  _ERESOURCE *v8; // [rsp+60h] [rbp+18h] BYREF

  v1 = (unsigned int)a1;
  v2 = 0;
  SEMOBJ<20>::SEMOBJ<20>(&v8);
  HANDLELOCK::HANDLELOCK((__int64)&v6, v1, 0);
  if ( v7 )
  {
    if ( *(_BYTE *)(v6 + 14) == 1 && *(_WORD *)(v6 + 12) == HIWORD(v1) )
    {
      v2 = (*(unsigned __int8 *)(v6 + 15) >> 3) & 1;
    }
    HANDLELOCK::vUnlock((HANDLELOCK *)&v6);
  }
  HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v6);
  SEMOBJ<20>::vUnlock(&v8, v3, v4);
  return v2;
}
