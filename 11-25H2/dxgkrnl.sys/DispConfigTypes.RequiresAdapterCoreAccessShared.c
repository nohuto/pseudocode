/*
 * XREFs of ?RequiresAdapterCoreAccessShared@DispConfigTypes@@YA_NW4DISPLAYCONFIG_DEVICE_INFO_TYPE@@@Z
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     <none>
 */

char __fastcall DispConfigTypes::RequiresAdapterCoreAccessShared(
        DispConfigTypes *this,
        enum DISPLAYCONFIG_DEVICE_INFO_TYPE a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rax
  int v5; // eax

  if ( (int)this <= 6 )
  {
    v2 = (unsigned int)((_DWORD)this + 47);
    if ( (unsigned int)v2 > 0x35 )
    {
      return 0;
    }
    v3 = 0x22002000104001LL;
    return _bittest64(&v3, v2) != 0;
  }
  if ( (unsigned int)this <= 0xF )
  {
    v5 = 35456;
    if ( _bittest(&v5, (unsigned int)this) )
    {
      return 1;
    }
  }
  return (_DWORD)this == 100;
}
