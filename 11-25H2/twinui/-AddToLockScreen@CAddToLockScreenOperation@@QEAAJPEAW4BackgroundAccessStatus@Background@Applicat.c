/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z @ 0x18025E5C0
 * Callers:
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator() @ 0x18025FD44 (_lambda_78cf7a00bfb601272913a3eb9a9d9c5d_--operator().c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z @ 0x18025E828 (-AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z.c)
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z @ 0x18025EA64 (-LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z.c)
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025ECFC (-_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z @ 0x18025EF40 (-_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z.c)
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z @ 0x18025EFDC (-_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z.c)
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ @ 0x18025F070 (-_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ.c)
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z @ 0x18025F1F0 (-_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z.c)
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z @ 0x18025F3FC (-_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z.c)
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x1802615B8 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180390A5C (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall CAddToLockScreenOperation::AddToLockScreen(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::BackgroundAccessStatus *a2)
{
  __int64 v4; // rcx
  int DisplayName; // edi
  __int64 v6; // r8
  const unsigned __int16 *v7; // rdx
  _DWORD *v8; // rsi
  CAddToLockScreenOperation *v9; // rcx
  const unsigned __int16 *v10; // rdx
  const WCHAR *v11; // rcx
  __int64 v12; // r8
  CAddToLockScreenOperation *v13; // rcx
  unsigned __int16 *v14; // rdx
  HWND v15; // rcx
  int v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+4Ch] [rbp-24h] BYREF
  int v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  LPVOID pv[2]; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v18 = 0;
  v19 = 0;
  v4 = *((_QWORD *)this + 3);
  v21 = 0;
  DisplayName = AppOnLockScreen(v4, 2LL, &v18, &v19, &v21);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( v18 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddReturnedCachedValue,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)pv);
    v7 = (const unsigned __int16 *)v19;
    v8 = (_DWORD *)((char *)this + 8);
    *((_DWORD *)this + 2) = 2 - (v19 != 0);
    if ( !(_DWORD)v7 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v7) )
    {
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      v17 = 0;
      DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v9, v10, &v17);
      if ( DisplayName < 0 )
        return (unsigned int)DisplayName;
      if ( v17 )
        *v8 = 1;
    }
LABEL_25:
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    goto LABEL_26;
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 3);
  v17 = 0;
  DisplayName = LockScreenConsentAlreadyShown(v11, 0, &v17);
  if ( DisplayName < 0 )
    return (unsigned int)DisplayName;
  if ( !v17 )
  {
    v17 = 0;
    DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v17);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    v14 = (unsigned __int16 *)*((_QWORD *)this + 3);
    pv[0] = 0LL;
    DisplayName = CAddToLockScreenOperation::_GetDisplayName(v13, v14, (unsigned __int16 **)pv);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    v15 = (HWND)*((_QWORD *)this + 2);
    v20 = 0;
    v22 = 0;
    DisplayName = ShowAddToLockScreenDialog(v15, (const unsigned __int16 *)pv[0], 0LL, v17, 0, 0, &v20, &v22);
    if ( DisplayName >= 0 )
    {
      if ( v20 )
      {
        DisplayName = CAddToLockScreenOperation::_AddToLockScreen(this, v17);
      }
      else
      {
        if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2LL, &v18, &v19, &v21) >= 0 && v18 )
          CAddToLockScreenOperation::_RemoveFromLockScreen(this);
        *((_DWORD *)this + 2) = v22 == 0 ? 3 : 0;
      }
    }
    CoTaskMemFree(pv[0]);
    v8 = (_DWORD *)((char *)this + 8);
    goto LABEL_25;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddReturnedCachedValue,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)pv);
  v8 = (_DWORD *)((char *)this + 8);
  *((_DWORD *)this + 2) = 3;
LABEL_26:
  if ( *v8 )
  {
    *(_DWORD *)a2 = *v8;
    return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this, 0);
  }
  return (unsigned int)DisplayName;
}
