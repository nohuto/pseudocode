/*
 * XREFs of ?AddThemeColorsChanged@ColorSingleton@Personalization@SystemSettings@@MEAAJPEAUIAppThemeApiStatics@ApplicationTheme@@PEAUEventRegistrationToken@@@Z @ 0x1801FABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalization@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVColorSingleton@Personalization@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x1801FA69C (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VColorSingleton@Personalizat.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSingleton::AddThemeColorsChanged(
        SystemSettings::Personalization::ColorSingleton *this,
        struct ApplicationTheme::IAppThemeApiStatics *a2,
        struct EventRegistrationToken *a3)
{
  volatile signed __int32 *v5; // rbx
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int32 *v9; // [rsp+48h] [rbp+20h] BYREF

  Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::Personalization::ColorSingleton,IInspectable *,IInspectable *>(
    &v9,
    (__int64)this,
    (volatile signed __int32 *)a3);
  v5 = v9;
  if ( v9 )
  {
    v7 = (*(__int64 (__fastcall **)(struct ApplicationTheme::IAppThemeApiStatics *, volatile signed __int32 *, struct EventRegistrationToken *))(*(_QWORD *)a2 + 80LL))(
           a2,
           v9,
           a3);
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    return v7;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorsingleton.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
