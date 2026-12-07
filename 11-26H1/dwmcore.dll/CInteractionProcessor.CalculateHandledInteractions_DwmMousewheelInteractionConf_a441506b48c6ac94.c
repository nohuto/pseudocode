/*
 * XREFs of ??$CalculateHandledInteractions@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@AEBUInteractionAxis@@PEAUInteractionAxisGroup@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@PEAUD2DMatrix@@66@Z
 * Callers:
 *     ?CalculateHandledInteractions@CInteractionProcessor@@QEAAJAEBUInteractionAxis@@PEAUInteractionAxisGroup@@1AEBV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUIInteractionContextWrapper@@PEAW4InteractionState@@PEAU2@@Z
 * Callees:
 *     ?AxisContainsMotion@magic@@YA_NAEBUInteractionAxis@@@Z
 *     ?ComputeHandledInteractionsFromLocal@CInteractionProcessor@@AEAA?AUInteractionAxis@@AEBUD2DVector3@@PEAUD2DMatrix@@@Z
 *     ?ConstructLocalToGlobalTransform@CInteractionProcessor@@AEAA?AUD2DMatrix@@PEAV?$DynArray@UAxisWithType@@$0A@@@@Z
 *     ?ConvertGlobalMotionToLocalMotion@CInteractionProcessor@@AEAA?AUD2DVector3@@AEBUInteractionMotion@@AEBUD2DMatrix@@PEAU4@2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CInteractionProcessor::CalculateHandledInteractions<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
        __int64 a1,
        char *a2,
        __int128 *a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        magic *a7,
        __int64 a8,
        __int64 a9,
        _OWORD *a10)
{
  __int128 v11; // xmm4
  __int128 v13; // xmm8
  unsigned int v14; // ebx
  __int128 v15; // xmm12
  __int128 v17; // xmm4
  __int128 v18; // xmm8
  __int128 v19; // xmm12
  __int64 v20; // rax
  const struct D2DVector3 *v21; // r9
  char v22; // al
  char v23; // cl
  const struct InteractionAxis *v25; // rdx
  struct D2DMatrix *v26[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 *v27; // [rsp+48h] [rbp-C0h]
  struct D2DMatrix *v28; // [rsp+50h] [rbp-B8h]
  _OWORD *v29; // [rsp+58h] [rbp-B0h]
  int v30[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v31; // [rsp+A8h] [rbp-60h] BYREF
  int v32; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v33; // [rsp+C0h] [rbp-48h] BYREF
  int v34; // [rsp+C8h] [rbp-40h]
  _DWORD v35[16]; // [rsp+F8h] [rbp-10h] BYREF

  v11 = xmmword_1803F8490;
  v13 = xmmword_1803F84A0;
  v14 = 0;
  v15 = xmmword_1803F84B0;
  v26[0] = (struct D2DMatrix *)a8;
  *(_OWORD *)a8 = CMILMatrix::Identity;
  v28 = (struct D2DMatrix *)a9;
  *(_OWORD *)(a8 + 16) = v11;
  v27 = a3;
  *(_OWORD *)(a8 + 32) = v13;
  v29 = a10;
  *(_OWORD *)(a8 + 48) = v15;
  v17 = xmmword_1803F8490;
  v18 = xmmword_1803F84A0;
  v19 = xmmword_1803F84B0;
  *(_OWORD *)a9 = CMILMatrix::Identity;
  *(_OWORD *)(a9 + 16) = v17;
  *(_OWORD *)(a9 + 32) = v18;
  *(_OWORD *)(a9 + 48) = v19;
  *a10 = xmmword_1803C7FE0;
  a10[1] = xmmword_1803C7FF0;
  a10[2] = xmmword_1803C8000;
  a10[3] = xmmword_1803C8010;
  if ( !*(_QWORD *)a2 )
  {
    return (unsigned int)-2147019873;
  }
  (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 40LL))(*(_QWORD *)a2, &v32);
  v20 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v31);
  v33 = *(_QWORD *)v20;
  v34 = *(_DWORD *)(v20 + 8);
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a5 + 40LL))(a5, v35);
  v31 = *v27;
  if ( *(_QWORD *)a2 == a5 )
  {
    v22 = 0;
    v23 = 0;
  }
  else
  {
    v23 = BYTE1(v31);
    v22 = v31;
  }
  if ( v35[0] != 2 )
  {
    if ( v35[0] == 4 && !v23 )
    {
      if ( a2[16] < 0 )
      {
        *((_BYTE *)a7 + 1) = 1;
        *a6 = 2;
        *(_BYTE *)(a1 + 1249) = 1;
      }
      return v14;
    }
    goto LABEL_14;
  }
  if ( v22 )
  {
LABEL_14:
    if ( v32 == 1 && !*(_BYTE *)(a4 + 1) && !*(_BYTE *)a4 )
    {
      CInteractionProcessor::ConstructLocalToGlobalTransform((__int64 *)a1, v30, (__int64 *)(a4 + 8), v21);
      CInteractionProcessor::ConvertGlobalMotionToLocalMotion(
        (__int64 *)a1,
        (float *)v26,
        (float *)&v33,
        (const struct D2DMatrix *)v30,
        v26[0],
        v28);
      *(_OWORD *)a7 = *(_OWORD *)CInteractionProcessor::ComputeHandledInteractionsFromLocal(
                                   a1,
                                   (__int64)&v31,
                                   (__int64)v26,
                                   (__int64)v29);
      if ( magic::AxisContainsMotion(a7, v25) )
      {
        *a6 = 2;
      }
    }
    return v14;
  }
  if ( (a2[16] & 0x40) != 0 )
  {
    *(_BYTE *)a7 = 1;
    *a6 = 2;
    *(_BYTE *)(a1 + 1248) = 1;
  }
  return v14;
}
