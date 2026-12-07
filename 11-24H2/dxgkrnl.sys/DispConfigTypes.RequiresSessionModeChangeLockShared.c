/*
 * XREFs of ?RequiresSessionModeChangeLockShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline
 */

bool __fastcall DispConfigTypes::RequiresSessionModeChangeLockShared(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( (int)this > -2 )
  {
    v4 = (_DWORD)this - 7;
    if ( !v4 )
    {
      return 1;
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return 1;
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return 1;
    }
    v9 = v8 - 4;
    if ( !v9 )
    {
      return 1;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      return 1;
    }
    return v10 == 1;
  }
  else
  {
    switch ( (_DWORD)this )
    {
      case 0xFFFFFFFE:
        return (unsigned int)Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline() != 0;
      case 0xFFFFFFD8:
      case 0xFFFFFFDA:
      case 0xFFFFFFDB:
        return 1;
      case 0xFFFFFFE2:
        return (unsigned int)Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline() != 0;
      case 0xFFFFFFE5:
        return 1;
      case 0xFFFFFFEB:
        return (unsigned int)Feature_UseIntermediaryColorServer__private_IsEnabledDeviceUsageNoInline() != 0;
      case 0xFFFFFFEE:
        return 1;
    }
    return (_DWORD)this == -16;
  }
}
