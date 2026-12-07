/*
 * XREFs of ?SupportsPointerType@CInteraction@@UEBAHW4InputType@@W4SupportedTypeOption@@@Z
 * Callers:
 *     ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 *     ?PreSubgraph@CHitTestContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?TypeSupported@?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@QEBAHW4SupportedTypeOption@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@1@Z
 *     ?TypeSupported@?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@QEBAHW4SupportedTypeOption@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@1@Z
 *     ?TypeSupported@?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@QEBAHW4SupportedTypeOption@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@1@Z
 *     ?TypeSupported@?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@QEBAHW4SupportedTypeOption@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@1@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInteraction::SupportsPointerType(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebp
  int v5; // ebx
  __int64 v6; // rsi
  int v7; // edi
  int v9; // ecx
  int v10; // ecx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-38h] BYREF
  __int128 v17; // [rsp+24h] [rbp-34h]
  int v18; // [rsp+34h] [rbp-24h]

  v3 = 0;
  if ( a2 == 7 )
  {
    v14 = *(_QWORD *)(a1 + 40);
    if ( v14 )
    {
      v15 = *(_QWORD *)(v14 + 64);
      if ( v15 )
      {
        v16 = 24;
        v17 = 0LL;
        v18 = 0;
        if ( (int)NtQueryCompositionInputSink(v15, (__int64)&v16) >= 0 )
        {
          return v18 != 0;
        }
      }
    }
  }
  else
  {
    v5 = 0;
    v6 = a1 + 288;
    v7 = 0;
    if ( *(_BYTE *)(a1 + 1560) )
    {
      v7 = *(_DWORD *)(a1 + 1568);
      v5 = v7 & *(_DWORD *)(a1 + 1564);
    }
    if ( *(_BYTE *)(a1 + 1572) )
    {
      v9 = *(_DWORD *)(a1 + 1580);
      v5 |= v9 & *(_DWORD *)(v6 + 1288);
      v7 |= v9;
    }
    if ( *(_BYTE *)(v6 + 1296) )
    {
      v10 = *(_DWORD *)(v6 + 1304);
      v5 |= v10 & *(_DWORD *)(v6 + 1300);
      v7 |= v10;
    }
    if ( a2 == 5 )
    {
      LOBYTE(v3) = *(_DWORD *)(v6 + 640) != 0;
    }
    else
    {
      v11 = a2 - 2;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          v13 = v12 - 1;
          if ( v13 )
          {
            if ( v13 == 2 )
            {
              return (unsigned int)CInputTypeContext<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>::TypeSupported(
                                     v6 + 480,
                                     a3,
                                     v5,
                                     v7);
            }
          }
          else if ( CInteractionProcessor::AllowPenGestureDetection((CInteractionProcessor *)v6) )
          {
            return (unsigned int)CInputTypeContext<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>::TypeSupported(
                                   v6 + 320,
                                   a3,
                                   v5,
                                   v7);
          }
          else
          {
            return 1;
          }
        }
        else
        {
          return (unsigned int)CInputTypeContext<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>::TypeSupported(
                                 v6 + 160,
                                 a3,
                                 v5,
                                 v7);
        }
      }
      else
      {
        return (unsigned int)CInputTypeContext<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>::TypeSupported(
                               v6,
                               a3,
                               v5,
                               v7);
      }
    }
  }
  return v3;
}
