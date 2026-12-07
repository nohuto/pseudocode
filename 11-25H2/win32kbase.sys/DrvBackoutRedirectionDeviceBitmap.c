/*
 * XREFs of ?DrvBackoutRedirectionDeviceBitmap@@YAXPEAUHDEV__@@@Z
 * Callers:
 *     ?DrvBackoutMDEV@@YAXPEAU_MDEV@@K@Z
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     GreAcquireHmgrSemaphore
 *     GreReleaseHmgrSemaphore
 *     HmgSafeNextObjt
 */

void __fastcall DrvBackoutRedirectionDeviceBitmap(_QWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r9
  __int64 i; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  struct SURFACE *v12; // rcx
  __int64 v13; // rdx
  struct SURFACE *v14; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v15; // [rsp+38h] [rbp+10h] BYREF

  v14 = 0LL;
  SEMOBJ<20>::SEMOBJ<20>(&v15);
  for ( i = 0LL; ; i = v7 )
  {
    LOBYTE(v2) = 5;
    v7 = HmgSafeNextObjt(i, v2, &v14, v3);
    if ( !v7 )
    {
      break;
    }
    GreReleaseHmgrSemaphore(v6, v5, v8, v9);
    v12 = v14;
    v13 = a1[223];
    if ( *((_QWORD *)v14 + 5) == v13 && (*((_DWORD *)v14 + 29) & 1) != 0 )
    {
      LOBYTE(v13) = 1;
      vCleanupRedirectionSurface(v14, v13, v10, v11);
    }
    GreAcquireHmgrSemaphore((__int64)v12, v13, v10, v11);
  }
  SEMOBJ<20>::vUnlock(&v15, v5, v8);
}
