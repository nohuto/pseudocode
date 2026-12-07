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

__int64 __fastcall GdiUnmapGDIW32PIDLockedBitmaps(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 *v10; // rbx
  __int64 *v11; // rdx
  __int64 v12; // r8
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // rax
  _ERESOURCE *v17; // [rsp+30h] [rbp+8h] BYREF
  __int64 v18; // [rsp+38h] [rbp+10h] BYREF

  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v18, a2, a3, a4);
  v17 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(v6, v5, v7, v8) + 88) + 936LL);
  GreAcquireSemaphoreInternal(v17);
  GrepAcquireLockValidate<36>();
  v10 = (__int64 *)(a1 + 224);
  v11 = (__int64 *)*v10;
  if ( *v10 )
  {
    while ( v11 != v10 )
    {
      v9 = *v11;
      v14 = v11;
      v15 = v11;
      v11 = (__int64 *)v9;
      *(v14 - 33) = 0LL;
      *(v14 - 34) = 0LL;
      if ( *(__int64 **)(v9 + 8) != v14 || (v16 = (__int64 *)v14[1], (__int64 *)*v16 != v15) )
      {
        __fastfail(3u);
      }
      *v16 = v9;
      *(_QWORD *)(v9 + 8) = v16;
      v15[1] = (__int64)v15;
      *v15 = (__int64)v15;
    }
  }
  v10[1] = (__int64)v10;
  *v10 = (__int64)v10;
  SEMOBJ<36>::vUnlock(&v17, (__int64)v11, v9);
  return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
           (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
           v18,
           v12);
}
