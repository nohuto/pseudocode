/*
 * XREFs of MultiUserGreTrackRemoveEngResource
 * Callers:
 *     GreDeleteSemaphore
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

void __fastcall MultiUserGreTrackRemoveEngResource(__int64 *a1)
{
  _ERESOURCE *v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 *v5; // rax

  v2 = (_ERESOURCE *)(**(_QWORD **)(W32GetSessionState(a1) + 88) + 1720LL);
  GreAcquireSemaphoreInternal(v2);
  GrepAcquireLockValidate<32>();
  v4 = *a1;
  if ( *(__int64 **)(*a1 + 8) != a1 || (v5 = (__int64 *)a1[1], (__int64 *)*v5 != a1) )
  {
    __fastfail(3u);
  }
  *v5 = v4;
  *(_QWORD *)(v4 + 8) = v5;
  if ( v2 )
  {
    GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v4, v2, v3);
  }
}
