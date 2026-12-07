/*
 * XREFs of ?GetEffectiveWindowColorizationColor@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@PEAK@Z
 * Callers:
 *     ?GetSolidColorCaptionColor@CTopLevelWindow@@AEBAKXZ
 * Callees:
 *     ??0CGlassColorizationParameters@@QEAA@XZ
 *     ?GetEffectiveGlassColorizationParameters@CDesktopManager@@QEAAXMU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@_NPEAVCGlassColorizationParameters@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopManager::GetEffectiveWindowColorizationColor(__int64 a1, float a2, char a3, _DWORD *a4)
{
  __int64 v5; // rdx
  __int16 v6; // r8
  __int64 result; // rax
  int v8; // edx
  unsigned __int8 v9[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_BYTE *)(a1 + 27) )
  {
    if ( (a3 & 1) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 520);
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 524);
    }
  }
  else
  {
    CGlassColorizationParameters::CGlassColorizationParameters((CGlassColorizationParameters *)v9);
    CDesktopManager::GetEffectiveGlassColorizationParameters(v5, a2, v6, 0, v9);
    result = v9[0] << 16;
    v8 = *(_DWORD *)v9 & 0xFF00FF00 | result | v9[2];
  }
  *a4 = v8;
  return result;
}
