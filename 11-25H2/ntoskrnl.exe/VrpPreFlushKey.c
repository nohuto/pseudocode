/*
 * XREFs of VrpPreFlushKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 */

__int64 __fastcall VrpPreFlushKey(__int64 a1, __int64 a2)
{
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+40h] [rbp-38h] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    if ( (unsigned int)dword_140E0A6B0 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, byte_14005B0A0, &ActivityId, 0LL, 2, v5);
    }
    return 3221226755LL;
  }
  else
  {
    if ( (unsigned int)dword_140E0A6B0 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, (char *)&dword_14005B07E + 1, &ActivityId, 0LL, 2, v5);
    }
    return 0LL;
  }
}
