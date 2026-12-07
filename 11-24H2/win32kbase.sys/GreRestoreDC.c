/*
 * XREFs of GreRestoreDC
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreRestoreDC(HDC a1, int a2)
{
  __int64 v3; // r8
  unsigned int v4; // ebx
  unsigned int v5; // edi
  struct OBJECT *v7[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v8[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v9[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v10; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  v4 = 0;
  if ( v7[0] )
  {
    v5 = GrepRestoreDCOBJ((struct XDCOBJ *)v7, a2, v3);
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
    v4 = v5;
  }
  else
  {
    EngSetLastError(6u);
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet(v7);
    }
    v7[0] = 0LL;
  }
  PopThreadGuardedObject(v9);
  XDCOBJ::vUnlockNoNullSet(v7);
  PopThreadGuardedObject(v8);
  return v4;
}
