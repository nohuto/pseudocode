/*
 * XREFs of ?AllowInAnySession@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     ?DrvDisplayConfigGetDeviceInfoInternal@@YAJPEAUDISPLAYCONFIG_DEVICE_INFO_HEADER@@_N@Z
 *     ?RequiresUserCritShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 *     NtUserDisplayConfigGetDeviceInfo
 * Callees:
 *     <none>
 */

char __fastcall DispConfigTypes::AllowInAnySession(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  if ( (int)this <= -11 )
  {
    return (_DWORD)this == -11
        || (_DWORD)this == -39
        || (_DWORD)this == -30
        || (_DWORD)this == -25
        || (_DWORD)this == -24
        || (_DWORD)this == -22
        || (_DWORD)this == -21
        || (_DWORD)this == -20
        || (_DWORD)this == -15
        || (_DWORD)this == -13;
  }
  if ( (_DWORD)this == -10
    || (_DWORD)this == -8
    || (_DWORD)this == -7
    || (_DWORD)this == -2
    || (_DWORD)this == 2
    || (_DWORD)this == 3
    || (_DWORD)this == 4
    || (_DWORD)this == 6 )
  {
    return 1;
  }
  return (_DWORD)this == 100;
}
