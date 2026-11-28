/*
 * XREFs of ?_GetAccessStatus@CLockScreenStatics@@AEAAJPEBGPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261F30
 * Callers:
 *     ?GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261200 (-GetAccessStatus@CLockScreenStatics@@UEAAJPEAW4BackgroundAccessStatus@Background@ApplicationMode.c)
 *     ?GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x180261260 (-GetAccessStatusForApplication@CLockScreenStatics@@UEAAJPEAUHSTRING__@@PEAW4BackgroundAccessStat.c)
 * Callees:
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x18025F728 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x18025F964 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z @ 0x180261D58 (-_CheckLockScreenCapable@CLockScreenStatics@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CLockScreenStatics::_GetAccessStatus(
        CLockScreenStatics *this,
        const unsigned __int16 *a2,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a3)
{
  int v5; // r9d
  CLockScreenStatics *v7; // [rsp+50h] [rbp+20h] BYREF
  int v8; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v9; // [rsp+68h] [rbp+38h] BYREF

  v7 = this;
  *(_DWORD *)a3 = 0;
  v5 = CLockScreenStatics::_CheckLockScreenCapable(this, a2);
  if ( v5 >= 0 )
  {
    LODWORD(v7) = 0;
    v8 = 0;
    v9 = 0;
    v5 = AppOnLockScreen((__int64)a2, 2u, &v7, &v8, &v9);
    if ( v5 >= 0 )
    {
      if ( (_DWORD)v7 )
      {
LABEL_6:
        *(_DWORD *)a3 = 2 - (v8 != 0);
        return (unsigned int)v5;
      }
      v5 = AppOnLockScreen((__int64)a2, 1u, &v7, &v8, &v9);
      if ( v5 >= 0 )
      {
        if ( (_DWORD)v7 )
          goto LABEL_6;
        LODWORD(v7) = 0;
        v5 = LockScreenConsentAlreadyShown((PCWSTR)a2, 0, (unsigned int *)&v7);
        if ( v5 >= 0 && (_DWORD)v7 )
          *(_DWORD *)a3 = 3;
      }
    }
  }
  return (unsigned int)v5;
}
