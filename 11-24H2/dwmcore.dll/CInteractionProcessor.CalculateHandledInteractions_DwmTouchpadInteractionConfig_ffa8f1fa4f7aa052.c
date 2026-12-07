/*
 * XREFs of ??$CalculateHandledInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ?ComputeHandledInteractionsFromLocal@CInteractionProcessor@@AEAA?AUInteractionAxis@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::AxisContainsMotion
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
        __int64 a1,
        char *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 a7,
        _OWORD *a8,
        __int64 a9,
        _OWORD *a10)
{
  __int128 v11; // xmm4
  __int128 v13; // xmm8
  __int128 v15; // xmm12
  __int128 v16; // xmm4
  __int128 v17; // xmm8
  __int128 v18; // xmm12
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  char v22; // al
  char v23; // cl
  unsigned int v25; // [rsp+38h] [rbp-D0h]
  struct D2DMatrix *v26[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 *v27; // [rsp+50h] [rbp-B8h]
  _OWORD *v28; // [rsp+58h] [rbp-B0h]
  int v29[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-60h] BYREF
  int v31; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-48h] BYREF
  int v33; // [rsp+C8h] [rbp-40h]
  _DWORD v34[16]; // [rsp+F8h] [rbp-10h] BYREF

  v11 = xmmword_18044C910;
  v13 = xmmword_18044C920;
  v15 = xmmword_18044C930;
  v26[0] = (struct D2DMatrix *)a9;
  *a8 = CMILMatrix::Identity;
  a8[1] = v11;
  a8[2] = v13;
  a8[3] = v15;
  v16 = xmmword_18044C910;
  v17 = xmmword_18044C920;
  v18 = xmmword_18044C930;
  *(_OWORD *)a9 = CMILMatrix::Identity;
  *(_OWORD *)(a9 + 16) = v16;
  *(_OWORD *)(a9 + 32) = v17;
  *(_OWORD *)(a9 + 48) = v18;
  *a10 = xmmword_180415380;
  a10[1] = xmmword_180415390;
  a10[2] = xmmword_1804153A0;
  a10[3] = xmmword_1804153B0;
  v28 = a10;
  v19 = *(_QWORD *)a2;
  v20 = *(_QWORD *)a2;
  v27 = a3;
  v25 = v20 == 0 ? 0x8007139F : 0;
  if ( !v19 )
  {
    return v25;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 40LL))(v19, &v31);
  v21 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v30);
  v32 = *(_QWORD *)v21;
  v33 = *(_DWORD *)(v21 + 8);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a5 + 40LL))(a5, v34);
  v30 = *v27;
  if ( *(_QWORD *)a2 == a5 )
  {
    v22 = 0;
    v23 = 0;
  }
  else
  {
    v23 = BYTE1(v30);
    v22 = v30;
  }
  if ( v34[0] != 2 )
  {
    if ( v34[0] == 4 && !v23 )
    {
      if ( a2[16] < 0 )
      {
        *(_BYTE *)(a7 + 1) = 1;
        *a6 = 2;
        *(_BYTE *)(a1 + 1249) = 1;
      }
      return v25;
    }
    goto LABEL_6;
  }
  if ( v22 )
  {
LABEL_6:
    if ( v31 == 1 && !*(_BYTE *)(a4 + 1) && !*(_BYTE *)a4 )
    {
      CInteractionProcessor::ConstructLocalToGlobalTransform((__int64 *)a1, v29, (__int64 *)(a4 + 8));
      CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
        (__int64 *)a1,
        (float *)v26,
        (float *)&v32,
        (__int64)v29,
        a8,
        v26[0]);
      *(_OWORD *)a7 = *(_OWORD *)CInteractionProcessor::ComputeHandledInteractionsFromLocal(
                                   a1,
                                   (__int64)&v30,
                                   (__int64)v26,
                                   (__int64)v28);
      if ( anonymous_namespace_::AxisContainsMotion((float *)a7) )
      {
        *a6 = 2;
      }
    }
    return v25;
  }
  if ( (a2[16] & 0x40) != 0 )
  {
    *(_BYTE *)a7 = 1;
    *a6 = 2;
    *(_BYTE *)(a1 + 1248) = 1;
  }
  return v25;
}
