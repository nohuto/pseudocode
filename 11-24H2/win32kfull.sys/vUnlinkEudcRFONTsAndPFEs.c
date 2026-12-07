/*
 * XREFs of vUnlinkEudcRFONTsAndPFEs
 * Callers:
 *     bDeleteFlEntry
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     vUnlinkEudcRFONTsAndPFEsWorker
 */

_UNKNOWN **__fastcall vUnlinkEudcRFONTsAndPFEs(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  int v5; // edx
  __int64 v6; // rdi
  __int64 i; // rbx
  struct PFF *v8; // r8
  int v9; // edx
  __int64 v10; // rdi
  __int64 j; // rbx
  struct PFF *v12; // r8
  __int64 v13; // rbx
  __int64 k; // rdi
  struct PFF *v15; // r8
  int v16; // edx
  _QWORD v18[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF
  __int64 v20; // [rsp+68h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v20, v4 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v19, v4 + 4872);
  v6 = *(_QWORD *)(v4 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v6 + 24); i = (unsigned int)(i + 1) )
  {
    v8 = *(struct PFF **)(v6 + 8 * i + 40);
    if ( v8 )
    {
      vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v8);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v18, v5);
  v10 = v18[0];
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v10 + 24); j = (unsigned int)(j + 1) )
  {
    v12 = *(struct PFF **)(v10 + 8 * j + 40);
    if ( v12 )
    {
      vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v12);
    }
  }
  v13 = *(_QWORD *)(v4 + 20408);
  if ( v13 )
  {
    for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v13 + 24); k = (unsigned int)(k + 1) )
    {
      v15 = *(struct PFF **)(v13 + 8 * k + 40);
      if ( v15 )
      {
        vUnlinkEudcRFONTsAndPFEsWorker(a1, a2, v15);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v19, v9);
  return SEMOBJ<17>::vUnlock(&v20, v16);
}
