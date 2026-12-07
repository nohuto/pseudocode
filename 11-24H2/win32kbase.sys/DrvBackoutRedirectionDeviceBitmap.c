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
  __int64 i; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r9
  struct SURFACE *v9; // rcx
  __int64 v10; // rdx
  struct SURFACE *v11; // [rsp+30h] [rbp+8h] BYREF
  _ERESOURCE *v12; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  SEMOBJ<20>::SEMOBJ<20>(&v12);
  for ( i = 0LL; ; i = v5 )
  {
    v5 = HmgSafeNextObjt(i, 5, &v11);
    if ( !v5 )
    {
      break;
    }
    GreReleaseHmgrSemaphore(v4);
    v9 = v11;
    v10 = a1[223];
    if ( *((_QWORD *)v11 + 5) == v10 && (*((_DWORD *)v11 + 29) & 1) != 0 )
    {
      LOBYTE(v10) = 1;
      vCleanupRedirectionSurface(v11, v10, v7, v8);
    }
    GreAcquireHmgrSemaphore((__int64)v9);
  }
  SEMOBJ<20>::vUnlock(&v12, v3, v6);
}
