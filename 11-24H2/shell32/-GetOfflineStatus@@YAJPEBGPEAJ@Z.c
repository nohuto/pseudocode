/*
 * XREFs of ?GetOfflineStatus@@YAJPEBGPEAJ@Z @ 0x180551AAC
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180552D90 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??1CCscPropHelper@@QEAA@XZ @ 0x1805515F0 (--1CCscPropHelper@@QEAA@XZ.c)
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x1805524AC (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetOfflineStatus(const unsigned __int16 *a1, int *a2, __int64 a3, unsigned int *a4)
{
  int v5; // edi
  unsigned int v7; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v8[2]; // [rsp+28h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-28h]
  int v10; // [rsp+3Ch] [rbp-24h]
  int v11; // [rsp+40h] [rbp-20h]
  int v12; // [rsp+44h] [rbp-1Ch]
  __int64 v13; // [rsp+48h] [rbp-18h]

  *a2 = -1;
  v8[0] = &CCscComTaskContext::`vftable';
  v8[1] = 0LL;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = -1;
  v13 = 0LL;
  v7 = 0;
  v5 = CCscPropHelper::Query((CCscPropHelper *)v8, a1, &v7, a4);
  if ( v5 >= 0 )
  {
    if ( v7 )
    {
      if ( v7 == 1 || v7 == 2 || v7 == 3 || v7 == 4 || v7 - 5 <= 1 )
        *a2 = 1;
    }
    else
    {
      *a2 = 0;
    }
  }
  CCscPropHelper::~CCscPropHelper((CCscPropHelper *)v8);
  return (unsigned int)v5;
}
