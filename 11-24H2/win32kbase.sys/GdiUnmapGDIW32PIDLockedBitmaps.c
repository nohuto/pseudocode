/*
 * XREFs of GdiUnmapGDIW32PIDLockedBitmaps
 * Callers:
 *     GdiProcessCallout
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0CE@@@QEAAXXZ
 */

__int64 __fastcall GdiUnmapGDIW32PIDLockedBitmaps(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 *v4; // rbx
  __int64 *v5; // rdx
  __int64 v6; // r8
  __int64 *v8; // rax
  __int64 *v9; // rcx
  __int64 *v10; // rax
  _ERESOURCE *v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v12);
  v11 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v2) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v11);
  GrepAcquireLockValidate<36>();
  v4 = (__int64 *)(a1 + 224);
  v5 = (__int64 *)*v4;
  if ( *v4 )
  {
    while ( v5 != v4 )
    {
      v3 = *v5;
      v8 = v5;
      v9 = v5;
      v5 = (__int64 *)v3;
      *(v8 - 33) = 0LL;
      *(v8 - 34) = 0LL;
      if ( *(__int64 **)(v3 + 8) != v8 || (v10 = (__int64 *)v8[1], (__int64 *)*v10 != v9) )
      {
        __fastfail(3u);
      }
      *v10 = v3;
      *(_QWORD *)(v3 + 8) = v10;
      v9[1] = (__int64)v9;
      *v9 = (__int64)v9;
    }
  }
  v4[1] = (__int64)v4;
  *v4 = (__int64)v4;
  SEMOBJ<36>::vUnlock(&v11, (__int64)v5, v3);
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v12,
           v6);
}
