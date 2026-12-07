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

__int64 __fastcall GreRestoreDC(HDC a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // ebx
  unsigned int v8; // edi
  struct OBJECT *v10[5]; // [rsp+20h] [rbp-19h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp+Fh] BYREF
  _QWORD v12[4]; // [rsp+68h] [rbp+2Fh] BYREF
  char v13; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v10, a1, a3, a4);
  v7 = 0;
  if ( v10[0] )
  {
    v8 = GrepRestoreDCOBJ((struct XDCOBJ *)v10, a2, v5, v6);
    if ( v13 )
    {
      XDCOBJ::vUnlockNoNullSet(v10);
    }
    v10[0] = 0LL;
    v7 = v8;
  }
  else
  {
    EngSetLastError(6u);
    if ( v13 )
    {
      XDCOBJ::vUnlockNoNullSet(v10);
    }
    v10[0] = 0LL;
  }
  PopThreadGuardedObject(v12);
  XDCOBJ::vUnlockNoNullSet(v10);
  PopThreadGuardedObject(v11);
  return v7;
}
