/*
 * XREFs of ?GetRotateBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // ebx
  __int64 v6; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)&v8,
                                            a2,
                                            a3,
                                            a4);
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 289LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( (_QWORD)v8 )
    {
      std::_Deallocate<16>((void *)v8, (v9 - v8) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return (unsigned int)BaseKey_PossibleValues_ResourceVector;
  }
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                                            (const unsigned __int16 **const)v8,
                                            (__int64)(*((_QWORD *)&v8 + 1) - v8) >> 3,
                                            a1);
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 291LL;
    goto LABEL_3;
  }
  if ( (_QWORD)v8 )
  {
    std::_Deallocate<16>((void *)v8, (v9 - v8) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0LL;
}
