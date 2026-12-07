/*
 * XREFs of ?GetGuid@CRegistryVerbArray@@QEAAJHPEBGPEAU_GUID@@@Z
 * Callers:
 *     ?_IsAsyncStateHandler@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callees:
 *     __security_check_cookie
 *     DSA_GetItemPtr
 *     memset_0
 */

__int64 __fastcall CRegistryVerbArray::GetGuid(HDSA *this, int a2, const unsigned __int16 *a3, struct _GUID *a4)
{
  unsigned int v8; // edi
  HKEY v9; // rbx
  int ValueW; // eax
  bool v11; // sf
  DWORD pcbData[4]; // [rsp+40h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+50h] [rbp-88h] BYREF

  *a4 = GUID_NULL;
  v8 = 0;
  if ( !*((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) )
  {
    return 2147943568LL;
  }
  v9 = (HKEY)*((_QWORD *)DSA_GetItemPtr(*this, a2) + 1);
  memset_0(sz, 0, 0x4EuLL);
  pcbData[0] = 78;
  ValueW = RegGetValueW(v9, 0LL, a3, 2u, 0LL, sz, pcbData);
  v11 = ValueW < 0;
  if ( ValueW )
  {
    sz[0] = 0;
    if ( ValueW > 0 )
    {
      ValueW = (unsigned __int16)ValueW | 0x80070000;
      v11 = ValueW < 0;
    }
  }
  if ( !v11 )
  {
    ValueW = CLSIDFromString(sz, a4);
  }
  if ( ValueW < 0 )
  {
    return (unsigned int)ValueW;
  }
  return v8;
}
