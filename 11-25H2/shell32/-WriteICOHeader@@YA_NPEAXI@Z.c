/*
 * XREFs of ?WriteICOHeader@@YA_NPEAXI@Z @ 0x1805976C8
 * Callers:
 *     ?WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z @ 0x180597780 (-WriteIconToICOFile@@YA_NPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     WriteFile_0 @ 0x180235608 (WriteFile_0.c)
 */

char __fastcall WriteICOHeader(HANDLE hFile, __int16 a2)
{
  char v2; // bl
  __int16 Buffer; // [rsp+60h] [rbp+30h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  NumberOfBytesWritten = 0;
  Buffer = 0;
  if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
  {
    if ( NumberOfBytesWritten == 2 )
    {
      Buffer = 1;
      if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
      {
        if ( NumberOfBytesWritten == 2 )
        {
          Buffer = a2;
          if ( WriteFile_0(hFile, &Buffer, 2u, &NumberOfBytesWritten, 0LL) )
            return NumberOfBytesWritten == 2;
        }
      }
    }
  }
  return v2;
}
