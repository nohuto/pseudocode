/*
 * XREFs of ?RequiresAdapterCoreAccessExclusive@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

bool __fastcall DispConfigTypes::RequiresAdapterCoreAccessExclusive(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx

  if ( (int)this > -16 )
  {
    v4 = (_DWORD)this - 8;
    if ( !v4 )
    {
      return 1;
    }
    v5 = v4 - 2;
    if ( !v5 )
    {
      return 1;
    }
    v6 = v5 - 3;
    if ( !v6 )
    {
      return 1;
    }
    v7 = v6 - 3;
    if ( !v7 )
    {
      return 1;
    }
    return v7 == 1;
  }
  else
  {
    if ( (_DWORD)this == -16 || (_DWORD)this == -41 || (_DWORD)this == -40 || (_DWORD)this == -38 || (_DWORD)this == -23 )
    {
      return 1;
    }
    return (_DWORD)this == -18;
  }
}
