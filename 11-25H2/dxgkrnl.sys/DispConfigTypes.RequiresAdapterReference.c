/*
 * XREFs of ?RequiresAdapterReference@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

bool __fastcall DispConfigTypes::RequiresAdapterReference(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  if ( (int)this <= -20 )
  {
    return (_DWORD)this != -20
        && (_DWORD)this != -22
        && (_DWORD)this != -39
        && (_DWORD)this != -36
        && (_DWORD)this != -35
        && (_DWORD)this != -34
        && (_DWORD)this != -24;
  }
  if ( (_DWORD)this == -19 || (_DWORD)this == -14 || (_DWORD)this == -13 || (_DWORD)this == -6 || (_DWORD)this == -5 )
  {
    return 0;
  }
  return (_DWORD)this != 3;
}
