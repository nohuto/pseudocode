/*
 * XREFs of ?DecodeEdidVendor@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z
 * Callers:
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::DecodeEdidVendor(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v4; // r8
  __int16 v5; // cx
  __int16 v6; // dx
  const WCHAR *v7; // rdx
  __int16 v9; // [rsp+50h] [rbp+18h] BYREF
  __int16 v10; // [rsp+52h] [rbp+1Ah]
  __int16 v11; // [rsp+54h] [rbp+1Ch]
  __int16 v12; // [rsp+56h] [rbp+1Eh]

  v2 = __ROR2__(a2, 8);
  v4 = (unsigned __int16)(((v2 >> 10) & 0x1F) + 64);
  v5 = ((v2 >> 5) & 0x1F) + 64;
  v6 = (v2 & 0x1F) + 64;
  if ( (unsigned __int16)(v4 - 65) > 0x19u || (unsigned __int16)(v5 - 65) > 0x19u || (unsigned __int16)(v6 - 65) > 0x19u )
  {
    v7 = &LocaleName;
  }
  else
  {
    v11 = v6;
    v7 = (const WCHAR *)&v9;
    v9 = v4;
    v10 = v5;
    v12 = 0;
  }
  std::wstring::wstring(a1, (__int64)v7);
  return a1;
}
