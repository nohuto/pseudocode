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

__int64 __fastcall GreSelectPen(HDC a1, __int64 a2)
{
  __int64 v4; // rbx
  DC *v5[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v6[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v7[4]; // [rsp+68h] [rbp-30h] BYREF
  char v8; // [rsp+88h] [rbp-10h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    v4 = GrepSelectPen(v5, a2, 1);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return v4;
  }
  else
  {
    if ( v8 )
    {
      XDCOBJ::vUnlockNoNullSet(v5);
    }
    v5[0] = 0LL;
    PopThreadGuardedObject(v7);
    XDCOBJ::vUnlockNoNullSet(v5);
    PopThreadGuardedObject(v6);
    return 0LL;
  }
}
