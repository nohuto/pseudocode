/*
 * XREFs of ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ??$ComputeHandledInteractionsFromLocal@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@AEAA?AUInteractionAxis@@PEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ??$ComputeHandledInteractionsFromLocal@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@CInteractionProcessor@@AEAA?AUInteractionAxis@@PEAV?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ??$ComputeHandledInteractionsFromLocal@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@AEAA?AUInteractionAxis@@PEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ??$ComputeHandledInteractionsFromLocal@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@AEAA?AUInteractionAxis@@PEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?AxisContainsMotion@magic@@YA_NAEBUInteractionAxis@@@Z
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
        __int64 a1,
        char *a2,
        _OWORD *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        magic *a7,
        _OWORD *a8,
        __int64 a9,
        struct D2DMatrix *a10)
{
  __int128 v11; // xmm4
  __int128 v13; // xmm8
  unsigned int v14; // edi
  __int128 v15; // xmm12
  __int128 v17; // xmm4
  __int128 v18; // xmm8
  __int128 v19; // xmm12
  __int64 v20; // rax
  const struct D2DVector3 *v21; // r9
  char v22; // al
  char v23; // cl
  int v25; // edx
  int v26; // edx
  int v27; // edx
  __int128 *v28; // rax
  const struct InteractionAxis *v29; // rdx
  __int128 v30; // xmm0
  int v31[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-C0h]
  _OWORD *v33; // [rsp+50h] [rbp-B8h]
  struct D2DMatrix *v34; // [rsp+58h] [rbp-B0h]
  int v35[16]; // [rsp+68h] [rbp-A0h] BYREF
  int v36[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v37; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v38; // [rsp+C0h] [rbp-48h] BYREF
  int v39; // [rsp+C8h] [rbp-40h]
  _DWORD v40[16]; // [rsp+F8h] [rbp-10h] BYREF

  v11 = xmmword_1803F8490;
  v13 = xmmword_1803F84A0;
  v14 = 0;
  v15 = xmmword_1803F84B0;
  *(_QWORD *)v31 = a8;
  *a8 = CMILMatrix::Identity;
  v33 = a3;
  a8[1] = v11;
  v34 = (struct D2DMatrix *)a9;
  a8[2] = v13;
  v32 = a5;
  a8[3] = v15;
  v17 = xmmword_1803F8490;
  v18 = xmmword_1803F84A0;
  v19 = xmmword_1803F84B0;
  *(_OWORD *)a9 = CMILMatrix::Identity;
  *(_OWORD *)(a9 + 16) = v17;
  *(_OWORD *)(a9 + 32) = v18;
  *(_OWORD *)(a9 + 48) = v19;
  *(_OWORD *)a10 = xmmword_1803C7FE0;
  *((_OWORD *)a10 + 1) = xmmword_1803C7FF0;
  *((_OWORD *)a10 + 2) = xmmword_1803C8000;
  *((_OWORD *)a10 + 3) = xmmword_1803C8010;
  if ( !*(_QWORD *)a2 )
  {
    return (unsigned int)-2147019873;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 40LL))(*(_QWORD *)a2, &v37);
  v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, v36);
  v38 = *(_QWORD *)v20;
  v39 = *(_DWORD *)(v20 + 8);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v32 + 40LL))(v32, v40);
  *(_OWORD *)v36 = *v33;
  if ( *(_QWORD *)a2 == v32 )
  {
    v22 = 0;
    v23 = 0;
  }
  else
  {
    v23 = BYTE1(v36[0]);
    v22 = v36[0];
  }
  if ( v40[0] != 2 )
  {
    if ( v40[0] == 4 && !v23 )
    {
      if ( a2[16] < 0 )
      {
        *((_BYTE *)a7 + 1) = 1;
        *a6 = 2;
        *(_BYTE *)(a1 + 1249) = 1;
      }
      return v14;
    }
LABEL_14:
    if ( v37 != 1 || *(_BYTE *)(a4 + 1) || *(_BYTE *)a4 )
    {
      return v14;
    }
    CInteractionProcessor::ConstructLocalToGlobalTransform((__int64 *)a1, v35, (__int64 *)(a4 + 8), v21);
    CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
      (__int64 *)a1,
      (float *)v31,
      (float *)&v38,
      (const struct D2DMatrix *)v35,
      *(struct D2DMatrix **)v31,
      v34);
    *(_OWORD *)a10 = xmmword_1803C7FE0;
    *((_OWORD *)a10 + 1) = xmmword_1803C7FF0;
    *((_OWORD *)a10 + 2) = xmmword_1803C8000;
    *((_OWORD *)a10 + 3) = xmmword_1803C8010;
    v25 = *(_DWORD *)(a1 + 788);
    memset(v36, 0, sizeof(v36));
    v26 = v25 - 2;
    if ( v26 )
    {
      v27 = v26 - 1;
      if ( v27 )
      {
        v29 = (const struct InteractionAxis *)(unsigned int)(v27 - 1);
        if ( (_DWORD)v29 )
        {
          if ( (_DWORD)v29 == 2 )
          {
            v28 = (__int128 *)CInteractionProcessor::ComputeHandledInteractionsFromLocal<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
                                a1,
                                (__int64)v36,
                                (__int64 *)(a1 + 480),
                                (__int64)v31,
                                a10);
            goto LABEL_20;
          }
        }
        else if ( CInteractionProcessor::AllowPenGestureDetection((CInteractionProcessor *)a1) )
        {
          v28 = (__int128 *)CInteractionProcessor::ComputeHandledInteractionsFromLocal<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>(
                              a1,
                              (__int64)v36,
                              (__int64 *)(a1 + 320),
                              (__int64)v31,
                              a10);
          goto LABEL_20;
        }
        v30 = *(_OWORD *)v36;
LABEL_21:
        *(_OWORD *)a7 = v30;
        if ( magic::AxisContainsMotion(a7, v29) )
        {
          *a6 = 2;
        }
        return v14;
      }
      v28 = (__int128 *)CInteractionProcessor::ComputeHandledInteractionsFromLocal<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
                          a1,
                          (__int64)v36,
                          (__int64 *)(a1 + 160),
                          (__int64)v31,
                          a10);
    }
    else
    {
      v28 = (__int128 *)CInteractionProcessor::ComputeHandledInteractionsFromLocal<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
                          a1,
                          (__int64)v36,
                          (__int64 *)a1,
                          (__int64)v31,
                          a10);
    }
LABEL_20:
    v30 = *v28;
    goto LABEL_21;
  }
  if ( v22 )
  {
    goto LABEL_14;
  }
  if ( (a2[16] & 0x40) != 0 )
  {
    *(_BYTE *)a7 = 1;
    *a6 = 2;
    *(_BYTE *)(a1 + 1248) = 1;
  }
  return v14;
}
