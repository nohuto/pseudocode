/*
 * XREFs of MultiUserGreTrackRemoveEngResource
 * Callers:
 *     GreDeleteSemaphore
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

void __fastcall MultiUserGreTrackRemoveEngResource(__int64 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE *v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 *v8; // rax

  v5 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88) + 1720LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<32>();
  v7 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 || (v8 = (__int64 *)a1[1], (__int64 *)*v8 != a1) )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v7, v5, v6);
  }
}
