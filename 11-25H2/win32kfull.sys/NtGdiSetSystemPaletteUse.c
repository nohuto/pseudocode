/*
 * XREFs of NtGdiSetSystemPaletteUse
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?GrepSetSystemPaletteUse@@YAIAEAVXDCOBJ@@I@Z
 */

__int64 __fastcall NtGdiSetSystemPaletteUse(__int64 a1, int a2)
{
  unsigned int v3; // ebx
  _QWORD v5[15]; // [rsp+20h] [rbp-78h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] )
  {
    v3 = GrepSetSystemPaletteUse((struct XDCOBJ *)v5, a2);
  }
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return v3;
}
