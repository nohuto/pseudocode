/*
 * XREFs of ??$GetAutoplayHandlerValue@VCAutoplayContentHandler@DataModel@SystemSettings@@@DataModel@SystemSettings@@YAJPEAVCAutoplayContentHandler@01@PEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AC5C4
 * Callers:
 *     ?GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AD380 (-GetValue@CAutoplayContentHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AD3D0 (-GetValue@CAutoplayDeviceHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180021EB8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::GetAutoplayHandlerValue<SystemSettings::DataModel::CAutoplayContentHandler>(
        __int64 a1,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v8; // r8

  *(_QWORD *)a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FF678, a3) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 264LL))(a1, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v6) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 272LL))(a1, a3);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v8) )
    return (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)a1 + 280LL))(a1, a3);
  return 2147942487LL;
}
