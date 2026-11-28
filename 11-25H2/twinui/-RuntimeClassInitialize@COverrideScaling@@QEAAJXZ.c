/*
 * XREFs of ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x1800609F8
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800608E0 (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z @ 0x1800526A4 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJAEBU_GUID@@@Z.c)
 */

__int64 __fastcall COverrideScaling::RuntimeClassInitialize(COverrideScaling *this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int ValueW; // eax
  int v6; // ebx
  int v7; // eax
  LSTATUS v8; // eax
  bool v9; // sf
  int v10; // eax
  LSTATUS v11; // eax
  bool v12; // sf
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int pvData; // [rsp+60h] [rbp+20h] BYREF
  int v15; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+70h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+78h] [rbp+38h] BYREF

  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (COverrideScaling *)((char *)this + 40),
         &GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d);
  v3 = v2;
  if ( v2 >= 0 )
  {
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
               L"SmallScreen",
               0x10u,
               0LL,
               &pvData,
               &pcbData);
    if ( ValueW > 0 )
      ValueW = (unsigned __int16)ValueW | 0x80070000;
    v6 = 83;
    if ( ValueW >= 0 )
    {
      v7 = pvData;
    }
    else
    {
      v7 = 83;
      pvData = 83;
    }
    v15 = 0;
    *((_DWORD *)this + 43) = v7;
    pcbData = 4;
    v8 = RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
           L"VerySmallScreen",
           0x10u,
           0LL,
           &v15,
           &pcbData);
    v9 = v8 < 0;
    if ( v8 > 0 )
      v9 = 1;
    if ( v9 )
    {
      v10 = 71;
      v15 = 71;
    }
    else
    {
      v10 = v15;
    }
    v16 = 0;
    *((_DWORD *)this + 44) = v10;
    pcbData = 4;
    v11 = RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\OverrideScaling",
            L"TabletSmallScreen",
            0x10u,
            0LL,
            &v16,
            &pcbData);
    v12 = v11 < 0;
    if ( v11 > 0 )
      v12 = 1;
    if ( !v12 )
      v6 = v16;
    *((_DWORD *)this + 45) = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
