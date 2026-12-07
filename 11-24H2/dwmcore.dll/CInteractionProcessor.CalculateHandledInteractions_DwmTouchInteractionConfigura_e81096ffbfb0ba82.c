/*
 * XREFs of ??$CalculateHandledInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ?ComputeHandledInteractionsFromLocal@CInteractionProcessor@@AEAA?AUInteractionAxis@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     ?GetGlobalMotion@CInteractionContextWrapper@@UEAA?AUInteractionMotion@@XZ
 *     __security_check_cookie
 *     _anonymous_namespace_::AxisContainsMotion
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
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
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, __int64, __int64, __int64); // rax
  __int64 GlobalMotion; // rax
  char v24; // al
  char v25; // cl
  unsigned int v27; // [rsp+38h] [rbp-D0h]
  __int64 v29[3]; // [rsp+50h] [rbp-B8h] BYREF
  int v30[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-48h] BYREF
  int v34; // [rsp+C8h] [rbp-40h]
  _DWORD v35[16]; // [rsp+F8h] [rbp-10h] BYREF

  v11 = xmmword_18044C910;
  v13 = xmmword_18044C920;
  v15 = xmmword_18044C930;
  v29[0] = (__int64)a10;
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
  v27 = *(_QWORD *)a2 == 0LL ? 0x8007139F : 0;
  if ( !*(_QWORD *)a2 )
  {
    return v27;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 40LL))(*(_QWORD *)a2, &v32);
  v21 = *(_QWORD *)a2;
  v22 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(**(_QWORD **)a2 + 48LL);
  if ( v22 == CInteractionContextWrapper::GetGlobalMotion )
  {
    GlobalMotion = CInteractionContextWrapper::GetGlobalMotion(v21, (__int64)&v31, v19, v20);
  }
  else
  {
    GlobalMotion = ((__int64 (__fastcall *)(__int64, __int128 *))v22)(v21, &v31);
  }
  v33 = *(_QWORD *)GlobalMotion;
  v34 = *(_DWORD *)(GlobalMotion + 8);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a5 + 40LL))(a5, v35);
  v31 = *a3;
  if ( *(_QWORD *)a2 == a5 )
  {
    v24 = 0;
    v25 = 0;
  }
  else
  {
    v25 = BYTE1(v31);
    v24 = v31;
  }
  if ( v35[0] != 2 )
  {
    if ( v35[0] == 4 && !v25 )
    {
      if ( a2[16] < 0 )
      {
        *(_BYTE *)(a7 + 1) = 1;
        *a6 = 2;
        *(_BYTE *)(a1 + 1249) = 1;
      }
      return v27;
    }
    goto LABEL_8;
  }
  if ( v24 )
  {
LABEL_8:
    if ( v32 == 1 && !*(_BYTE *)(a4 + 1) && !*(_BYTE *)a4 )
    {
      CInteractionProcessor::ConstructLocalToGlobalTransform((__int64 *)a1, v30, (__int64 *)(a4 + 8));
      CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
        (__int64 *)a1,
        (float *)&v31,
        (float *)&v33,
        (__int64)v30,
        a8,
        (struct D2DMatrix *)a9);
      *(_OWORD *)a7 = *(_OWORD *)CInteractionProcessor::ComputeHandledInteractionsFromLocal(
                                   a1,
                                   (__int64)v29,
                                   (__int64)&v31,
                                   v29[0]);
      if ( anonymous_namespace_::AxisContainsMotion((float *)a7) )
      {
        *a6 = 2;
      }
    }
    return v27;
  }
  if ( (a2[16] & 0x40) != 0 )
  {
    *(_BYTE *)a7 = 1;
    *a6 = 2;
    *(_BYTE *)(a1 + 1248) = 1;
  }
  return v27;
}
