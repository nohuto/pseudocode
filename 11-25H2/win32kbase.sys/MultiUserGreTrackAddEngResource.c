/*
 * XREFs of MultiUserGreTrackAddEngResource
 * Callers:
 *     GreCreateSemaphoreInternal
 * Callees:
 *     ??$GrepAcquireLockValidate@$0CA@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CA@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 */

void __fastcall MultiUserGreTrackAddEngResource(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  _QWORD *v6; // rdi
  _ERESOURCE *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rdi
  _QWORD *v11; // rax

  v4 = a2;
  v6 = *(_QWORD **)(W32GetSessionState(a1, a2, a3, a4) + 88);
  *(_DWORD *)(a1 + 16) = v4;
  v7 = (_ERESOURCE *)(*v6 + 1720LL);
  GreAcquireSemaphoreInternal(v7);
  GrepAcquireLockValidate<32>();
  v10 = v6 + 380;
  v11 = (_QWORD *)v10[1];
  if ( (_QWORD *)*v11 != v10 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v10;
  *(_QWORD *)(a1 + 8) = v11;
  *v11 = a1;
  v10[1] = a1;
  if ( v7 )
  {
    GreReleaseSemaphoreCommon<32,void (*)(HSEMAPHORE__ *)>(v8, v7, v9);
  }
}
