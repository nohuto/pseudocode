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

void __fastcall EPATHOBJ::vUnlock(EPATHOBJ *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  struct _BASEOBJECT *v4; // rbx
  __int64 v5; // rdi
  __int64 SessionState; // rax

  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 88) & 1) == 0 )
    {
      *(_DWORD *)(v2 + 96) = *((_DWORD *)this + 1);
      v3 = *((_QWORD *)this + 1);
      *(_DWORD *)(v3 + 92) = *(_DWORD *)this;
      v4 = (struct _BASEOBJECT *)*((_QWORD *)this + 1);
      v5 = *(_QWORD *)v4;
      SessionState = W32GetSessionState(v3);
      HmgDecrementShareReferenceCountExFastOpt(*(struct Gre::Base::SESSION_GLOBALS **)(SessionState + 88), v4, 0LL);
      if ( HmgRemoveObject(v5, 0, 0, 1, 7, 0LL) )
      {
        PATH_CORE::vFreeBlocks((char **)(*((_QWORD *)this + 1) + 24LL));
        FreeIsolatedType<NSInstrumentation::CTypeIsolation<81920,320>>(*((void **)this + 1));
      }
    }
    *((_QWORD *)this + 1) = 0LL;
  }
}
