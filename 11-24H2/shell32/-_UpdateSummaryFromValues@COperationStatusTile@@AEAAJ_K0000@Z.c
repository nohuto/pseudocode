/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x1800CE308
 * Callers:
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ @ 0x1800CCBF0 (-RefreshStatusElements@COperationStatusTile@@UEAAJXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x1803C12E4 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18001E084 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x1800CF4E4 (-_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z.c)
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x1800CFDE4 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800D64D8 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800D6880 (SHFormatResMessageArgAlloc.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall COperationStatusTile::_UpdateSummaryFromValues(
        OperationTileElement **this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        LONGLONG qdw)
{
  unsigned int v7; // esi
  unsigned int v8; // ecx
  int updated; // ebx
  int v11; // ecx
  unsigned __int16 v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v14[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 54) == 1 )
  {
    StrFormatByteSizeW(qdw, Buffer, 0x104u);
    AddCommas64(a5, v12, 0x28u);
    LocalFree(0LL);
    updated = SHFormatResMessageArgAlloc(g_hinst);
    if ( updated >= 0 )
    {
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc(g_hinst);
      if ( updated >= 0 )
        updated = OperationTileElement::SetSummary(this[19], 0LL);
      LocalFree(0LL);
    }
    goto LABEL_16;
  }
  if ( *((_DWORD *)this + 50) == 3 )
  {
    v11 = *((_DWORD *)this + 36);
    if ( (unsigned int)(v11 - 2) <= 2 || v11 == 8 )
    {
      AddCommas64(a4, v12, 0x28u);
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc(g_hinst);
      if ( updated >= 0 )
      {
        LocalFree(0LL);
        updated = SHFormatResMessageArgAlloc(g_hinst);
        if ( updated >= 0 )
          updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, 0LL);
        LocalFree(0LL);
      }
LABEL_16:
      LocalFree(0LL);
      return (unsigned int)updated;
    }
  }
  v7 = 0;
  v8 = *((_DWORD *)this + 125);
  if ( v8 > 0x3E8 )
  {
    v7 = 100;
  }
  else if ( v8 )
  {
    v7 = v8 / 0xA;
  }
  updated = 0;
  if ( !LoadStringW(g_hinst, 0x80B0u, Buffer, 260) )
    updated = ResultFromKnownLastError();
  if ( updated >= 0 )
  {
    updated = StringCchPrintfW(v14, 260LL, Buffer, v7);
    if ( updated >= 0 )
      return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v14);
  }
  return (unsigned int)updated;
}
