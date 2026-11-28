/*
 * XREFs of ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x18022E22C
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180155740 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x180435FE0 (--_GCQueryFocusParams@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CQueryFocusParams::CreateInstance(struct CQueryFocusParams **a1)
{
  unsigned int Error; // edi
  struct CQueryFocusParams *v3; // rax
  struct CQueryFocusParams *v4; // rbx
  HANDLE EventW; // rax
  unsigned int v6; // edx

  Error = -2147024809;
  if ( a1 && !*a1 )
  {
    v3 = (struct CQueryFocusParams *)operator new(0x28uLL);
    v4 = v3;
    if ( v3 )
    {
      *((_DWORD *)v3 + 8) = 1;
      *(_QWORD *)v3 = &CQueryFocusParams::`vftable';
      *((_DWORD *)v3 + 4) = 0;
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)v4 + 3) = EventW;
      if ( EventW )
      {
        *a1 = v4;
        return 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        CQueryFocusParams::`scalar deleting destructor'(v4, v6);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return Error;
}
