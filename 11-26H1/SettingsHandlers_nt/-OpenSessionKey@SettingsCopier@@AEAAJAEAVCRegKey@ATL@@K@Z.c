/*
 * XREFs of ?OpenSessionKey@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@K@Z @ 0x180245884
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x180245768 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180015330 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x1800180E4 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001B05C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800A6600 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18023D000 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ?Allocate@?$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z @ 0x18023E7E0 (-Allocate@-$CHeapPtr@GVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x180245E34 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 */

__int64 __fastcall SettingsCopier::OpenSessionKey(SettingsCopier *this, HKEY *a2)
{
  unsigned int v3; // r11d
  char *v4; // rdi
  char *v5; // rdx
  unsigned int v6; // edi
  unsigned __int16 *v7; // r9
  HKEY v9; // [rsp+30h] [rbp-20h]
  unsigned __int64 v10; // [rsp+40h] [rbp-10h] BYREF
  void *Block; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v12; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v13; // [rsp+88h] [rbp+38h] BYREF

  Block = this;
  CATUtils::SessionKeyString(&v13);
  Block = 0LL;
  v10 = 0LL;
  if ( (int)StringCchLengthW(SettingsCopier::_ATSessionConfigKeyString, 0x7FFFFFFFLL, (unsigned __int64 *)&Block) < 0
    || (int)StringCchLengthW(v13, v3, &v10) < 0
    || (v4 = (char *)Block + v10, (char *)Block + v10 < Block) )
  {
    ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
    return 2147500037LL;
  }
  else
  {
    v5 = (char *)Block + v10;
    Block = 0LL;
    if ( !ATL::CHeapPtr<unsigned short,ATL::CCRTAllocator>::Allocate(&Block, (unsigned __int64)v5) )
    {
      v6 = -2147024882;
LABEL_10:
      free(Block);
      ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
      return v6;
    }
    if ( StringCchPrintfW(
           (unsigned __int16 *)Block,
           (size_t)v4,
           (size_t *)SettingsCopier::_ATSessionConfigKeyString,
           v13) < 0
      || (unsigned int)ATL::CRegKey::Open(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, 0x2001Fu)
      && (unsigned int)ATL::CRegKey::Create(a2, HKEY_LOCAL_MACHINE, (LPCWSTR)Block, v7, 1u, 0x2001Fu, v9, &v12) )
    {
      v6 = -2147467259;
      goto LABEL_10;
    }
    free(Block);
    ATL::CStringData::Release((ATL::CStringData *)(v13 - 12));
    return 0LL;
  }
}
