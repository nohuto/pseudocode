/*
 * XREFs of ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQEBG@Z
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(
        struct IInspectable **a1)
{
  unsigned __int16 **v2; // r8
  int v3; // ebx
  unsigned __int16 **v4; // rdx
  const char *v5; // r9
  int PossibleValues; // eax
  unsigned int v8; // ebx
  unsigned __int16 **v9[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 **v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v12; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v2 = 0LL;
  v10 = 0LL;
  v3 = 0;
  v4 = (unsigned __int16 **)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v3 < 8 )
  {
    if ( v4 == v2 )
    {
      try
      {
        std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>(
          (void **)v9,
          (__int64)v4,
          (__int64 *)&(&off_18039D710)[3 * v3]);
        v4 = v9[1];
      }
      catch ( ... )
      {
        v12 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0xF2,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                v5);
        if ( v9[0] )
        {
          std::_Deallocate<16>(v9[0], ((char *)v10 - (char *)v9[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        }
        return v12;
      }
    }
    else
    {
      *v4 = (&off_18039D710)[3 * v3];
      v4 = ++v9[1];
    }
    ++v3;
    v2 = v10;
  }
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)v9[0],
                     v4 - v9[0],
                     a1);
  v8 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v9[0] )
    {
      std::_Deallocate<16>(v9[0], ((char *)v10 - (char *)v9[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      245LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v9[0] )
    {
      std::_Deallocate<16>(v9[0], ((char *)v10 - (char *)v9[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    }
    return v8;
  }
}
