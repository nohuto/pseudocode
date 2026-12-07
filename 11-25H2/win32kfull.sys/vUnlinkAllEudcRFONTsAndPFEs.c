/*
 * XREFs of vUnlinkAllEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 *     GreEudcUnloadLinkW
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     vUnlinkAllEudcRFONTsAndPFEsWorker
 */

_UNKNOWN **__fastcall vUnlinkAllEudcRFONTsAndPFEs(__int64 a1, __int64 a2)
{
  int v2; // ebp
  __int64 v3; // rsi
  struct PFF *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 i; // rbx
  __int64 v8; // rbx
  struct PFF *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 j; // rdi
  __int64 v13; // rdx
  __int64 v15; // [rsp+48h] [rbp+10h] BYREF
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF

  v2 = a1;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v16, v3 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v15, v3 + 4872);
  v6 = *(_QWORD *)(v3 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 24); i = (unsigned int)(i + 1) )
  {
    v4 = *(struct PFF **)(v6 + 8 * i + 40);
    if ( v4 )
    {
      vUnlinkAllEudcRFONTsAndPFEsWorker(v2, v4);
    }
  }
  v8 = 0LL;
  v10 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 20424LL);
  if ( *(_DWORD *)(v10 + 24) )
  {
    do
    {
      v9 = *(struct PFF **)(v10 + 8 * v8 + 40);
      if ( v9 )
      {
        vUnlinkAllEudcRFONTsAndPFEsWorker(v2, v9);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *(_DWORD *)(v10 + 24) );
  }
  v11 = *(_QWORD *)(v3 + 20408);
  if ( v11 )
  {
    for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v11 + 24); j = (unsigned int)(j + 1) )
    {
      v9 = *(struct PFF **)(v11 + 8 * j + 40);
      if ( v9 )
      {
        vUnlinkAllEudcRFONTsAndPFEsWorker(v2, v9);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v15, (__int64)v9);
  return SEMOBJ<17>::vUnlock(&v16, v13);
}
