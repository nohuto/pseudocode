/*
 * XREFs of ??0PATHMEMOBJ@@QEAA@XZ
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@IEAAPEAXXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     HmgInsertObjectInternal
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

PATHMEMOBJ *__fastcall PATHMEMOBJ::PATHMEMOBJ(PATHMEMOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  PATHMEMOBJ *v5; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  char *v7; // rax
  __int64 *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _OWORD v14[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v15; // [rsp+40h] [rbp-18h]

  v4 = (char *)this + 80;
  *((_QWORD *)this + 9) = 0LL;
  v5 = this;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 28) = 0;
  *((_QWORD *)this + 1) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    CurrentThread = GreGetCurrentThread();
    *((_QWORD *)v4 + 2) = v5;
    this = (PATHMEMOBJ *)THREAD_GUARDED_EPATHOBJ::vThreadCleanup;
    *((_QWORD *)v4 + 3) = THREAD_GUARDED_EPATHOBJ::vThreadCleanup;
    if ( CurrentThread )
    {
      v7 = (char *)CurrentThread + 88;
      this = *(PATHMEMOBJ **)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v4 = this;
      *((_QWORD *)v4 + 1) = v7;
      *((_QWORD *)this + 1) = v4;
      *(_QWORD *)v7 = v4;
    }
    else
    {
      *((_QWORD *)v4 + 1) = v4;
      *(_QWORD *)v4 = v4;
    }
    *((_DWORD *)v4 + 8) = 1;
  }
  v8 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4272LL) + 32LL);
  if ( v8 )
  {
    v9 = NSInstrumentation::CTypeIsolation<81920,320>::Allocate(v8);
    if ( v9 )
    {
      memset(v14, 0, sizeof(v14));
      PushThreadGuardedObject(
        v14,
        (__int64)v14,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v15 = 0LL;
      if ( HmgInsertObjectInternal((struct OBJECT *)v9, 3, 7u) )
      {
        v15 = (OBJECT *)v9;
        *(_QWORD *)v5 = 0LL;
        *(_QWORD *)(v9 + 24) = 0LL;
        *(_QWORD *)(v9 + 32) = 0LL;
        *(_QWORD *)(v9 + 40) = 0LL;
        *(_QWORD *)(v9 + 48) = 0LL;
        *(_QWORD *)(v9 + 56) = 0LL;
        *(_QWORD *)(v9 + 64) = 0LL;
        *(_DWORD *)(v9 + 72) = 3;
        *(_QWORD *)(v9 + 88) = 0LL;
        *(_DWORD *)(v9 + 96) = 0;
        *((_QWORD *)v5 + 1) = v9;
      }
      else
      {
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>((void *)v9, v10, v11, v12);
      }
      if ( v15 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v15, v10, v11, v12);
      }
      PopThreadGuardedObject(v14);
    }
  }
  return v5;
}
