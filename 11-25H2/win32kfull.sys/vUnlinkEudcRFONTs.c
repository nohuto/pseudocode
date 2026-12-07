/*
 * XREFs of vUnlinkEudcRFONTs
 * Callers:
 *     bDeleteFlEntry
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     vUnlinkEudcRFONTsWorker
 */

_UNKNOWN **__fastcall vUnlinkEudcRFONTs(_QWORD *a1)
{
  __int64 v2; // rsi
  struct PFF *v3; // rdx
  __int64 v4; // rdi
  __int64 i; // rbx
  struct PFF *v6; // rdx
  __int64 v7; // rdi
  __int64 j; // rbx
  __int64 v9; // rbx
  __int64 k; // rdi
  __int64 v11; // rdx
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF
  __int64 v15; // [rsp+60h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v15, v2 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v14, v2 + 4872);
  v4 = *(_QWORD *)(v2 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v4 + 24); i = (unsigned int)(i + 1) )
  {
    v3 = *(struct PFF **)(v4 + 8 * i + 40);
    if ( v3 )
    {
      vUnlinkEudcRFONTsWorker(a1, v3);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v13, (__int64)v3);
  v7 = v13[0];
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v7 + 24); j = (unsigned int)(j + 1) )
  {
    v6 = *(struct PFF **)(v7 + 8 * j + 40);
    if ( v6 )
    {
      vUnlinkEudcRFONTsWorker(a1, v6);
    }
  }
  v9 = *(_QWORD *)(v2 + 20408);
  if ( v9 )
  {
    for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v9 + 24); k = (unsigned int)(k + 1) )
    {
      v6 = *(struct PFF **)(v9 + 8 * k + 40);
      if ( v6 )
      {
        vUnlinkEudcRFONTsWorker(a1, v6);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v14, (__int64)v6);
  return SEMOBJ<17>::vUnlock(&v15, v11);
}
