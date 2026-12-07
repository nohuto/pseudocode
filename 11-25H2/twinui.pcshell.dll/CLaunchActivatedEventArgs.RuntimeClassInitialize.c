/*
 * XREFs of ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z
 * Callers:
 *     ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PEAUHSTRING__@@PEAU2@@Details@WRL@Microsoft@@YAJPEAPEAVCLaunchActivatedEventArgs@@$$QEAPEAUHSTRING__@@1@Z
 * Callees:
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CLaunchActivatedEventArgs::RuntimeClassInitialize(
        CLaunchActivatedEventArgs *this,
        HSTRING a2,
        HSTRING a3)
{
  int v4; // ebx
  HSTRING v5; // rcx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING v9; // [rsp+30h] [rbp+8h] BYREF
  HSTRING v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v9 = 0LL;
  v4 = WindowsDuplicateString(a2, &v9);
  if ( v4 < 0 )
  {
    v6 = 37LL;
    goto LABEL_4;
  }
  v5 = (HSTRING)*((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = v9;
  WindowsDeleteString(v5);
  v4 = Windows::Internal::String::Initialize((HSTRING *)this + 38, &v10);
  if ( v4 < 0 )
  {
    v6 = 41LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"onecoreuap\\shell\\lib\\activationevents\\src\\launchactivated.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  return 0LL;
}
