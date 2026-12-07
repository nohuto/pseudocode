/*
 * XREFs of GreSetLayout
 * Callers:
 *     _GetDCEx
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?dwSetLayout@DC@@QEAAKJK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetLayout(HDC a1, int a2, int a3)
{
  unsigned int v5; // ebx
  DC *v7[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v10; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( v7[0] )
  {
    v5 = DC::dwSetLayout(v7[0], a2, a3);
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
  }
  else
  {
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
    v5 = -1;
  }
  PopThreadGuardedObject(v9);
  XDCOBJ::vUnlockNoNullSet(v7);
  PopThreadGuardedObject(v8);
  return v5;
}
