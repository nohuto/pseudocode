/*
 * XREFs of ?GetString@CRegistryVerbArray@@QEAAJHPEBGPEAPEAG@Z @ 0x1800D2F00
 * Callers:
 *     ?_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x1800D2E20 (-_IsDefaultVerb@CRegistryVerbsContextMenu@@AEAAHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

__int64 __fastcall CRegistryVerbArray::GetString(HDSA *this, int a2, const unsigned __int16 *a3, LPVOID *a4)
{
  unsigned int v5; // edi
  PVOID ItemPtr; // rax
  HKEY v9; // rbp
  LSTATUS ValueW; // eax
  signed int v11; // ebx
  bool v12; // sf
  unsigned __int16 *pvData; // rax
  DWORD pcbData[4]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-128h] BYREF

  v5 = 0;
  *a4 = 0LL;
  if ( !*((_QWORD *)DSA_GetItemPtr(*this, a2) + 1) )
    return 2147943568LL;
  ItemPtr = DSA_GetItemPtr(*this, a2);
  pcbData[0] = 256;
  v9 = (HKEY)*((_QWORD *)ItemPtr + 1);
  ValueW = RegGetValueW(v9, 0LL, L"DefaultAppliesTo", 2u, 0LL, Src, pcbData);
  v11 = ValueW;
  if ( ValueW && ValueW != 234 )
    goto LABEL_4;
  pvData = (unsigned __int16 *)CoTaskMemAlloc(pcbData[0]);
  *a4 = pvData;
  if ( !pvData )
  {
    v11 = 14;
    goto LABEL_4;
  }
  if ( v11 )
  {
    if ( RegGetValueW(v9, 0LL, L"DefaultAppliesTo", 2u, 0LL, pvData, pcbData) )
    {
      v11 = 1003;
      CoTaskMemFree(*a4);
    }
    else
    {
      v11 = 0;
    }
  }
  else
  {
    memcpy_0(pvData, Src, pcbData[0]);
  }
  v12 = v11 < 0;
  if ( v11 )
  {
LABEL_4:
    *a4 = 0LL;
    v12 = v11 < 0;
    if ( v11 > 0 )
    {
      v11 = (unsigned __int16)v11 | 0x80070000;
      v12 = v11 < 0;
    }
  }
  if ( v12 )
    return (unsigned int)v11;
  return v5;
}
