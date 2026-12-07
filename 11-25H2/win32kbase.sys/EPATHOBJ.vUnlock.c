/*
 * XREFs of ?vUnlock@EPATHOBJ@@QEAAXXZ
 * Callers:
 *     ??1EPATHOBJGC@@QEAA@XZ
 *     ??1PATHMEMOBJ@@QEAA@XZ
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?vThreadCleanup@THREAD_GUARDED_EPATHOBJ@@CAXPEAVEPATHOBJ@@@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0BEAAA@$0BEA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?vFreeBlocks@PATH_CORE@@QEAAXXZ
 *     HmgRemoveObject
 */

void __fastcall EPATHOBJ::vUnlock(EPATHOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  struct _BASEOBJECT *v7; // rbx
  __int64 v8; // rdi
  __int64 SessionState; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9

  v5 = *((_QWORD *)this + 1);
  if ( v5 )
  {
    if ( (*(_DWORD *)(v5 + 88) & 1) == 0 )
    {
      *(_DWORD *)(v5 + 96) = *((_DWORD *)this + 1);
      v6 = *((_QWORD *)this + 1);
      *(_DWORD *)(v6 + 92) = *(_DWORD *)this;
      v7 = (struct _BASEOBJECT *)*((_QWORD *)this + 1);
      v8 = *(_QWORD *)v7;
      SessionState = W32GetSessionState(v6, a2, a3, a4);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v7, 0LL);
      if ( HmgRemoveObject(v8, 0LL, 0LL, 1LL, 7, 0LL) )
      {
        PATH_CORE::vFreeBlocks((char **)(*((_QWORD *)this + 1) + 24LL), v10, v11, v12);
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(*((void **)this + 1), v13, v14, v15);
      }
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
