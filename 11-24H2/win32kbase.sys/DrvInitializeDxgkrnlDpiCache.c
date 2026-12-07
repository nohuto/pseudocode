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
  __int64 v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 *i; // rbx
  __int64 v9; // rcx
  __int64 v10; // rax
  _ERESOURCE *v12; // [rsp+30h] [rbp+8h] BYREF

  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  v3 = (*(__int64 (**)(void))(DxgkWin32kInterface + 616))();
  v5 = *(_QWORD *)(W32GetSessionState(v4) + 88);
  if ( a1 )
  {
    *a1 = 0;
    v12 = *(_ERESOURCE **)v5;
    GreAcquireSemaphoreInternal(v12);
    GrepAcquireLockValidate<19>();
    for ( i = *(__int64 **)(v5 + 3848); i; i = (__int64 *)*i )
    {
      if ( (i[5] & 0x401) == 1 )
      {
        v9 = i[321];
        if ( ((v9 + 4) & 0xFFFFFFFFFFFFFFFBuLL) != 0 && (*(_DWORD *)(v9 + 160) & 0x800000) != 0 )
        {
          v10 = DxDdGetDxgkWin32kInterface(v9);
          if ( (*(unsigned int (__fastcall **)(__int64, _QWORD))(v10 + 624))(
                 i[321] + 240,
                 *(unsigned int *)(i[321] + 248)) != *((_DWORD *)i + 631)
            || (*((_DWORD *)i + 633) & 0x20) != 0
            && (v6 = (96 * *((_DWORD *)i + 612) + 50) / 0x64u, (_DWORD)v6 != *(unsigned __int16 *)(v5 + 1080)) )
          {
            *a1 = 1;
            break;
          }
        }
      }
    }
    SEMOBJ<19>::vUnlock(&v12, v6, v7);
  }
  return v3;
}
