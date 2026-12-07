/*
 * XREFs of VrpPreRenameKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 */

__int64 __fastcall VrpPreRenameKey(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 *v4; // rcx
  GUID ActivityId; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v8; // [rsp+60h] [rbp-38h]
  __int64 v9; // [rsp+68h] [rbp-30h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  _DWORD v11[2]; // [rsp+78h] [rbp-20h] BYREF

  v2 = 0;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v3 = *(_QWORD *)(a1 + 24);
  if ( (*(_DWORD *)(v3 + 36) & 0x20000000) != 0 )
  {
    if ( (unsigned int)dword_140E0A6B0 > 5 )
    {
      if ( *(_QWORD *)(v3 + 24) )
      {
        v4 = (__int64 *)(v3 + 16);
      }
      else
      {
        v4 = &EmptyUnicodeString;
      }
      v9 = 2LL;
      v8 = v11;
      v10 = v4[1];
      v11[0] = *(unsigned __int16 *)v4;
      v11[1] = 0;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, &byte_14005AF97, &ActivityId, 0LL, 4, v7);
    }
    return (unsigned int)-1073741790;
  }
  return v2;
}
