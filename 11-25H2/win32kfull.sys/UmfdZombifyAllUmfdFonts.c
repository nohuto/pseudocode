/*
 * XREFs of ?UmfdZombifyAllUmfdFonts@@YAXXZ
 * Callers:
 *     ?UninitializeProcess@UmfdHostLifeTimeManager@@SAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?prfntActive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?prfntInactive@PDEVOBJ@@QEBAPEAU_LIST_ENTRY@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BC@@@QEAAXXZ
 *     _UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()
 */

void __fastcall UmfdZombifyAllUmfdFonts(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  Gre::Base *v3; // rcx
  __int64 *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  _QWORD *i; // rdi
  struct _LIST_ENTRY *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct _LIST_ENTRY *Flink; // rbx
  struct _LIST_ENTRY *v14; // rax
  __int64 v15; // rcx
  struct _LIST_ENTRY *v16; // rbx
  __int64 v17; // rbx
  struct _GRETHREAD *v18; // rax
  _QWORD *v20; // [rsp+30h] [rbp+8h] BYREF
  __int64 v21; // [rsp+38h] [rbp+10h] BYREF
  __int64 v22; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = (__int64 *)Gre::Base::Globals(v3);
  SEMOBJ<17>::SEMOBJ<17>((__int64 *)&v20, v2 + 4872);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*v4 + 1456));
  UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()(v5, *(_QWORD *)(v2 + 20416));
  UmfdZombifyAllUmfdFonts_::_2_::_lambda_1_::operator()(v6, *(_QWORD *)(v2 + 20408));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*v4 + 1456));
  SEMOBJ<17>::vUnlock((__int64 *)&v20, v7);
  SEMOBJ<18>::SEMOBJ<18>(&v22, v2 + 4872);
  SEMOBJ<19>::SEMOBJ<19>(&v21, v4);
  for ( i = (_QWORD *)v4[481]; i; i = (_QWORD *)*i )
  {
    v20 = i;
    v10 = PDEVOBJ::prfntActive((PDEVOBJ *)&v20);
    Flink = v10->Flink;
    while ( Flink != v10 )
    {
      if ( Flink[-36].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(W32GetSessionState(v12, v11) + 96) + 24152LL) )
      {
        Flink[-39].Blink = 0LL;
      }
      Flink = Flink->Flink;
      v10 = PDEVOBJ::prfntActive((PDEVOBJ *)&v20);
    }
    v14 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v20);
    v16 = v14->Flink;
    while ( v16 != v14 )
    {
      if ( v16[-36].Flink == *(_LIST_ENTRY **)(*(_QWORD *)(W32GetSessionState(v15, v8) + 96) + 24152LL) )
      {
        v16[-39].Blink = 0LL;
      }
      v16 = v16->Flink;
      v14 = PDEVOBJ::prfntInactive((PDEVOBJ *)&v20);
    }
  }
  v17 = v21;
  if ( v21 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"DriverMgmt", v21);
    v18 = GreGetCurrentThreadCrossSessionCheck();
    if ( v18 )
    {
      if ( (*((_BYTE *)v18 + 27))-- == 1 )
      {
        *(_QWORD *)v18 &= ~0x80000uLL;
      }
      if ( !*(_QWORD *)v18 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v17);
  }
  SEMOBJ<18>::vUnlock(&v22, v8);
}
