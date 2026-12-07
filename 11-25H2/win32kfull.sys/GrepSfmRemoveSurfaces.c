/*
 * XREFs of GrepSfmRemoveSurfaces
 * Callers:
 *     <none>
 * Callees:
 *     ?bhLSurfDestroyLogicalSurfaceObject@@YAHPEAVSFMLOGICALSURFACE@@H@Z
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?StopSfmStateTracking@SFMLOGICALSURFACE@@QEAAJPEAUHDEV__@@PEAUSfmState@@@Z
 *     SFMLOGICALSURFACEREF_vDestructor
 */

struct Gre::Base::SESSION_GLOBALS *__fastcall GrepSfmRemoveSurfaces(Gre::Base *a1)
{
  struct Gre::Base::SESSION_GLOBALS *result; // rax
  struct Gre::Base::SESSION_GLOBALS *v2; // rsi
  struct Gre::Base::SESSION_GLOBALS **v3; // rcx
  struct Gre::Base::SESSION_GLOBALS *v4; // rdi
  SFMLOGICALSURFACE *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdx
  int v8; // eax
  struct SFMLOGICALSURFACE *v9; // rbx
  _OWORD v10[2]; // [rsp+20h] [rbp-38h] BYREF
  OBJECT *v11; // [rsp+40h] [rbp-18h]
  int v12; // [rsp+48h] [rbp-10h]

  result = Gre::Base::Globals(a1);
  v2 = result;
  v3 = (struct Gre::Base::SESSION_GLOBALS **)(*((_QWORD *)result + 529) + 40LL);
  v4 = *v3;
  if ( *v3 != (struct Gre::Base::SESSION_GLOBALS *)v3 )
  {
    do
    {
      v5 = (struct Gre::Base::SESSION_GLOBALS *)((char *)v4 - 32);
      v6 = *((_QWORD *)v4 - 4);
      v4 = *(struct Gre::Base::SESSION_GLOBALS **)v4;
      memset(v10, 0, sizeof(v10));
      PushThreadGuardedObject(
        (__int64)v10,
        (__int64)v10,
        (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
      v11 = 0LL;
      v12 = 0;
      if ( v6 )
      {
        LOBYTE(v7) = 18;
        v11 = (OBJECT *)HmgLock(v6, v7);
        if ( v11 )
        {
          v8 = *((_DWORD *)v5 + 61);
          if ( (v8 & 0x10) != 0 )
          {
            *((_DWORD *)v5 + 61) = v8 & 0xFFFFFFEF;
          }
          else
          {
            *((_DWORD *)v5 + 62) = 0;
          }
          SFMLOGICALSURFACE::StopSfmStateTracking(v5, 0LL, *((struct SfmState **)v2 + 529));
          v9 = v11;
          if ( v11 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v11);
          }
          v11 = 0LL;
          bhLSurfDestroyLogicalSurfaceObject(v9, 1);
        }
      }
      SFMLOGICALSURFACEREF_vDestructor((__int64)v10);
      PopThreadGuardedObject((__int64)v10);
      result = (struct Gre::Base::SESSION_GLOBALS *)(*((_QWORD *)v2 + 529) + 40LL);
    }
    while ( v4 != result );
  }
  return result;
}
