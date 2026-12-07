/*
 * XREFs of ?_InsertValue@CMVPEditControl@@AEAAJPEBGKG@Z
 * Callers:
 *     ?_TokenizeSelection@CMVPEditControl@@AEAAJPEAJPEAU_charrange@@@Z
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_GetDisplayValueForValue@CMVPEditControl@@AEAAJPEBGGPEAPEAG@Z
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z
 */

__int64 __fastcall CMVPEditControl::_InsertValue(
        CMVPEditControl *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned __int16 a4)
{
  int DisplayValueForValue; // edi
  unsigned __int16 *v7; // rsi
  const struct _GUID *v8; // r8
  PWSTR v9; // rbx
  int v11; // [rsp+20h] [rbp-40h]
  PWSTR psz; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v13[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 v14; // [rsp+48h] [rbp-18h]
  __int16 v15; // [rsp+4Ah] [rbp-16h]
  int v16; // [rsp+4Ch] [rbp-14h]
  __int64 v17; // [rsp+50h] [rbp-10h]

  psz = 0LL;
  DisplayValueForValue = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, a3, v11, (char **)&psz);
  if ( DisplayValueForValue >= 0 )
  {
    v7 = psz;
    StrTrimW(psz, L" ");
    psz = 0LL;
    DisplayValueForValue = CMVPEditControl::_GetDisplayValueForValue(this, v7, a4, &psz);
    if ( !DisplayValueForValue )
    {
      v15 = 0;
      v9 = psz;
      v13[1] = psz;
      v17 = 1LL;
      v13[0] = v7;
      v14 = a4;
      v16 = 1;
      DisplayValueForValue = CMVPEditControl::_InsertToken((HWND *)this, (const struct MVPTOKENDATA *)v13, v8);
      CoTaskMemFree(v9);
    }
    CoTaskMemFree(v7);
  }
  return (unsigned int)DisplayValueForValue;
}
