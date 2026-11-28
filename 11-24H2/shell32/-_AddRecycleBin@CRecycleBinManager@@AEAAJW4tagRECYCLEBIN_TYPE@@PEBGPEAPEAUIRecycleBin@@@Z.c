/*
 * XREFs of ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800438D0
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180043E7C (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18004037C (-_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180041B68 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180043AA4 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z @ 0x1800D6C8C (-_CheckRegLastEnum@CRecycleBinManager@@AEAAJPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRecycleBinManager::_AddRecycleBin(
        CRecycleBinManager *a1,
        unsigned int a2,
        const WCHAR *a3,
        CRecycleBinBase **a4)
{
  int RecycleBin; // edi
  __int64 *v9; // r9
  CRecycleBinBase *v10; // rbx
  LPVOID pv; // [rsp+30h] [rbp-38h] BYREF

  RecycleBin = CRecycleBinManager::_FindRecycleBin((__int64)a1, a2, a3, a4);
  if ( RecycleBin < 0 )
  {
    if ( a2 != 1
      || (pv = 0LL, (int)GetRecycleBinLocation(1LL, a3, &pv) < 0)
      || (RecycleBin = CRecycleBinManager::_FindRecycleBinByLocation(a1, (const unsigned __int16 *)pv, a4, v9),
          CoTaskMemFree(pv),
          RecycleBin < 0) )
    {
      pv = 0LL;
      RecycleBin = CRecycleBinManager::_CreateRecycleBin(a1, a2, a3, &pv);
      if ( RecycleBin >= 0 )
      {
        v10 = (CRecycleBinBase *)pv;
        CRecycleBinManager::_CheckRegLastEnum(a1, (struct IRecycleBin *)pv);
        if ( a4 )
          *a4 = v10;
        else
          (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return (unsigned int)RecycleBin;
}
