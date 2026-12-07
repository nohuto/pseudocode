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

__int64 __fastcall GreSetLayout(HDC a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // ebx
  DC *v8[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v9[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v10[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v11; // [rsp+88h] [rbp+4Fh]

  v5 = a3;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1, a3, a4);
  if ( v8[0] )
  {
    v6 = DC::dwSetLayout(v8[0], a2, v5);
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet(v8);
    }
    v8[0] = 0LL;
  }
  else
  {
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet(v8);
    }
    v8[0] = 0LL;
    v6 = -1;
  }
  PopThreadGuardedObject(v10);
  XDCOBJ::vUnlockNoNullSet(v8);
  PopThreadGuardedObject(v9);
  return v6;
}
