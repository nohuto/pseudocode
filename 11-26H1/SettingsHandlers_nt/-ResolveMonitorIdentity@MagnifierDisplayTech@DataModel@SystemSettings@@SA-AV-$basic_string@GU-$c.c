/*
 * XREFs of ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z @ 0x18007DDA0
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x18007AB98 (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002C690 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007A980 (-DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$c.c)
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007B434 (-GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA-AV-$basic_string@GU-$ch.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall SystemSettings::DataModel::MagnifierDisplayTech::ResolveMonitorIdentity(_QWORD *a1, _WORD *a2)
{
  _BYTE *v3; // rdx
  _BYTE v5[16]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v6; // [rsp+40h] [rbp-9h]
  _BYTE v7[32]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v8[4]; // [rsp+70h] [rbp+27h] BYREF

  if ( a2 && *a2 )
  {
    std::wstring::wstring((__int64)v7, (__int64)a2);
    SystemSettings::DataModel::MagnifierDisplayTech::DevicePathToInstanceId(v8, (__int64)v7);
    SystemSettings::DataModel::MagnifierDisplayTech::GetMonitorContainerId((__int64)v5, (__int64)v8);
    if ( v6 )
      v3 = v5;
    else
      v3 = v7;
    std::wstring::wstring(a1, (__int64)v3);
    std::wstring::_Tidy_deallocate((__int64)v5);
    std::wstring::_Tidy_deallocate((__int64)v8);
    std::wstring::_Tidy_deallocate((__int64)v7);
  }
  else
  {
    std::wstring::wstring((__int64)a1, (__int64)&LocaleName);
  }
  return a1;
}
