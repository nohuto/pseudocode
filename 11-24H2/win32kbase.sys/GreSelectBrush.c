/*
 * XREFs of GreSelectBrush
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreDCSelectBrush
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSelectBrush(HDC a1, struct HOBJ__ *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  struct OBJECT *v6[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v7[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v8[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v9; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  v3 = 0LL;
  if ( v6[0] )
  {
    v4 = GreDCSelectBrush((__int64)v6[0], a2);
    if ( v9 )
    {
      XDCOBJ::vUnlockNoNullSet(v6);
    }
    v6[0] = 0LL;
    v3 = v4;
  }
  else
  {
    if ( v9 )
    {
      XDCOBJ::vUnlockNoNullSet(v6);
    }
    v6[0] = 0LL;
  }
  PopThreadGuardedObject(v8);
  XDCOBJ::vUnlockNoNullSet(v6);
  PopThreadGuardedObject(v7);
  return v3;
}
