/*
 * XREFs of GreGetHFONT
 * Callers:
 *     IsSysFontAndDefaultMode
 *     xxxDrawState
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetHFONT(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD v3[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+68h] [rbp-30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = 0LL;
  if ( v3[0] )
  {
    v1 = *(_QWORD *)(*(_QWORD *)(v3[0] + 976LL) + 296LL);
  }
  if ( v5[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  }
  v3[0] = 0LL;
  PopThreadGuardedObject((__int64)v5);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  PopThreadGuardedObject((__int64)v4);
  return v1;
}
