/*
 * XREFs of ?_UpdateSummaryFromValues@COperationStatusTile@@AEAAJ_K0000@Z
 * Callers:
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?RefreshStatusElements@COperationStatusTile@@UEAAJXZ
 * Callees:
 *     ?_UpdateSummary@COperationStatusTile@@AEAAJPEBG@Z
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z
 *     ?SetSummary@OperationTileElement@@QEAAJPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ResultFromKnownLastError
 *     SHFormatResMessageArgAlloc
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
  unsigned int v8; // esi
  unsigned int v9; // ecx
  int updated; // ebx
  unsigned int v12; // edx
  HLOCAL v13; // rbx
  int v14; // ecx
  unsigned int v15; // esi
  HLOCAL v16; // rbx
  HLOCAL hMem; // [rsp+30h] [rbp-D0h] BYREF
  HLOCAL v18; // [rsp+38h] [rbp-C8h] BYREF
  char v19[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v21[264]; // [rsp+2A0h] [rbp+1A0h] BYREF

  if ( *((_DWORD *)this + 54) == 1 )
  {
    StrFormatByteSizeW(qdw, Buffer, 0x104u);
    AddCommas64(a5, v19, 0x28u);
    v18 = 0LL;
    LocalFree(0LL);
    v12 = 32920;
    if ( a5 != 1 )
    {
      v12 = 32898;
    }
    updated = SHFormatResMessageArgAlloc(g_hinst, v12, (WCHAR *)&v18, v19, Buffer);
    if ( updated >= 0 )
    {
      hMem = 0LL;
      v13 = v18;
      LocalFree(0LL);
      updated = SHFormatResMessageArgAlloc(g_hinst, 0x8081u, (WCHAR *)&hMem, v13);
      if ( updated >= 0 )
      {
        updated = OperationTileElement::SetSummary(this[19], (const unsigned __int16 *)hMem);
      }
      LocalFree(hMem);
    }
    LocalFree(v18);
  }
  else
  {
    if ( *((_DWORD *)this + 50) == 3 )
    {
      v14 = *((_DWORD *)this + 36);
      if ( (unsigned int)(v14 - 2) <= 2 || v14 == 8 )
      {
        AddCommas64(a4, v19, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        updated = SHFormatResMessageArgAlloc(g_hinst, 32894 - (unsigned int)(a4 != 1), (WCHAR *)&hMem, v19);
        if ( updated < 0 )
        {
LABEL_31:
          LocalFree(hMem);
          return (unsigned int)updated;
        }
        v18 = 0LL;
        v15 = 0;
        switch ( *((_DWORD *)this + 36) )
        {
          case 2:
            goto LABEL_27;
          case 3:
            v15 = 32976;
            break;
          case 4:
            v15 = 32977;
            break;
          case 8:
LABEL_27:
            v15 = 32978;
            break;
        }
        v16 = hMem;
        LocalFree(0LL);
        updated = SHFormatResMessageArgAlloc(g_hinst, v15, (WCHAR *)&v18, v16);
        if ( updated >= 0 )
        {
          updated = COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, (const unsigned __int16 *)v18);
        }
        LocalFree(v18);
        goto LABEL_31;
      }
    }
    v8 = 0;
    v9 = *((_DWORD *)this + 125);
    if ( v9 > 0x3E8 )
    {
      v8 = 100;
    }
    else if ( v9 )
    {
      v8 = v9 / 0xA;
    }
    updated = 0;
    if ( !LoadStringW(g_hinst, 0x80B0u, Buffer, 260) )
    {
      updated = ResultFromKnownLastError();
    }
    if ( updated >= 0 )
    {
      updated = StringCchPrintfW(v21, 260LL, Buffer, v8);
      if ( updated >= 0 )
      {
        return (unsigned int)COperationStatusTile::_UpdateSummary((COperationStatusTile *)this, v21);
      }
    }
  }
  return (unsigned int)updated;
}
