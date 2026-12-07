/*
 * XREFs of GreSfmGetDirtyRgn
 * Callers:
 *     NtGdiHLSurfGetInformation
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 */

__int64 __fastcall GreSfmGetDirtyRgn(
        Gre::Base *a1,
        int *a2,
        HRGN *a3,
        HRGN *a4,
        HRGN *a5,
        HRGN *a6,
        struct _POINTL *a7,
        int *a8,
        int *a9)
{
  __int64 v13; // rdi
  Gre::Base *v14; // rcx
  __int64 v15; // rdx
  struct SFMLOGICALSURFACE *v16; // rcx
  unsigned int DirtyRgn; // eax
  unsigned int v18; // ebx
  struct _GRETHREAD *v19; // rax
  _OWORD v22[2]; // [rsp+50h] [rbp-38h] BYREF
  struct SFMLOGICALSURFACE *v23; // [rsp+70h] [rbp-18h]

  if ( a3 )
  {
    *a3 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v13 = *(_QWORD *)Gre::Base::Globals(a1) + 520LL;
  GreAcquireSemaphoreSharedInternal(v13);
  GrepAcquireLockValidate<7>();
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( *((_QWORD *)Gre::Base::Globals(v14) + 17) )
    {
      memset(v22, 0, sizeof(v22));
      PushThreadGuardedObject(
        (__int64)v22,
        (__int64)v22,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      v16 = 0LL;
      v23 = 0LL;
      if ( a1
        && (LOBYTE(v15) = 18, v23 = (struct SFMLOGICALSURFACE *)HmgShareLockCheck((__int64)a1, v15), (v16 = v23) != 0LL) )
      {
        DirtyRgn = GrepSfmGetDirtyRgn(v23, a2, a3, a4, a5, a6, a7, a8, a9);
        v16 = v23;
        v18 = DirtyRgn;
      }
      else
      {
        v18 = -1073741816;
      }
      if ( v16 )
      {
        DEC_SHARE_REF_CNT((__int64)v16);
      }
      PopThreadGuardedObject((__int64)v22);
    }
    else
    {
      v18 = -1071775733;
    }
  }
  else
  {
    v18 = -1073741790;
  }
  EtwTraceGreLockReleaseSemaphore((__int64)L"DwmState", v13);
  v19 = GreGetCurrentThreadCrossSessionCheck();
  if ( v19 )
  {
    if ( (*((_BYTE *)v19 + 15))-- == 1 )
    {
      *(_QWORD *)v19 &= ~0x80uLL;
    }
    if ( !*(_QWORD *)v19 )
    {
      GrepOnAllLocksReleased();
    }
  }
  GreReleaseSemaphoreSharedInternal(v13);
  return v18;
}
