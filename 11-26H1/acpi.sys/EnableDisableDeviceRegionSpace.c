/*
 * XREFs of EnableDisableDeviceRegionSpace
 * Callers:
 *     EnableDisableDeviceTreeRegionSpace
 *     EnableDisableRegionSpacesForDevice
 * Callees:
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIGetNamedChild
 *     memset
 */

__int64 __fastcall EnableDisableDeviceRegionSpace(__int64 a1, unsigned int a2, char a3)
{
  __int64 v4; // rbp
  unsigned int v5; // ebx
  __int64 *v6; // rdi
  _QWORD v8[15]; // [rsp+20h] [rbp-78h] BYREF

  v4 = a2;
  v5 = 0;
  v6 = AMLIGetNamedChild(*(__int64 **)(a1 + 760), 1195725407);
  if ( v6 )
  {
    memset(v8, 0, 0x50uLL);
    v8[2] = v4;
    WORD1(v8[0]) = 1;
    WORD1(v8[5]) = 1;
    v8[7] = a3 != 0;
    v5 = AMLIEvalNameSpaceObject(v6, 0LL, 2, (__int64)v8);
    AMLIDereferenceHandleEx((volatile signed __int32 *)v6);
  }
  return v5;
}
