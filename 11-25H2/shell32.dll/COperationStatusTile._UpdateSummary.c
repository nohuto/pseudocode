/*
 * XREFs of ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 * Callers:
 *     ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z
 *     __security_check_cookie
 *     SHFormatResMessageArgAlloc
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COperationStatusTile::_UpdateSummary(COperationStatusTile *this, const unsigned __int16 *a2)
{
  int v4; // ecx
  int v5; // ebx
  __int64 v7; // r8
  unsigned int v8; // ebx
  int v9; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 54);
  switch ( v4 )
  {
    case 2:
      v8 = 33247;
LABEL_9:
      LocalFree(0LL);
      hMem = 0LL;
      v5 = SHFormatResMessageArgAlloc(g_hinst, v8, (WCHAR *)&hMem, a2);
      if ( v5 >= 0 )
      {
        v5 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
      }
      goto LABEL_11;
    case 4:
      v8 = 33245;
      goto LABEL_9;
    case 5:
      v8 = 33244;
      goto LABEL_9;
    case 6:
      v8 = 33243;
      goto LABEL_9;
    case 8:
      v8 = 33246;
      goto LABEL_9;
    case 3:
      hMem = 0LL;
      LocalFree(0LL);
      v5 = TResourceStringAllocCopyEx<unsigned short *>(
             g_hinst,
             0x81E4u,
             v7,
             (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExLocalAlloc,
             v9,
             (char *)&hMem);
      if ( v5 >= 0 )
      {
        v5 = OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), (const unsigned __int16 *)hMem);
      }
LABEL_11:
      LocalFree(hMem);
      return (unsigned int)v5;
  }
  return (unsigned int)OperationTileElement::SetSummary(*((OperationTileElement **)this + 19), a2);
}
