/*
 * XREFs of ?GetClickBaseKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQEBG@Z
 *     ?GetBaseKey_PossibleValues_ResourceVector@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJAEAV?$vector@PEBGV?$allocator@PEBG@std@@@std@@@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetClickBaseKey_PossibleValues(
        struct IInspectable **a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int BaseKey_PossibleValues_ResourceVector; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdx
  const char *v9; // r9
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v13; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetBaseKey_PossibleValues_ResourceVector(
                                            (__int64)&v10,
                                            a2,
                                            a3,
                                            a4);
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 270LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)BaseKey_PossibleValues_ResourceVector);
    if ( (_QWORD)v10 )
    {
      std::_Deallocate<16>((void *)v10, (v11 - v10) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return (unsigned int)BaseKey_PossibleValues_ResourceVector;
  }
  if ( *((_QWORD *)&v10 + 1) == v11 )
  {
    try
    {
      std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
        (void **)&v10,
        *((__int64 *)&v10 + 1),
        (__int64 *)&off_1803937C0);
      v8 = *((_QWORD *)&v10 + 1);
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x115,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
              v9);
      if ( (_QWORD)v10 )
      {
        std::_Deallocate<16>((void *)v10, (v11 - v10) & 0xFFFFFFFFFFFFFFF8uLL);
      }
      return v13;
    }
  }
  else
  {
    **((_QWORD **)&v10 + 1) = off_1803937C0;
    v8 = *((_QWORD *)&v10 + 1) + 8LL;
    *((_QWORD *)&v10 + 1) += 8LL;
  }
  BaseKey_PossibleValues_ResourceVector = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                                            (const unsigned __int16 **const)v10,
                                            (v8 - (__int64)v10) >> 3,
                                            a1);
  if ( BaseKey_PossibleValues_ResourceVector < 0 )
  {
    v6 = 279LL;
    goto LABEL_3;
  }
  if ( (_QWORD)v10 )
  {
    std::_Deallocate<16>((void *)v10, (v11 - v10) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 0LL;
}
