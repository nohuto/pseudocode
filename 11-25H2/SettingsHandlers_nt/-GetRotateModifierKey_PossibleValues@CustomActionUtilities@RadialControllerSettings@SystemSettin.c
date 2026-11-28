/*
 * XREFs of ?GetRotateModifierKey_PossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJPEAPEAUIInspectable@@@Z @ 0x18026E810
 * Callers:
 *     ?GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180259FB0 (-GetProperty@CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAJPE.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800368C0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Emplace_reallocate@AEBQEBG@?$vector@PEBGV?$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQEBG@Z @ 0x18026D9E8 (--$_Emplace_reallocate@AEBQEBG@-$vector@PEBGV-$allocator@PEBG@std@@@std@@AEAAPEAPEBGQEAPEBGAEBQE.c)
 *     ?GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEAPEAUIInspectable@@@Z @ 0x18026E54C (-GetPossibleValues@CustomActionUtilities@RadialControllerSettings@SystemSettings@@SAJQEAPEBGHPEA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RadialControllerSettings::CustomActionUtilities::GetRotateModifierKey_PossibleValues(
        struct IInspectable **a1)
{
  _BYTE *v2; // rbx
  int v3; // edi
  _BYTE *v4; // rdx
  wchar_t **v5; // r8
  const char *v6; // r9
  void *v8; // rdi
  int PossibleValues; // eax
  unsigned int v10; // esi
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+50h] [rbp+8h]

  *a1 = 0LL;
  v11 = 0LL;
  v2 = 0LL;
  v12 = 0LL;
  v3 = 0;
  v4 = (_BYTE *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  while ( v3 < 8 )
  {
    v5 = &(&off_180421570)[3 * v3];
    if ( v4 == v2 )
    {
      try
      {
        std::vector<unsigned short const *>::_Emplace_reallocate<unsigned short const * const &>((__int64)&v11, v4, v5);
        v2 = v12;
        v4 = (_BYTE *)*((_QWORD *)&v11 + 1);
      }
      catch ( ... )
      {
        v14 = wil::details::in1diag3::Return_CaughtException(
                retaddr,
                (void *)0xF2,
                (int)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
                v6);
        if ( (_QWORD)v11 )
          std::_Deallocate<16,0>((void *)v11, (unsigned __int64)&v12[-v11] & 0xFFFFFFFFFFFFFFF8uLL);
        return v14;
      }
    }
    else
    {
      *(_QWORD *)v4 = *v5;
      v4 += 8;
      *((_QWORD *)&v11 + 1) = v4;
    }
    ++v3;
  }
  v8 = (void *)v11;
  PossibleValues = SystemSettings::RadialControllerSettings::CustomActionUtilities::GetPossibleValues(
                     (const unsigned __int16 **const)v11,
                     (__int64)&v4[-v11] >> 3,
                     a1);
  v10 = PossibleValues;
  if ( PossibleValues >= 0 )
  {
    if ( v8 )
      std::_Deallocate<16,0>(v8, (v2 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF8uLL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\customactionutilities.cpp",
      (const char *)(unsigned int)PossibleValues);
    if ( v8 )
      std::_Deallocate<16,0>(v8, (v2 - (_BYTE *)v8) & 0xFFFFFFFFFFFFFFF8uLL);
    return v10;
  }
}
