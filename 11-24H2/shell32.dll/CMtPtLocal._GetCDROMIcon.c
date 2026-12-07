/*
 * XREFs of ?_GetCDROMIcon@CMtPtLocal@@AEAA?AW4SHSTOCKICONID@@XZ
 * Callers:
 *     ?GetIcon@CMtPtLocal@@UEAAIPEAGK@Z
 * Callees:
 *     ?_GetCDROMIconFromArray@@YA?AW4SHSTOCKICONID@@KPEBUCDROMICONS@@K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::_GetCDROMIcon(CMtPtLocal *this)
{
  int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 result; // rax
  int v6; // r8d
  unsigned int v7; // edx

  v2 = (*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this);
  v3 = 0LL;
  if ( v2 )
  {
    v4 = *((_QWORD *)this + 72);
    result = _GetCDROMIconFromArray(*(_DWORD *)(v4 + 56), (const struct CDROMICONS *)&unk_1806A6630, 6u);
    if ( (_DWORD)result == -1 )
    {
      result = _GetCDROMIconFromArray(*(_DWORD *)(v4 + 52), (const struct CDROMICONS *)&unk_1806A65A0, 0xCu);
      if ( (_DWORD)result == -1 )
      {
        return (unsigned int)(v6 - 1);
      }
    }
  }
  else
  {
    v7 = -1;
    while ( (unsigned int)v3 < 0xE )
    {
      if ( (dword_18066E700[3 * v3] & *(_DWORD *)(*((_QWORD *)this + 72) + 40LL)) == dword_18066E700[3 * v3] )
      {
        v7 = dword_18066E700[3 * v3 + 1];
        break;
      }
      v3 = (unsigned int)(v3 + 1);
    }
    if ( v7 == -1 )
    {
      return 11;
    }
    return v7;
  }
  return result;
}
