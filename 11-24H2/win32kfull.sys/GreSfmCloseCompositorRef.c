/*
 * XREFs of GreSfmCloseCompositorRef
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GrepAcquireLockValidate@$03@@YAXXZ
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0GreAcquireUnownedDMCLockShared@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1ENTER_GRE_DWM_CRIT@@QEAA@XZ
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     IsDwmActive
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreSfmCloseCompositorRef(Gre::Base *a1, __int64 a2)
{
  struct Gre::Base::SESSION_GLOBALS *v4; // rbx
  Gre::Base *v5; // rcx
  __int64 v6; // rdx
  OBJECT *v7; // rax
  Gre::Base *v8; // rcx
  OBJECT *v9; // rdi
  __int64 v10; // rbx
  int v11; // eax
  struct Gre::Base::SESSION_GLOBALS *v13; // rax
  unsigned int v14; // esi
  struct SFMLOGICALSURFACE *v15; // rdi
  _OWORD v17[2]; // [rsp+20h] [rbp-29h] BYREF
  OBJECT *v18; // [rsp+40h] [rbp-9h]
  int v19; // [rsp+48h] [rbp-1h]
  _BYTE v20[16]; // [rsp+50h] [rbp+7h] BYREF
  __int64 v21; // [rsp+60h] [rbp+17h] BYREF
  __int64 v22; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v23; // [rsp+70h] [rbp+27h]
  __int64 v24; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+37h] BYREF
  __int64 v26; // [rsp+88h] [rbp+3Fh] BYREF
  Gre::Base *v27; // [rsp+B0h] [rbp+67h] BYREF

  v27 = a1;
  v4 = Gre::Base::Globals(a1);
  GreAcquireUnownedDMCLockShared::GreAcquireUnownedDMCLockShared((GreAcquireUnownedDMCLockShared *)v20, v4);
  SEMOBJ<2>::SEMOBJ<2>(&v21, v4);
  SEMOBJ<3>::SEMOBJ<3>(&v22, v4);
  v23 = *((_QWORD *)a1 + 7);
  GreAcquireSemaphoreInternal(v23);
  GrepAcquireLockValidate<4>();
  SEMOBJ<6>::SEMOBJ<6>(&v24, v4);
  SEMOBJ<7>::SEMOBJ<7>(&v25, v4);
  SEMOBJ<8>::SEMOBJ<8>(&v26, (__int64)&v27);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    if ( IsDwmActive(v5) )
    {
      memset(v17, 0, sizeof(v17));
      PushThreadGuardedObject(
        (__int64)v17,
        (__int64)v17,
        (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
      v18 = 0LL;
      v19 = 0;
      if ( a2 && (LOBYTE(v6) = 18, v7 = (OBJECT *)HmgLock(a2, v6), v18 = v7, (v9 = v7) != 0LL) )
      {
        v10 = (__int64)v7 + 256;
        if ( v7 != (OBJECT *)-256LL )
        {
          GreAcquirePushLockExclusive((__int64)v7 + 256);
        }
        v11 = *((_DWORD *)v9 + 61);
        if ( (v11 & 8) == 0 || (v11 & 0x10) != 0 )
        {
          v14 = -2147020579;
        }
        else if ( (*((_DWORD *)v9 + 62))-- == 1 )
        {
          v13 = Gre::Base::Globals(v8);
          SFMLOGICALSURFACE::StopSfmStateTracking(
            v9,
            (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))a1,
            *((struct SfmState **)v13 + 529));
          v14 = 0;
          if ( *((_WORD *)v9 + 6) == 1 && !*((_DWORD *)v9 + 2) )
          {
            if ( v10 )
            {
              GreReleasePushLockExclusive(v10);
              v10 = 0LL;
            }
            v15 = v18;
            if ( v18 )
            {
              OBJECT::InterlockedDecrementExclusiveLockCount(v18);
            }
            v18 = 0LL;
            if ( !(unsigned int)bhLSurfDestroyLogicalSurfaceObject(v15, 1) )
            {
              v14 = -1073741823;
            }
          }
        }
        else
        {
          v14 = 0;
        }
        if ( v10 )
        {
          GreReleasePushLockExclusive(v10);
        }
      }
      else
      {
        v14 = -1073741816;
      }
      SFMLOGICALSURFACEREF_vDestructor((__int64)v17);
      PopThreadGuardedObject((__int64)v17);
    }
    else
    {
      v14 = -1071775733;
    }
  }
  else
  {
    v14 = -1073741790;
  }
  ENTER_GRE_DWM_CRIT::~ENTER_GRE_DWM_CRIT((ENTER_GRE_DWM_CRIT *)v20);
  return v14;
}
