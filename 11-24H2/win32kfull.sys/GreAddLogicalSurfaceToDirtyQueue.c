/*
 * XREFs of GreAddLogicalSurfaceToDirtyQueue
 * Callers:
 *     ?bSpDwmNotifyDirty@@YAHPEAUHSPRITE__@@PEAVSFMLOGICALSURFACE@@K_K@Z
 *     ?GrepUpdateSpriteImpl@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?SpDdNotifyFullscreenSpriteUpdate@@YAJAEAVXDCOBJ@@PEAX@Z
 *     GreAddBitmapD3DDirtyRgn
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SFMLOGICALSURFACEREF_vDestructor
 */

__int64 __fastcall GreAddLogicalSurfaceToDirtyQueue(Gre::Base *a1, unsigned int a2, __int64 a3)
{
  struct Gre::Base::SESSION_GLOBALS *v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // esi
  _OWORD v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h]
  int v15; // [rsp+48h] [rbp-B8h]
  _DWORD v16[4]; // [rsp+50h] [rbp-B0h] BYREF
  Gre::Base *v17; // [rsp+60h] [rbp-A0h]
  unsigned int v18; // [rsp+68h] [rbp-98h]
  __int64 v19; // [rsp+70h] [rbp-90h]

  v6 = Gre::Base::Globals(a1);
  memset_0(v16, 0, 0x438uLL);
  v16[0] = 6;
  v18 = a2;
  v17 = a1;
  v19 = a3;
  v7 = *((_QWORD *)v6 + 529) + 32LL;
  if ( *((_QWORD *)v6 + 529) != -32LL )
  {
    GreAcquirePushLockExclusive(v7);
  }
  memset(v13, 0, sizeof(v13));
  PushThreadGuardedObject(
    (__int64)v13,
    (__int64)v13,
    (__int64)UnexpectedThreadTerminationHandler<SFMLOGICALSURFACEREF>::OnUnexpectedThreadTerminationStatic);
  v14 = 0LL;
  v15 = 0;
  if ( a1 && (LOBYTE(v8) = 18, v9 = HmgLock((__int64)a1, v8), (v14 = v9) != 0) )
  {
    v10 = v9 + 256;
    if ( v9 != -256 )
    {
      GreAcquirePushLockExclusive(v9 + 256);
      v9 = v14;
    }
    EtwGdiSysMemToken((unsigned __int8)-__CFSHR__(*(_DWORD *)(v9 + 244), 2), a2, (__int64)v17, v19);
    if ( __CFSHR__(*(_DWORD *)(v14 + 244), 2) )
    {
      v11 = SfmTokenArray::AddNotificationToken(*((_QWORD *)v6 + 529), (__int64)v16);
      if ( !v11 )
      {
        SfmSignalTokenEvent();
      }
    }
    else
    {
      v11 = SfmTokenArray::AddNotificationToken(v14 + 216, (__int64)v16);
    }
    if ( v10 )
    {
      GreReleasePushLockExclusive(v10);
    }
  }
  else
  {
    v11 = -1073741816;
  }
  SFMLOGICALSURFACEREF_vDestructor((__int64)v13);
  PopThreadGuardedObject((__int64)v13);
  if ( v7 )
  {
    GreReleasePushLockExclusive(v7);
  }
  return v11;
}
