/*
 * XREFs of ?ResolveMonitorIdentity@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 * Callers:
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?DevicePathToInstanceId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     ?GetMonitorContainerId@MagnifierDisplayTech@DataModel@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z
 *     __security_check_cookie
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
    {
      v3 = v5;
    }
    else
    {
      v3 = v7;
    }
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
