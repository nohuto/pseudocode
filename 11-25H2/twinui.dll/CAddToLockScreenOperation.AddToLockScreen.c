/*
 * XREFs of ?AddToLockScreen@CAddToLockScreenOperation@@QEAAJPEAW4BackgroundAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_78cf7a00bfb601272913a3eb9a9d9c5d_::operator()
 * Callees:
 *     ?_AddToLockScreen@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z
 *     ?_RemoveFromLockScreen@CAddToLockScreenOperation@@AEAAJXZ
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_UpgradeToNCB@CAddToLockScreenOperation@@AEAAJPEBGPEAH@Z
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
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
  __int64 v15; // rcx
  int v17; // [rsp+40h] [rbp-30h] BYREF
  int v18; // [rsp+44h] [rbp-2Ch] BYREF
  unsigned int v19; // [rsp+48h] [rbp-28h] BYREF
  int v20; // [rsp+4Ch] [rbp-24h] BYREF
  unsigned int v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+54h] [rbp-1Ch] BYREF
  _EVENT_DATA_DESCRIPTOR pv; // [rsp+58h] [rbp-18h] BYREF

  *(_DWORD *)a2 = 0;
  v18 = 0;
  v19 = 0;
  v4 = *((_QWORD *)this + 3);
  v21 = 0;
  DisplayName = AppOnLockScreen(v4, 2u, &v18, &v19, &v21);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v18 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &LockScreen_AddReturnedCachedValue,
        v6,
        1u,
        &pv);
    }
    v7 = (const unsigned __int16 *)v19;
    v8 = (_DWORD *)((char *)this + 8);
    *((_DWORD *)this + 2) = 2 - (v19 != 0);
    if ( !(_DWORD)v7 && IsNCBAvailableForApp(*((const unsigned __int16 **)this + 3), v7) )
    {
      v10 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      v17 = 0;
      DisplayName = CAddToLockScreenOperation::_UpgradeToNCB(v9, v10, &v17);
      if ( DisplayName < 0 )
      {
        return (unsigned int)DisplayName;
      }
      if ( v17 )
      {
        *v8 = 1;
      }
    }
LABEL_25:
    if ( DisplayName < 0 )
    {
      return (unsigned int)DisplayName;
    }
    goto LABEL_26;
  }
  v11 = (const WCHAR *)*((_QWORD *)this + 3);
  v17 = 0;
  DisplayName = LockScreenConsentAlreadyShown(v11, 0, (unsigned int *)&v17);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( !v17 )
  {
    v17 = 0;
    DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v17);
    if ( DisplayName < 0 )
    {
      return (unsigned int)DisplayName;
    }
    v14 = (unsigned __int16 *)*((_QWORD *)this + 3);
    pv.Ptr = 0LL;
    DisplayName = CAddToLockScreenOperation::_GetDisplayName(v13, v14, (unsigned __int16 **)&pv);
    if ( DisplayName < 0 )
    {
      return (unsigned int)DisplayName;
    }
    v15 = *((_QWORD *)this + 2);
    v20 = 0;
    v22 = 0;
    DisplayName = ShowAddToLockScreenDialog(v15, (const unsigned __int16 *)pv.Ptr, 0LL, v17, 0, 0, &v20, &v22);
    if ( DisplayName >= 0 )
    {
      if ( v20 )
      {
        DisplayName = CAddToLockScreenOperation::_AddToLockScreen((const unsigned __int16 **)this, v17);
      }
      else
      {
        if ( (int)AppOnLockScreen(*((_QWORD *)this + 3), 2u, &v18, &v19, &v21) >= 0 && v18 )
        {
          CAddToLockScreenOperation::_RemoveFromLockScreen(this);
        }
        *((_DWORD *)this + 2) = v22 == 0 ? 3 : 0;
      }
    }
    CoTaskMemFree((LPVOID)pv.Ptr);
    v8 = (_DWORD *)((char *)this + 8);
    goto LABEL_25;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &LockScreen_AddReturnedCachedValue,
      v12,
      1u,
      &pv);
  }
  v8 = (_DWORD *)((char *)this + 8);
  *((_DWORD *)this + 2) = 3;
LABEL_26:
  if ( *v8 )
  {
    *(_DWORD *)a2 = *v8;
    return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this);
  }
  return (unsigned int)DisplayName;
}
