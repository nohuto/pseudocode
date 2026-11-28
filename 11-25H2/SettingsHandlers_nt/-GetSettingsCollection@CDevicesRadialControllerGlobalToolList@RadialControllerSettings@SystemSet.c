/*
 * XREFs of ?GetSettingsCollection@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x18025A7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180041430 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::GetSettingsCollection(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this)
{
  int Size; // eax
  unsigned int v3; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 26),
           &v6);
  v3 = Size;
  if ( Size >= 0 )
  {
    if ( !v6 )
      (*(void (__fastcall **)(SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *, SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *))(*(_QWORD *)this + 280LL))(
        this,
        this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x22D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroller.cpp",
      (const char *)(unsigned int)Size);
    return v3;
  }
}
