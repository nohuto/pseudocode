/*
 * XREFs of ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?SetAudioFormat@CAudioMediaType@@IEAAJPEBUtWAVEFORMATEX@@IH@Z
 * Callees:
 *     ?FormatTagFromWfx@@YAGPEBUtWAVEFORMATEX@@@Z
 *     ?IsValidFloatWfx@@YAHPEBUtWAVEFORMATEX@@@Z
 *     ?IsValidPcmWfx@@YAHPEBUtWAVEFORMATEX@@@Z
 */

__int64 __fastcall ValidateWaveFormat(const struct tWAVEFORMATEX *a1)
{
  __int16 v2; // ax
  unsigned int v3; // edx
  unsigned int valid; // eax

  v2 = FormatTagFromWfx(a1);
  if ( v2 == 1 )
  {
    valid = IsValidPcmWfx(a1);
LABEL_6:
    v3 = valid;
    if ( !valid )
    {
      return v3;
    }
    goto LABEL_7;
  }
  if ( v2 == 3 )
  {
    valid = IsValidFloatWfx(a1);
    goto LABEL_6;
  }
  v3 = 1;
LABEL_7:
  if ( a1->wFormatTag == 0xFFFE )
  {
    v3 = 0;
    if ( a1->cbSize >= 0x16u )
    {
      LOBYTE(v3) = a1[1].wFormatTag <= a1->wBitsPerSample;
    }
  }
  return v3;
}
