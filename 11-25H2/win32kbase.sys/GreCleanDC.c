/*
 * XREFs of GreCleanDC
 * Callers:
 *     UserThreadCallout
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCleanDC(HDC a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ebx
  DC *v8[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v11; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1, a3, a4);
  v6 = 0;
  if ( v8[0] && (unsigned int)XDCOBJ::bCleanDC(v8, 0, v4, v5) )
  {
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet(v8);
    }
    v8[0] = 0LL;
    v6 = 1;
  }
  else
  {
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet(v8);
    }
    v8[0] = 0LL;
  }
  PopThreadGuardedObject(v10);
  XDCOBJ::vUnlockNoNullSet(v8);
  PopThreadGuardedObject(v9);
  return v6;
}
