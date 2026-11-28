/*
 * XREFs of ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800B243C
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180072424 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x18012669C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800750B8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x18019CACC (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z @ 0x1803AA1E8 (-_UpdateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_CheckRegLastEnum(CRecycleBinManager *this, struct IRecycleBin *a2)
{
  HKEY v4; // rax
  int v5; // ebx
  HKEY v6; // rsi
  int Enum; // edi

  LODWORD(v4) = SHGetShellKeyEx((LPCWSTR)1);
  v5 = 0;
  v6 = v4;
  if ( v4 || (Enum = ResultFromKnownLastError(), Enum >= 0) )
  {
    Enum = CRecycleBinManager::_ValidateRegLastEnum(this, v6, a2);
    if ( Enum >= 0 )
    {
LABEL_5:
      RegCloseKey(v6);
      return (unsigned int)Enum;
    }
    if ( a2 )
    {
      Enum = 0;
    }
    else
    {
      Enum = CRecycleBinManager::_UpdateRegLastEnum(this, v6);
      if ( Enum < 0 )
        goto LABEL_5;
    }
    LOBYTE(v5) = a2 == 0LL;
    CRecycleBinManager::_UpdateRecycleBin(this, v5);
    goto LABEL_5;
  }
  return (unsigned int)Enum;
}
