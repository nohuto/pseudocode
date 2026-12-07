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

__int64 (*__fastcall GreSfmDwmShutdown(__int64 a1, __int64 a2, __int64 a3, __int64 a4))(void)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 (*result)(void); // rax
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  SEMOBJ<7>::SEMOBJ<7>(&v14, (_QWORD *)v4);
  SfmTokenArray::DeInitialize(*(char ***)(v4 + 4232));
  result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v6, v5, v7, v8) + 24) + 2488LL);
  if ( result )
  {
    result = (__int64 (*)(void))result();
    if ( (int)result >= 0 )
    {
      result = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v12, v11, v10, v13) + 24) + 2496LL);
      if ( result )
      {
        result = (__int64 (*)(void))result();
      }
    }
  }
  if ( v14 )
  {
    return (__int64 (*)(void))GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(
                                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                                v14,
                                v10);
  }
  return result;
}
