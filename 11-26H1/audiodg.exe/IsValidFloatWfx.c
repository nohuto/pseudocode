/*
 * XREFs of ?IsValidFloatWfx@@YAHPEBUtWAVEFORMATEX@@@Z
 * Callers:
 *     ?ValidateWaveFormat@@YAHPEBUtWAVEFORMATEX@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidFloatWfx(const struct tWAVEFORMATEX *a1)
{
  unsigned int v1; // r9d
  int nBlockAlign; // r8d
  DWORD v3; // r8d

  v1 = 0;
  if ( a1->nChannels )
  {
    if ( ((a1->wBitsPerSample - 32) & 0xFFDF) == 0 )
    {
      nBlockAlign = a1->nBlockAlign;
      if ( nBlockAlign == a1->nChannels * a1->wBitsPerSample / 8 )
      {
        v3 = a1->nSamplesPerSec * nBlockAlign;
        if ( a1->nAvgBytesPerSec > v3 / 0x14 + v3 )
        {
          return 0;
        }
        v1 = 1;
        if ( a1->nAvgBytesPerSec < v3 - v3 / 0x14 )
        {
          return 0;
        }
      }
    }
  }
  return v1;
}
