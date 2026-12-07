/*
 * XREFs of vLinkEudcPFEs
 * Callers:
 *     bAddAllFlEntry
 *     bDeleteAllFlEntry
 *     GreEudcLoadLinkW
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     vLinkEudcPFEsWorker
 */

_UNKNOWN **__fastcall vLinkEudcPFEs(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  struct PFF *v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 i; // rbx
  __int64 v8; // rbx
  struct PFF *v9; // rdx
  __int64 v10; // rdi
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v12, v3 + 4872);
  v6 = *(_QWORD *)(v3 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 24); i = (unsigned int)(i + 1) )
  {
    v4 = *(struct PFF **)(v6 + 8 * i + 40);
    if ( v4 )
    {
      vLinkEudcPFEsWorker(a1, v4);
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
        vLinkEudcPFEsWorker(a1, v9);
      }
      v8 = (unsigned int)(v8 + 1);
    }
    while ( (unsigned int)v8 < *(_DWORD *)(v10 + 24) );
  }
  return SEMOBJ<17>::vUnlock(&v12, (__int64)v9);
}
