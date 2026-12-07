/*
 * XREFs of GreSfmRegisterLogicalSurfaceForSignaling
 * Callers:
 *     NtGdiHLSurfSetInformation
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$06P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?SignalOnDirty@SFMLOGICALSURFACE@@QEAAJH@Z
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreSfmRegisterLogicalSurfaceForSignaling(Gre::Base *a1, int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdx
  SFMLOGICALSURFACE *v6; // rax
  unsigned int v7; // ebx
  _OWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  SFMLOGICALSURFACE *v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+48h] [rbp-10h]

  v4 = *(_QWORD *)Gre::Base::Globals(a1) + 520LL;
  GreAcquireSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))GreAcquireSemaphoreInternal, v4);
  if ( (unsigned int)UserIsCurrentProcessDwm() )
  {
    memset(v9, 0, sizeof(v9));
    PushThreadGuardedObject(
      (__int64)v9,
      (__int64)v9,
      (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
    v10 = 0LL;
    v11 = 0;
    if ( a1 && (LOBYTE(v5) = 18, v6 = (SFMLOGICALSURFACE *)HmgLock((__int64)a1, v5), (v10 = v6) != 0LL) )
    {
      v7 = SFMLOGICALSURFACE::SignalOnDirty(v6, a2);
    }
    else
    {
      v7 = -1073741816;
    }
    SFMLOGICALSURFACEREF_vDestructor((__int64)v9);
    PopThreadGuardedObject((__int64)v9);
  }
  else
  {
    v7 = -1073741790;
  }
  if ( v4 )
  {
    GreReleaseSemaphoreCommon<7,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, v4);
  }
  return v7;
}
