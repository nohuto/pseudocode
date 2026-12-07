/*
 * XREFs of GreLPtoDP
 * Callers:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 *     xxxScrollWindowEx
 *     zzzSetCaretPos
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepTransformPoints@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@1HH@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreLPtoDP(__int64 a1, struct tagPOINT *a2)
{
  unsigned int v3; // ebx
  unsigned int v5; // edi
  _QWORD v6[5]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v7[32]; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v8[32]; // [rsp+78h] [rbp+2Fh] BYREF
  char v9; // [rsp+98h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  v3 = 0;
  if ( v6[0] )
  {
    v5 = GrepTransformPoints((struct XDCOBJ *)v6, a2, a2, 2, 1);
    if ( v9 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
    }
    v6[0] = 0LL;
    v3 = v5;
  }
  else
  {
    if ( v9 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
    }
    v6[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v8);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
  PopThreadGuardedObject((__int64)v7);
  return v3;
}
