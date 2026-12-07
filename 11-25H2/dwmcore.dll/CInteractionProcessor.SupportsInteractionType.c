/*
 * XREFs of ?SupportsInteractionType@CInteractionProcessor@@QEBAHW4InputType@@I_N@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?SupportsInteractionType@CInteractionRoot@@UEBAHW4InputType@@I_N@Z
 * Callees:
 *     ?ConfigurationListContainsType@?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@QEBAHIU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@0@Z
 *     ?ConfigurationListContainsType@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEBAHIU?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@0@Z
 *     _anonymous_namespace_::GetTemporaryConfigWithMask
 */

__int64 __fastcall CInteractionProcessor::SupportsInteractionType(__int64 a1, int a2, int a3, char a4)
{
  unsigned int v4; // r11d
  int v9; // r8d
  int v10; // r9d
  unsigned int v11; // ecx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  unsigned int i; // ebx
  int v17; // [rsp+38h] [rbp+10h] BYREF
  int v18; // [rsp+48h] [rbp+20h] BYREF

  v4 = 0;
  v18 = 0;
  v17 = 0;
  v9 = 0;
  v10 = 0;
  if ( a4 )
  {
    anonymous_namespace_::GetTemporaryConfigWithMask(a1 + 1272, &v18, &v17);
    v10 = v17;
    v9 = v18;
  }
  if ( a2 == 5 )
  {
    v11 = *(_DWORD *)(a1 + 640) & 0xFFFF7FC0;
    if ( (*(_DWORD *)(a1 + 640) & 0x8000) != 0 )
    {
      v11 = *(_DWORD *)(a1 + 640);
    }
    LOBYTE(v4) = (v11 & a3) != 0;
    return v4;
  }
  v13 = a2 - 2;
  if ( !v13 )
  {
    return CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::ConfigurationListContainsType(
             a1,
             a3,
             v9,
             v10);
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    return CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::ConfigurationListContainsType(
             a1 + 160,
             a3,
             v9,
             v10);
  }
  v15 = v14 - 1;
  if ( !v15 )
  {
    return CInputTypeContext<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>::ConfigurationListContainsType(
             a1 + 320,
             a3,
             v9,
             v10);
  }
  if ( v15 == 2 )
  {
    for ( i = v4; i < *(_DWORD *)(a1 + 592); ++i )
    {
      if ( ((v9 & v10 | ~v10 & *(_DWORD *)(*(_QWORD *)(a1 + 568) + 12LL * i + 8)) & a3) != 0 )
      {
        return 1LL;
      }
    }
    return v4;
  }
  return 0LL;
}
