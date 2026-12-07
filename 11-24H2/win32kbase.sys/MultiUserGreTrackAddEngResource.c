/*
 * XREFs of MultiUserGreTrackAddEngResource
 * Callers:
 *     GreCreateSemaphoreInternal
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

void __fastcall MultiUserGreTrackAddEngResource(__int64 a1, int a2)
{
  _QWORD *v4; // rdi
  _ERESOURCE *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdi
  _QWORD *v9; // rax

  v4 = *(_QWORD **)(W32GetSessionState(a1) + 88);
  *(_DWORD *)(a1 + 16) = a2;
  v5 = (_ERESOURCE *)(*v4 + 1720LL);
  GreAcquireSemaphoreInternal(v5);
  GrepAcquireLockValidate<32>();
  v8 = v4 + 380;
  v9 = (_QWORD *)v8[1];
  if ( (_QWORD *)*v9 != v8 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v8;
  *(_QWORD *)(a1 + 8) = v9;
  *v9 = a1;
  v8[1] = a1;
  if ( v5 )
  {
    GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v6, v5, v7);
  }
}
