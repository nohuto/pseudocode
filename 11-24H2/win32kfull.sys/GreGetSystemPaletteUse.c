/*
 * XREFs of GreGetSystemPaletteUse
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     CreateScreenPalette
 *     NtGdiGetSystemPaletteUse
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?GrepGetSystemPaletteUse@@YAIAEAVXDCOBJ@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreGetSystemPaletteUse(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int SystemPaletteUse; // edi
  _QWORD v4[5]; // [rsp+20h] [rbp-19h] BYREF
  _BYTE v5[32]; // [rsp+48h] [rbp+Fh] BYREF
  _BYTE v6[32]; // [rsp+68h] [rbp+2Fh] BYREF
  char v7; // [rsp+88h] [rbp+4Fh]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v4, a1);
  v1 = 0;
  if ( v4[0] )
  {
    SystemPaletteUse = GrepGetSystemPaletteUse((struct XDCOBJ *)v4);
    if ( v7 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v4);
    }
    v4[0] = 0LL;
    v1 = SystemPaletteUse;
  }
  else
  {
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
