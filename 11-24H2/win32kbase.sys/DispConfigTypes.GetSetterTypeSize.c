/*
 * XREFs of ?GetSetterTypeSize@DispConfigTypes@@YAKW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DrvDisplayConfigSetDeviceInfo
 *     NtUserDisplayConfigSetDeviceInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall DispConfigTypes::GetSetterTypeSize(DispConfigTypes *this, enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  if ( (int)this > -16 )
  {
    if ( (_DWORD)this == -6 )
    {
      return 28LL;
    }
    if ( (_DWORD)this != -4 && (_DWORD)this != 5 && (_DWORD)this != 8 && (_DWORD)this != 10 )
    {
      if ( (_DWORD)this == 13 )
      {
        return 312LL;
      }
      if ( (_DWORD)this != 16 && (_DWORD)this != 17 )
      {
        return 0LL;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -16 )
    {
      return 68LL;
    }
    if ( (_DWORD)this != -43 && (_DWORD)this != -41 && (_DWORD)this != -40 )
    {
      if ( (_DWORD)this == -38 )
      {
        return 28LL;
      }
      if ( (_DWORD)this != -35 && (_DWORD)this != -27 )
      {
        if ( (_DWORD)this == -23 )
        {
          return 48LL;
        }
        if ( (_DWORD)this != -19 )
        {
          if ( (_DWORD)this == -18 )
          {
            return 28LL;
          }
          return 0LL;
        }
      }
    }
  }
  return 24LL;
}
