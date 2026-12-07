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

PATHMEMOBJ *__fastcall PATHMEMOBJ::PATHMEMOBJ(PATHMEMOBJ *this)
{
  char *v1; // rbx
  PATHMEMOBJ *v2; // rdi
  struct _GRETHREAD *CurrentThread; // rax
  char *v4; // rax
  __int64 *v5; // rcx
  __int64 v6; // rbx
  _OWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v9; // [rsp+40h] [rbp-18h]

  v1 = (char *)this + 80;
  *((_QWORD *)this + 9) = 0LL;
  v2 = this;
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
    *((_QWORD *)v1 + 2) = v2;
    this = (PATHMEMOBJ *)THREAD_GUARDED_EPATHOBJ::vThreadCleanup;
    *((_QWORD *)v1 + 3) = THREAD_GUARDED_EPATHOBJ::vThreadCleanup;
    if ( CurrentThread )
    {
      v4 = (char *)CurrentThread + 88;
      this = *(PATHMEMOBJ **)v4;
      if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v1 = this;
      *((_QWORD *)v1 + 1) = v4;
      *((_QWORD *)this + 1) = v1;
      *(_QWORD *)v4 = v1;
    }
    else
    {
      *((_QWORD *)v1 + 1) = v1;
      *(_QWORD *)v1 = v1;
    }
    *((_DWORD *)v1 + 8) = 1;
  }
  v5 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(this) + 88) + 4272LL) + 32LL);
  if ( v5 )
  {
    v6 = NSInstrumentation::CTypeIsolation<81920,320>::Allocate(v5);
    if ( v6 )
    {
      memset(v8, 0, sizeof(v8));
      PushThreadGuardedObject(
        v8,
        (__int64)v8,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v9 = 0LL;
      if ( HmgInsertObjectInternal((struct OBJECT *)v6, 3, 7u) )
      {
        v9 = (OBJECT *)v6;
        *(_QWORD *)v2 = 0LL;
        *(_QWORD *)(v6 + 24) = 0LL;
        *(_QWORD *)(v6 + 32) = 0LL;
        *(_QWORD *)(v6 + 40) = 0LL;
        *(_QWORD *)(v6 + 48) = 0LL;
        *(_QWORD *)(v6 + 56) = 0LL;
        *(_QWORD *)(v6 + 64) = 0LL;
        *(_DWORD *)(v6 + 72) = 3;
        *(_QWORD *)(v6 + 88) = 0LL;
        *(_DWORD *)(v6 + 96) = 0;
        *((_QWORD *)v2 + 1) = v6;
      }
      else
      {
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>((void *)v6);
      }
      if ( v9 )
      {
        OBJECT::InterlockedDecrementExclusiveLockCount(v9);
      }
      PopThreadGuardedObject(v8);
    }
  }
  return v2;
}
