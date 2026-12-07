/*
 * XREFs of ?CalculateDetectedInteractions@CInteractionProcessor@@QEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 * Callers:
 *     ?CalculateDetectedInteractions@CInteraction@@UEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 *     ?CalculateDetectedInteractions@CInteractionRoot@@UEAAJPEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH12PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@2@Z
 * Callees:
 *     ??$CalculateDetectedInteractions@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmMousewheelInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeMousewheelPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
 *     ??$CalculateDetectedInteractions@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmPenInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypePenPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
 *     ??$CalculateDetectedInteractions@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
 *     ??$CalculateDetectedInteractions@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@CInteractionProcessor@@QEAAJPEAV?$CInputTypeContext@UDwmTouchpadInteractionConfigurationPrimitive@@U?$TMILFlagsEnum@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@W4FlagsEnum@DwmInteractionTypeTouchpadPrimitiveType@@@@PEAUIInteractionContextWrapper@@PEAUInteractionAxisGroup@@PEAH23@Z
 *     ??2@YAPEAX_K@Z
 *     ??_GInteractionConfigurationGroup@@QEAAPEAXI@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmMousewheelInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmMousewheelInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmPenInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmPenInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArray@UDwmTouchpadInteractionConfigurationPrimitive@@$0A@@@QEAAJPEFBUDwmTouchpadInteractionConfigurationPrimitive@@I@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AllowPenGestureDetection@CInteractionProcessor@@AEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CInteractionProcessor::CalculateDetectedInteractions(
        CInteractionProcessor *this,
        char *a2,
        __int64 a3,
        int *a4,
        InteractionConfigurationGroup *a5,
        unsigned int *a6,
        __int64 a7,
        _DWORD *a8)
{
  int v12; // esi
  __int64 v13; // r15
  int v14; // eax
  int v15; // eax
  _QWORD *v17; // rax
  _QWORD *v18; // rbx
  _DWORD *v19; // r14
  int v20; // edi
  int v21; // ebx
  InteractionConfigurationGroup *v22; // r8
  unsigned int v23; // r9d
  __int64 v24; // rax
  unsigned int v25; // r9d
  __int64 v26; // rax
  unsigned int v27; // r9d
  __int64 v28; // rax
  unsigned int v29; // r9d
  int v30; // r10d
  int v31; // ebx
  int v32; // r10d
  __int64 v33; // rax
  __int64 v34; // r10
  unsigned int v35; // eax
  unsigned int v36; // edx
  signed __int32 v37; // eax
  InteractionConfigurationGroup *v38; // [rsp+40h] [rbp-38h] BYREF
  __int64 v39; // [rsp+48h] [rbp-30h]
  _DWORD *v40; // [rsp+50h] [rbp-28h]
  int v41; // [rsp+58h] [rbp-20h] BYREF
  int v42; // [rsp+5Ch] [rbp-1Ch]
  int v43; // [rsp+60h] [rbp-18h]

  *a4 = 0;
  v39 = a7;
  v12 = 0;
  *a6 = 0;
  v13 = 3LL;
  v40 = a8;
  v38 = a5;
  *a8 = 0;
  v14 = *((_DWORD *)this + 197);
  switch ( v14 )
  {
    case 2:
      v15 = CInteractionProcessor::CalculateDetectedInteractions<DwmTouchInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchPrimitiveType::FlagsEnum>(
              (__int64)this,
              (__int64 *)this,
              (__int64)a2,
              a3,
              a4,
              (__int64)a5,
              a6);
      break;
    case 3:
      v15 = CInteractionProcessor::CalculateDetectedInteractions<DwmTouchpadInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>,enum DwmInteractionTypeTouchpadPrimitiveType::FlagsEnum>(
              (__int64)this,
              (__int64 *)this + 20,
              (__int64)a2,
              a3,
              a4,
              (__int64)a5,
              a6);
      break;
    case 4:
      if ( !CInteractionProcessor::AllowPenGestureDetection(this) )
      {
        goto LABEL_7;
      }
      v15 = CInteractionProcessor::CalculateDetectedInteractions<DwmPenInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypePenPrimitiveType::FlagsEnum>,enum DwmInteractionTypePenPrimitiveType::FlagsEnum>(
              (__int64)this,
              (char *)this + 320,
              a2,
              a3,
              a4,
              (__int64)v38,
              a6);
      break;
    case 6:
      v15 = CInteractionProcessor::CalculateDetectedInteractions<DwmMousewheelInteractionConfigurationPrimitive,TMILFlagsEnum<enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>,enum DwmInteractionTypeMousewheelPrimitiveType::FlagsEnum>(
              (__int64)this,
              (char *)this + 480,
              (__int64)a2,
              a3,
              a4,
              (__int64)a5,
              a6);
      break;
    default:
      goto LABEL_7;
  }
  v12 = v15;
  if ( v15 < 0 )
  {
    return (unsigned int)v12;
  }
LABEL_7:
  if ( (*((_BYTE *)this + 1264) & 3) == 0 )
  {
    return (unsigned int)v12;
  }
  v17 = operator new(0x88uLL);
  v18 = v17;
  if ( v17 )
  {
    memset_0(v17, 0, 0x88uLL);
    v18[3] = 0LL;
    v18[2] = 0LL;
    *((_DWORD *)v18 + 8) = 0;
    v18[7] = 0LL;
    v18[5] = 0LL;
    v18[6] = 0LL;
    *((_DWORD *)v18 + 16) = 0;
    v18[11] = 0LL;
    v18[9] = 0LL;
    v18[10] = 0LL;
    *((_DWORD *)v18 + 24) = 0;
    v18[15] = 0LL;
    v18[13] = 0LL;
    v18[14] = 0LL;
    *((_DWORD *)v18 + 32) = 0;
    v38 = (InteractionConfigurationGroup *)v18;
    if ( v12 < 0 )
    {
      goto LABEL_26;
    }
    *(_DWORD *)v18 = *((_DWORD *)this + 162);
    DynArrayImpl<0>::AddMultipleAndSet((__int64)v38 + 8, 0xCu, *((_DWORD *)this + 170), *((_QWORD *)this + 82));
    DynArrayImpl<0>::AddMultipleAndSet((__int64)v38 + 40, 0xCu, *((_DWORD *)this + 178), *((_QWORD *)this + 86));
    DynArrayImpl<0>::AddMultipleAndSet((__int64)v38 + 72, 0xCu, *((_DWORD *)this + 186), *((_QWORD *)this + 90));
    DynArrayImpl<0>::AddMultipleAndSet((__int64)v38 + 104, 0xCu, *((_DWORD *)this + 194), *((_QWORD *)this + 94));
    v19 = (_DWORD *)((char *)this + 1312);
    v20 = 0;
    v21 = 0;
    do
    {
      if ( *((_BYTE *)v19 - 4) )
      {
        v20 |= *v19 & v19[1];
        v21 |= v19[1];
      }
      v19 += 3;
      --v13;
    }
    while ( v13 );
    v22 = v38;
    if ( v21 )
    {
      if ( !*((_DWORD *)v38 + 24) )
      {
        v41 = 1;
        v42 = -1;
        v43 = 0;
        v12 = DynArray<DwmTouchInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)v38 + 72, &v41, 1u);
        if ( v12 < 0 )
        {
          goto LABEL_26;
        }
        v22 = v38;
      }
      if ( !*((_DWORD *)v22 + 32) )
      {
        v41 = 1;
        v42 = -1;
        v43 = 0;
        v12 = DynArray<DwmTouchpadInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)v22 + 104, &v41, 1u);
        if ( v12 < 0 )
        {
          goto LABEL_26;
        }
        v22 = v38;
      }
      if ( !*((_DWORD *)v22 + 16) )
      {
        v41 = 1;
        v42 = -1;
        v43 = 0;
        v12 = DynArray<DwmPenInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)v22 + 40, &v41, 1u);
        if ( v12 < 0 )
        {
          goto LABEL_26;
        }
        v22 = v38;
      }
      if ( !*((_DWORD *)v22 + 8) )
      {
        v41 = 1;
        v42 = -1;
        v43 = 0;
        v12 = DynArray<DwmMousewheelInteractionConfigurationPrimitive,0>::AddMultipleAndSet((__int64)v22 + 8, &v41, 1u);
        if ( v12 < 0 )
        {
          goto LABEL_26;
        }
        v22 = v38;
      }
      v23 = 0;
      if ( *((_DWORD *)v22 + 24) )
      {
        do
        {
          v24 = v23++;
          *(_DWORD *)(*((_QWORD *)v22 + 9) + 12 * v24 + 8) = v20 & v21 | ~v21 & *(_DWORD *)(*((_QWORD *)v22 + 9)
                                                                                          + 12 * v24
                                                                                          + 8);
          v22 = v38;
        }
        while ( v23 < *((_DWORD *)v38 + 24) );
      }
      v25 = 0;
      if ( *((_DWORD *)v22 + 32) )
      {
        do
        {
          v26 = v25++;
          *(_DWORD *)(*((_QWORD *)v22 + 13) + 12 * v26 + 8) = v20 & v21 | *(_DWORD *)(*((_QWORD *)v22 + 13)
                                                                                    + 12 * v26
                                                                                    + 8) & ~v21;
          v22 = v38;
        }
        while ( v25 < *((_DWORD *)v38 + 32) );
      }
      v27 = 0;
      if ( *((_DWORD *)v22 + 16) )
      {
        do
        {
          v28 = v27++;
          *(_DWORD *)(*((_QWORD *)v22 + 5) + 12 * v28 + 8) = v20 & v21 | ~v21 & *(_DWORD *)(*((_QWORD *)v22 + 5)
                                                                                          + 12 * v28
                                                                                          + 8);
          v22 = v38;
        }
        while ( v27 < *((_DWORD *)v38 + 16) );
      }
      v29 = 0;
      if ( *((_DWORD *)v22 + 8) )
      {
        v30 = v21;
        v31 = v20 & v21;
        v32 = ~v30;
        do
        {
          v33 = v29++;
          *(_DWORD *)(*((_QWORD *)v22 + 1) + 12 * v33 + 8) = v31 | v32 & *(_DWORD *)(*((_QWORD *)v22 + 1) + 12 * v33 + 8);
          v22 = v38;
        }
        while ( v29 < *((_DWORD *)v38 + 8) );
      }
    }
    v34 = v39;
    v35 = *(_DWORD *)(v39 + 24);
    v36 = v35 + 1;
    if ( v35 + 1 < v35 )
    {
      v12 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    }
    else
    {
      v12 = 0;
      if ( v36 <= *(_DWORD *)(v39 + 20) )
      {
        *(_QWORD *)(*(_QWORD *)v39 + 8LL * *(unsigned int *)(v39 + 24)) = v22;
        *(_DWORD *)(v34 + 24) = v36;
        goto LABEL_46;
      }
      v37 = DynArrayImpl<0>::AddMultipleAndSet(v39, 8u, 1, &v38);
      v12 = v37;
      if ( v37 >= 0 )
      {
LABEL_46:
        ++*v40;
        return (unsigned int)v12;
      }
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v37, 0xC0u, 0LL);
    }
  }
  else
  {
    v38 = 0LL;
    v12 = -2147024882;
  }
LABEL_26:
  if ( v38 )
  {
    InteractionConfigurationGroup::`scalar deleting destructor'(v38);
  }
  return (unsigned int)v12;
}
