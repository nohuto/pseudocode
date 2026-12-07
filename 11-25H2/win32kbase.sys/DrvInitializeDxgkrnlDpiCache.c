/*
 * XREFs of DrvInitializeDxgkrnlDpiCache
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DrvInitializeDxgkrnlDpiCache(_DWORD *a1)
{
  __int64 DxgkWin32kInterface; // rax
  unsigned int v3; // ebp
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 *i; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  _ERESOURCE *v15; // [rsp+30h] [rbp+8h] BYREF

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v3 = (*(__int64 (**)(void))(DxgkWin32kInterface + 616))();
  v8 = *(_QWORD *)(W32GetSessionState(v5, v4, v6, v7) + 88);
  if ( a1 )
  {
    *a1 = 0;
    v15 = *(_ERESOURCE **)v8;
    GreAcquireSemaphoreInternal(v15);
    GrepAcquireLockValidate<19>();
    for ( i = *(__int64 **)(v8 + 3848); i; i = (__int64 *)*i )
    {
      if ( (i[5] & 0x401) == 1 )
      {
        v12 = i[321];
        if ( ((v12 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v12 + 160) & 0x800000) != 0 )
        {
          v13 = DxDdGetDxgkWin32kInterface(v12);
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(v13 + 624))(
                 i[321] + 240,
                 *(unsigned int *)(i[321] + 248)) != *((_DWORD *)i + 631)
            || (*((_DWORD *)i + 633) & 0x20) != 0
            && (v9 = (96 * *((_DWORD *)i + 612) + 50) / 0x64u, (_DWORD)v9 != *(unsigned __int16 *)(v8 + 1080)) )
          {
            *a1 = 1;
            break;
          }
        }
      }
    }
    SEMOBJ<19>::vUnlock(&v15, v9, v10);
  }
  return v3;
}
