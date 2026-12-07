/*
 * XREFs of ?OnRIMDeviceOpened@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRimDeviceOpened@CTouchProcessor@@QEAAXPEAX@Z
 *     IsPublicPointerDevice
 */

__int64 __fastcall CHidInput::OnRIMDeviceOpened(CHidInput *this, struct DEVICEINFO *a2)
{
  unsigned int v2; // ebx
  void *v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  CTouchProcessor *v8; // rcx

  v2 = 0;
  if ( (*((_DWORD *)a2 + 46) & 0x80u) != 0 )
  {
    v5 = *(void **)a2;
    if ( *(_QWORD *)(W32GetUserSessionState(this, a2) + 3256) )
    {
      W32GetUserSessionState(v7, v6);
      CTouchProcessor::OnRimDeviceOpened(v8, v5);
    }
  }
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    return (unsigned int)++*((_DWORD *)this + 332);
  }
  return v2;
}
