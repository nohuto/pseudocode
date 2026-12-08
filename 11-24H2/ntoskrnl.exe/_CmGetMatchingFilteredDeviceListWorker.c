/*
 * XREFs of _CmGetMatchingFilteredDeviceListWorker
 * Callers:
 *     _CmGetMatchingFilteredDeviceList
 * Callees:
 *     _CmGetDeviceRelationsList
 *     _CmGetMatchingDeviceListForSubkey
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetMatchingFilteredDeviceListWorker(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 (__fastcall *a4)(),
        _QWORD *a5,
        _WORD *a6,
        unsigned int a7,
        _DWORD *a8,
        __int16 a9)
{
  __int64 (__fastcall *v9)(); // rdi
  unsigned int MatchingDeviceListForSubkey; // ebx
  _QWORD *v11; // rax
  __int64 v14; // [rsp+20h] [rbp-60h]
  _WORD *v15; // [rsp+28h] [rbp-58h]
  unsigned int v16; // [rsp+30h] [rbp-50h]
  _DWORD *v17; // [rsp+38h] [rbp-48h]
  _QWORD v18[3]; // [rsp+40h] [rbp-40h] BYREF
  const WCHAR *v19; // [rsp+58h] [rbp-28h] BYREF
  PVOID P; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+68h] [rbp-18h]
  __int64 (__fastcall *v22)(); // [rsp+70h] [rbp-10h]
  _QWORD *v23; // [rsp+78h] [rbp-8h]

  v9 = a4;
  *a8 = 0;
  if ( a7 )
  {
    *a6 = 0;
  }
  if ( (a3 & 0xFFFFFE00) != 0 || a9 )
  {
    return (unsigned int)-1073741811;
  }
  if ( (a3 & 0x7C) != 0 )
  {
    if ( !a2 )
    {
      return (unsigned int)-1073741811;
    }
    LODWORD(v14) = a7;
    return (unsigned int)CmGetDeviceRelationsList(a1, a2, a3, (__int64)a6, v14, (__int64)a8);
  }
  if ( (a3 & 2) == 0 )
  {
    if ( (a3 & 0x80u) != 0 )
    {
      if ( !a2 )
      {
        return (unsigned int)-1073741811;
      }
      v17 = a8;
      v16 = a7;
      v18[2] = a5;
      v11 = v18;
      v15 = a6;
      a4 = (__int64 (__fastcall *)())CmClassFilterCallback;
      v18[0] = a2;
      v18[1] = v9;
      return (unsigned int)CmGetMatchingDeviceListForSubkey(
                             a1,
                             0LL,
                             BYTE1(a3) & 1,
                             (__int64)a4,
                             (__int64)v11,
                             v15,
                             v16,
                             v17);
    }
    if ( (a3 & 1) == 0 )
    {
      v11 = a5;
      v17 = a8;
      v16 = a7;
      v15 = a6;
      return (unsigned int)CmGetMatchingDeviceListForSubkey(
                             a1,
                             0LL,
                             BYTE1(a3) & 1,
                             (__int64)a4,
                             (__int64)v11,
                             v15,
                             v16,
                             v17);
    }
    if ( !a2 )
    {
      return (unsigned int)-1073741811;
    }
    return (unsigned int)CmGetMatchingDeviceListForSubkey(a1, a2, BYTE1(a3) & 1, (__int64)a4, (__int64)a5, a6, a7, a8);
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v23 = a5;
  v19 = a2;
  v21 = 0LL;
  P = 0LL;
  v22 = a4;
  MatchingDeviceListForSubkey = CmGetMatchingDeviceListForSubkey(
                                  a1,
                                  0LL,
                                  BYTE1(a3) & 1,
                                  (__int64)CmServiceFilterCallback,
                                  (__int64)&v19,
                                  a6,
                                  a7,
                                  a8);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return MatchingDeviceListForSubkey;
}
