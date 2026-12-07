/*
 * XREFs of ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 */

char __fastcall DispConfigTypes::RequiresUserCritShared(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  bool v3; // zf

  if ( (int)this <= -14 )
  {
    if ( (_DWORD)this == -14 )
    {
      return 0;
    }
    if ( (int)this <= -30 )
    {
      if ( (_DWORD)this != -30 )
      {
        if ( (_DWORD)this == -37 )
        {
          return 0;
        }
        if ( (_DWORD)this != -39 )
        {
          if ( (_DWORD)this == -36 || (_DWORD)this == -34 )
          {
            return 0;
          }
          v3 = (_DWORD)this == -33;
LABEL_11:
          if ( v3 )
          {
            return 0;
          }
          return DispConfigTypes::AllowInAnySession(this, a2) ^ 1;
        }
      }
      return 1;
    }
    if ( (_DWORD)this == -26 || (_DWORD)this == -25 )
    {
      return 0;
    }
    if ( (_DWORD)this == -21 || (_DWORD)this == -20 )
    {
      return 1;
    }
    return DispConfigTypes::AllowInAnySession(this, a2) ^ 1;
  }
  if ( (int)this > 7 )
  {
    if ( (_DWORD)this == 9 )
    {
      return 0;
    }
    if ( (_DWORD)this == 11 )
    {
      return 0;
    }
    a2 = (_DWORD)this - 12;
    if ( (_DWORD)this == 12 )
    {
      return 0;
    }
    v3 = a2 == DISPLAYCONFIG_DEVICE_INFO_GET_TARGET_PREFERRED_MODE;
    goto LABEL_11;
  }
  if ( (_DWORD)this == 7 || (_DWORD)this == -12 )
  {
    return 0;
  }
  if ( (_DWORD)this != -11 )
  {
    if ( (_DWORD)this == -9 || (_DWORD)this == -5 )
    {
      return 0;
    }
    if ( (_DWORD)this != -2 )
    {
      return DispConfigTypes::AllowInAnySession(this, a2) ^ 1;
    }
  }
  return 1;
}
