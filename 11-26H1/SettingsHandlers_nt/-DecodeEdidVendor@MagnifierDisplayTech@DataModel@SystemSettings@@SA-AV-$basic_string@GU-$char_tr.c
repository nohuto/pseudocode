/*
 * XREFs of ?DecodeEdidVendor@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@G@Z @ 0x18007A8EC
 * Callers:
 *     ?ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z @ 0x18007DC24 (-ResolveFriendlyName@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$char.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::MagnifierDisplayTech::DecodeEdidVendor(__int64 a1, __int16 a2)
{
  unsigned __int16 v2; // dx
  __int64 v4; // r8
  __int16 v5; // cx
  __int16 v6; // dx
  __int16 v8; // [rsp+50h] [rbp+18h] BYREF
  __int16 v9; // [rsp+52h] [rbp+1Ah]
  __int16 v10; // [rsp+54h] [rbp+1Ch]
  __int16 v11; // [rsp+56h] [rbp+1Eh]

  v2 = __ROR2__(a2, 8);
  v4 = (unsigned __int16)(((v2 >> 10) & 0x1F) + 64);
  v5 = ((v2 >> 5) & 0x1F) + 64;
  v6 = (v2 & 0x1F) + 64;
  if ( (unsigned __int16)(v4 - 65) > 0x19u || (unsigned __int16)(v5 - 65) > 0x19u || (unsigned __int16)(v6 - 65) > 0x19u )
  {
    std::wstring::wstring(a1, (__int64)&LocaleName, v4, 0LL);
  }
  else
  {
    v10 = v6;
    v8 = v4;
    v9 = v5;
    v11 = 0;
    std::wstring::wstring(a1, (__int64)&v8, v4, 0LL);
  }
  return a1;
}
