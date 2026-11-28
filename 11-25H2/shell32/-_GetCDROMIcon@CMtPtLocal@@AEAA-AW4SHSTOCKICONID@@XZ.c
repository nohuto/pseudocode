/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ @ 0x18021EBF8
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z @ 0x1800B4EC0 (-GetIcon@CMtPtLocal@@UEAAIPEAGK@Z.c)
 * Callees:
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z @ 0x180230420 (-_GetCDROMIconFromArray@@YA-AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

enum SHSTOCKICONID __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rbx
  enum SHSTOCKICONID result; // eax
  int v6; // r8d
  int v7; // edx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 72);
    result = _GetCDROMIconFromArray(*(_DWORD *)(v4 + 56), (const struct CDROMICONS *)&unk_1806BF460, 6u);
    if ( result == -1 )
    {
      result = _GetCDROMIconFromArray(*(_DWORD *)(v4 + 52), (const struct CDROMICONS *)&unk_1806BF4F0, 0xCu);
      if ( result == -1 )
        return v6 - 1;
    }
  }
  else
  {
    v7 = -1;
    while ( (unsigned int)v3 < 0xE )
    {
      if ( (dword_180685CF0[3 * v3] & *(_DWORD *)(*((_QWORD *)this + 72) + 40LL)) == dword_180685CF0[3 * v3] )
      {
        v7 = dword_180685CF0[3 * v3 + 1];
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    if ( v7 == -1 )
      return 11;
    return v7;
  }
  return result;
}
