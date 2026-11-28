/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z @ 0x18005D5F4
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z @ 0x18005C418 (-_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z.c)
 * Callees:
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z @ 0x18005DEF4 (-SetSummary@OperationTileElement@@QEAAJPEBG@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x1800B2030 (SHFormatResMessageArgAlloc.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800B2248 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v3; // ecx
  int v4; // ebx
  int v6; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_DWORD *)this + 54);
  if ( v3 == 2 || v3 == 4 || v3 == 5 || v3 == 6 || v3 == 8 )
  {
    LocalFree(0LL);
    hMem = 0LL;
    v4 = SHFormatResMessageArgAlloc(g_hinst);
    if ( v4 >= 0 )
      v4 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else if ( v3 == 3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(g_hinst, v6, &hMem);
    if ( v4 >= 0 )
      v4 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
    LocalFree(hMem);
  }
  else
  {
    return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
  }
  return (unsigned int)v4;
}
