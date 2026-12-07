/*
 * XREFs of ?get_IsEnabled@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::get_IsEnabled(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        unsigned __int8 *a2,
        const unsigned __int16 *a3)
{
  if ( SystemSettings::DataModel::IsHstringEqual(*((SystemSettings::DataModel **)this + 33), L"Global", a3) )
  {
    (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *, const HSTRING__ *, SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *))(*(_QWORD *)this + 240LL))(
      this,
      &stru_180364C70,
      this);
  }
  else
  {
    *((_BYTE *)this + 256) = 1;
  }
  *a2 = *((_BYTE *)this + 256);
  return 0LL;
}
