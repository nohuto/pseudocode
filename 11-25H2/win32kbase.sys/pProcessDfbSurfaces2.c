/*
 * XREFs of pProcessDfbSurfaces2
 * Callers:
 *     bDynamicProcessAllDriverRealizations
 *     pProcessDfbSurfaces
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     _guard_dispatch_icall
 *     bDfbSurfacesMigrated
 *     IsDwmActive
 *     pProcessDfbSurfacesInternal
 */

__int64 __fastcall pProcessDfbSurfaces2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v5; // ebp
  int v6; // ebx
  unsigned int v7; // r14d
  __int64 v9; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rcx
  struct _BASEOBJECT *v17; // rbx
  __int64 v18; // r8
  int (*v19)(void); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r9
  __int64 (__fastcall *v23)(__int64, __int64); // rax
  int v24; // eax
  int (*v25)(void); // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 (__fastcall *v30)(__int64); // rax

  v5 = a4;
  v6 = a3;
  v7 = a2;
  v9 = **(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88) + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v9);
  if ( v6 && !(unsigned int)IsDwmActive(v11, v10, v12, v13) )
  {
    goto LABEL_19;
  }
  if ( (*(_DWORD *)(a1 + 116) & 1) != 0 )
  {
    v14 = *(_QWORD *)(a1 + 48);
    if ( _bittest((const signed __int32 *)(v14 + 2112), 0x10u)
      && a5
      && _bittest((const signed __int32 *)(a5 + 2112), 0x10u) )
    {
      if ( _bittest((const signed __int32 *)(v14 + 40), 0x11u) && _bittest((const signed __int32 *)(a5 + 40), 0x11u) )
      {
        v19 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 24) + 720LL);
        if ( !v19 || v19() < 0 )
        {
LABEL_19:
          if ( v9 )
          {
            GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v9,
              v12);
          }
          return 0LL;
        }
        v23 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v21, v20, v12, v22)
                                                                     + 24)
                                                         + 728LL);
        if ( v23 )
        {
          v24 = v23((a1 + 24) & -(__int64)(a1 != 0), a5);
LABEL_28:
          v17 = (struct _BASEOBJECT *)v24;
          goto LABEL_15;
        }
LABEL_27:
        v24 = 0;
        goto LABEL_28;
      }
      bDfbSurfacesMigrated(a5, a1);
    }
    else if ( !_bittest((const signed __int32 *)(v14 + 40), 0x11u) )
    {
      v15 = *(_QWORD *)(v14 + 24);
      if ( _bittest((const signed __int32 *)(v15 + 40), 0x11u) )
      {
        if ( v5 )
        {
          if ( v9 )
          {
            GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              v9,
              v12);
          }
          return 1LL;
        }
        v25 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v10, v12, v13) + 24) + 704LL);
        if ( !v25 || v25() < 0 )
        {
          goto LABEL_19;
        }
        v29 = *(_QWORD *)(a1 + 144);
        v30 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v27, v26, v12, v28) + 24)
                                                + 712LL);
        if ( v30 )
        {
          v24 = v30(v29);
          goto LABEL_28;
        }
        goto LABEL_27;
      }
    }
  }
  v17 = pProcessDfbSurfacesInternal((struct SURFACE *)a1, v7, v12, v13);
LABEL_15:
  if ( v9 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v9,
      v18);
  }
  return (__int64)v17;
}
