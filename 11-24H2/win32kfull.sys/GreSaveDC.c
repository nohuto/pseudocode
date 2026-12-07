/*
 * XREFs of GreSaveDC
 * Callers:
 *     ?UT_InvertCaret@@YAXXZ
 *     ?xxxDWPPrint@@YAHPEAUtagWND@@PEAUHDC__@@_J@Z
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreSaveDC(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // edi
  _QWORD v4[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v6[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v7; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  v1 = 0;
  if ( v4[0] )
  {
    v2 = GrepSaveDC((struct XDCOBJ *)v4, 1);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
    v1 = v2;
  }
  else
  {
    EngSetLastError(6u);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
  }
  PopThreadGuardedObject((__int64)v6);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
  PopThreadGuardedObject((__int64)v5);
  return v1;
}
