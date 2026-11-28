/*
 * XREFs of ?SetAdditionalAnimationSetting@SystemSettings@@CAJI@Z @ 0x18029B300
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x18029B3E8 (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 */

signed int __fastcall SystemSettings::SetAdditionalAnimationSetting(PVOID pvParam)
{
  unsigned __int64 v1; // rsi
  UINT *v2; // rdi
  unsigned int v3; // ebx
  signed int result; // eax
  _DWORD pvParama[2]; // [rsp+20h] [rbp-38h] BYREF
  _DWORD v6[6]; // [rsp+28h] [rbp-30h] BYREF

  v1 = (unsigned int)pvParam;
  v2 = v6;
  v6[0] = 4099;
  v3 = 0;
  v6[1] = 4101;
  v6[2] = 4103;
  v6[3] = 4117;
  v6[4] = 4119;
  while ( v3 < 5 )
  {
    if ( !SystemParametersInfoW(*v2, 0, (PVOID)v1, 3u) )
      goto LABEL_5;
    ++v3;
    ++v2;
  }
  pvParama[0] = 8;
  pvParama[1] = v1;
  if ( SystemParametersInfoW(0x49u, 0, pvParama, 3u) )
    return 0;
LABEL_5:
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
