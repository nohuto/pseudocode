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

__int64 __fastcall GreCleanDC(HDC a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  DC *v4[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v5[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v6[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v7; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  v2 = 0;
  if ( v4[0] && (unsigned int)XDCOBJ::bCleanDC(v4, 0, v1) )
  {
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet(v4);
    }
    v4[0] = 0LL;
    v2 = 1;
  }
  else
  {
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet(v4);
    }
    v4[0] = 0LL;
  }
  PopThreadGuardedObject(v6);
  XDCOBJ::vUnlockNoNullSet(v4);
  PopThreadGuardedObject(v5);
  return v2;
}
