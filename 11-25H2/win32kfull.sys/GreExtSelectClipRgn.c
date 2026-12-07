/*
 * XREFs of GreExtSelectClipRgn
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     _ExcludeUpdateRgn
 *     DrawTextExWorker
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreExtSelectClipRgn(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int v4; // edi
  _QWORD v6[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v8[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v9; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  v3 = 0;
  if ( v6[0] )
  {
    v4 = GrepExtSelectClipRgn((struct XDCOBJ *)v6, a2, 5u, 1);
    if ( v9 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
    }
    v6[0] = 0LL;
    v3 = v4;
  }
  else
  {
    EngSetLastError(0x57u);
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
