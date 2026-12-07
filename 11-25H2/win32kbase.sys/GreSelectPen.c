/*
 * XREFs of GreSelectPen
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSelectPen@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSelectPen(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r9
  __int64 v7; // rbx
  DC *v8[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp-30h] BYREF
  char v11; // [rsp+88h] [rbp-10h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1, a3, a4);
  if ( v8[0] )
  {
    v7 = GrepSelectPen(v8, a2, 1LL, v5);
    APIDCOBJ::~APIDCOBJ(v8);
    return v7;
  }
  else
  {
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet(v8);
    }
    v8[0] = 0LL;
    PopThreadGuardedObject(v10);
    XDCOBJ::vUnlockNoNullSet(v8);
    PopThreadGuardedObject(v9);
    return 0LL;
  }
}
