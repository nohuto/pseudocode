/*
 * XREFs of GreOnCURSINFODestroy
 * Callers:
 *     ?CleanupCursorObject@@YAXPEAUtagCURSOR@@@Z
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$03P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     GreSetPointer
 */

__int64 __fastcall GreOnCURSINFODestroy(__int64 a1, int a2)
{
  __int64 result; // rax
  Gre::Base *v4; // rcx
  __int64 v5; // rbp
  struct Gre::Base::SESSION_GLOBALS *v6; // rdi
  __int64 HDEV; // rax
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  result = W32GetSessionState(a1, a2);
  v5 = *(_QWORD *)(result + 96);
  if ( *(_QWORD *)(v5 + 24) == a1 )
  {
    v6 = Gre::Base::Globals(v4);
    SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v12, v6);
    HDEV = UserGetHDEV();
    if ( HDEV )
    {
      v11 = HDEV;
      if ( (unsigned int)PDEVOBJ::bAllowShareAccess((__int64)&v11) )
      {
        v8 = *(_QWORD *)(v11 + 56);
        GreAcquireSemaphoreInternal(v8);
        GrepAcquireLockValidate<4>();
        if ( *(_QWORD *)(v5 + 24) == a1 )
        {
          GreSetPointer(0LL, 0LL, 0, 0);
        }
        if ( v8 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v8);
        }
      }
      else
      {
        v9 = *(_QWORD *)v6 + 1144LL;
        GreAcquireSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
          (void (__fastcall *)(__int64))GreAcquireSemaphoreInternal,
          v9);
        v10 = *(_QWORD *)(v11 + 56);
        GreAcquireSemaphoreInternal(v10);
        GrepAcquireLockValidate<4>();
        if ( *(_QWORD *)(v5 + 24) == a1 )
        {
          GreSetPointer(0LL, 0LL, 0, 0);
        }
        if ( v10 )
        {
          GreReleaseSemaphoreCommon<4,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v10);
        }
        if ( v9 )
        {
          GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v9);
        }
      }
    }
    return GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v12);
  }
  return result;
}
