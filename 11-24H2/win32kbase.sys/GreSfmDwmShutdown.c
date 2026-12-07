/*
 * XREFs of GreSfmDwmShutdown
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?DeInitialize@SfmTokenArray@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 (*__fastcall GreSfmDwmShutdown(__int64 a1))(void)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 (*result)(void); // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  SEMOBJ<7>::SEMOBJ<7>(&v11, (_QWORD *)v1);
  SfmTokenArray::DeInitialize(*(char ***)(v1 + 4232));
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v3, v2, v4, v5) + 24) + 2488LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v7, v10) + 24) + 2496LL);
      if ( result )
      {
        result = (__int64 (*)(void))result();
      }
    }
  }
  if ( v11 )
  {
    return (__int64 (*)(void))GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
                                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                                v11,
                                v7);
  }
  return result;
}
