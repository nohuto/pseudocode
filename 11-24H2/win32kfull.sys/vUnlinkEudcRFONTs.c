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

_UNKNOWN **__fastcall vUnlinkEudcRFONTs(_QWORD *a1, int a2)
{
  __int64 v3; // rsi
  struct PFF *v4; // rdx
  __int64 v5; // rdi
  __int64 i; // rbx
  struct PFF *v7; // rdx
  __int64 v8; // rdi
  __int64 j; // rbx
  __int64 v10; // rbx
  __int64 k; // rdi
  int v12; // edx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp+10h] BYREF
  __int64 v16; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState((_DWORD)a1, a2) + 96);
  SEMOBJ<17>::SEMOBJ<17>(&v16, v3 + 4872);
  SEMOBJ<18>::SEMOBJ<18>(&v15, v3 + 4872);
  v5 = *(_QWORD *)(v3 + 20416);
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(v5 + 24); i = (unsigned int)(i + 1) )
  {
    v4 = *(struct PFF **)(v5 + 8 * i + 40);
    if ( v4 )
    {
      vUnlinkEudcRFONTsWorker(a1, v4);
    }
  }
  DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)v14, (int)v4);
  v8 = v14[0];
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v8 + 24); j = (unsigned int)(j + 1) )
  {
    v7 = *(struct PFF **)(v8 + 8 * j + 40);
    if ( v7 )
    {
      vUnlinkEudcRFONTsWorker(a1, v7);
    }
  }
  v10 = *(_QWORD *)(v3 + 20408);
  if ( v10 )
  {
    for ( k = 0LL; (unsigned int)k < *(_DWORD *)(v10 + 24); k = (unsigned int)(k + 1) )
    {
      v7 = *(struct PFF **)(v10 + 8 * k + 40);
      if ( v7 )
      {
        vUnlinkEudcRFONTsWorker(a1, v7);
      }
    }
  }
  SEMOBJ<18>::vUnlock(&v15, (int)v7);
  return SEMOBJ<17>::vUnlock(&v16, v12);
}
