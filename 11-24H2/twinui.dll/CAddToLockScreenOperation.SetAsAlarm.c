/*
 * XREFs of ?SetAsAlarm@CAddToLockScreenOperation@@QEAAJPEAW4AlarmAccessStatus@Background@ApplicationModel@Windows@@@Z
 * Callers:
 *     _lambda_0e153ef6b42f99a28055a976238d06b8_::operator()
 * Callees:
 *     ?_AlarmSlotFull@CAddToLockScreenOperation@@AEAAJPEAHPEAPEAG@Z
 *     ?_GetDisplayName@CAddToLockScreenOperation@@AEAAJPEAGPEAPEAG@Z
 *     ?_LockScreenFull@CAddToLockScreenOperation@@AEAAJPEAH@Z
 *     ?_SetAsAlarmApp@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?_SetConsentShownFlag@CAddToLockScreenOperation@@AEAAJH@Z
 *     ?AppOnLockScreen@@YAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH2PEAI@Z
 *     ?IsAOAC@@YA_NXZ
 *     ?LockScreenConsentAlreadyShown@@YAJPEBGHPEAH@Z
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 */

__int64 __fastcall CAddToLockScreenOperation::SetAsAlarm(
        CAddToLockScreenOperation *this,
        enum Windows::ApplicationModel::Background::AlarmAccessStatus *a2)
{
  __int64 v4; // rcx
  int DisplayName; // ebx
  _DWORD *v6; // rsi
  const WCHAR *v7; // rcx
  __int64 v8; // rcx
  CAddToLockScreenOperation *v9; // rcx
  CAddToLockScreenOperation *v10; // rcx
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  int v14; // [rsp+40h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int16 *v16; // [rsp+50h] [rbp-18h] BYREF
  int v17; // [rsp+A0h] [rbp+38h] BYREF
  int v18; // [rsp+A8h] [rbp+40h] BYREF
  int v19; // [rsp+B0h] [rbp+48h] BYREF
  int v20; // [rsp+B8h] [rbp+50h] BYREF

  *(_DWORD *)a2 = 0;
  v17 = 0;
  v4 = *((_QWORD *)this + 3);
  v19 = 0;
  v18 = 0;
  DisplayName = AppOnLockScreen(v4, 0x10u, &v17, &v19, (unsigned int *)&v18);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v17 )
  {
    v6 = (_DWORD *)((char *)this + 12);
    *((_DWORD *)this + 3) = ((unsigned __int8)IsAOAC() ^ 1) + 1;
    goto LABEL_17;
  }
  v7 = (const WCHAR *)*((_QWORD *)this + 3);
  v17 = 0;
  DisplayName = LockScreenConsentAlreadyShown(v7, 1, (unsigned int *)&v17);
  if ( DisplayName < 0 )
  {
    return (unsigned int)DisplayName;
  }
  if ( v17 )
  {
    *((_DWORD *)this + 3) = 3;
    v6 = (_DWORD *)((char *)this + 12);
LABEL_17:
    if ( *v6 )
    {
      *(_DWORD *)a2 = *v6;
      return (unsigned int)CAddToLockScreenOperation::_SetConsentShownFlag(this);
    }
    return (unsigned int)DisplayName;
  }
  v8 = *((_QWORD *)this + 3);
  v17 = 0;
  v20 = 0;
  DisplayName = AppOnLockScreen(v8, 2u, &v20, &v19, (unsigned int *)&v18);
  if ( DisplayName >= 0 )
  {
    if ( v20 || (DisplayName = CAddToLockScreenOperation::_LockScreenFull(this, &v17), DisplayName >= 0) )
    {
      v18 = 0;
      v16 = 0LL;
      DisplayName = CAddToLockScreenOperation::_AlarmSlotFull(v9, &v18, &v16);
      if ( DisplayName >= 0 )
      {
        v11 = (unsigned __int16 *)*((_QWORD *)this + 3);
        pv = 0LL;
        DisplayName = CAddToLockScreenOperation::_GetDisplayName(v10, v11, (unsigned __int16 **)&pv);
        if ( DisplayName >= 0 )
        {
          v12 = *((_QWORD *)this + 2);
          v20 = 0;
          v14 = 0;
          DisplayName = ShowAddToLockScreenDialog(v12, (const unsigned __int16 *)pv, v16, v17, 1, v18, &v20, &v14);
          if ( DisplayName >= 0 )
          {
            if ( v20 )
            {
              DisplayName = CAddToLockScreenOperation::_SetAsAlarmApp((const unsigned __int16 **)this, v17);
            }
            else
            {
              *((_DWORD *)this + 3) = v14 == 0 ? 3 : 0;
            }
          }
          CoTaskMemFree(pv);
          v6 = (_DWORD *)((char *)this + 12);
          if ( DisplayName >= 0 )
          {
            goto LABEL_17;
          }
        }
      }
    }
  }
  return (unsigned int)DisplayName;
}
