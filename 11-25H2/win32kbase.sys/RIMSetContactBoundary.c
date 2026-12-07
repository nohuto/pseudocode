/*
 * XREFs of RIMSetContactBoundary
 * Callers:
 *     RIMAddSimulatedPointerDeviceData
 *     RIMApplyTransforms
 * Callees:
 *     ApiSetApplyMagInputTransform
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMTransformPhysicalPointToScreen
 *     RIMTransformPointerDevicePointToPhysical
 */

__int64 __fastcall RIMSetContactBoundary(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        _DWORD *a6)
{
  int v7; // ebx
  int v10; // edi
  int v11; // r14d
  unsigned int v12; // r13d
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // eax
  _DWORD *v16; // rcx
  int v17; // eax
  int v18; // edx
  int v19; // edx
  int v20; // eax
  int v21; // ecx
  int v22; // r8d
  __int64 v24; // [rsp+20h] [rbp-18h] BYREF
  __int64 v25; // [rsp+28h] [rbp-10h] BYREF
  __int64 v26; // [rsp+80h] [rbp+48h] BYREF
  __int64 v27; // [rsp+88h] [rbp+50h] BYREF
  __int64 v28; // [rsp+90h] [rbp+58h] BYREF
  int v29; // [rsp+98h] [rbp+60h]

  v28 = a3;
  v25 = 0LL;
  v7 = 0;
  v24 = 0LL;
  v10 = 0;
  v11 = 0;
  if ( !a2 )
  {
    v29 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1703);
    LODWORD(a3) = v28;
  }
  if ( !a1 )
  {
    v29 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1704);
    LODWORD(a3) = v28;
  }
  v12 = a5;
  LODWORD(v26) = a3 - (a4 >> 1);
  LODWORD(v27) = a3 + (a4 >> 1);
  HIDWORD(v26) = HIDWORD(v28) - (a5 >> 1);
  HIDWORD(v27) = HIDWORD(v28) + (a5 >> 1);
  if ( !(unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( __CFSHR__(*(_DWORD *)(a1 + 368), 4) && *(_DWORD *)(a1 + 364) == 1 )
    {
      goto LABEL_9;
    }
    RIMTransformPointerDevicePointToPhysical(a1, v26, (__int64)&v28);
    v11 = RIMTransformPhysicalPointToScreen(a1, &v28, (__int64)&v26, 0LL);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    RIMTransformPointerDevicePointToPhysical(a1, v27, (__int64)&v28);
    v15 = RIMTransformPhysicalPointToScreen(a1, &v28, (__int64)&v27, 0LL);
LABEL_16:
    v11 = v15;
    if ( v15 < 0 )
    {
      return (unsigned int)v11;
    }
    goto LABEL_17;
  }
  if ( !__CFSHR__(*(_DWORD *)(a1 + 368), 4) || *(_DWORD *)(a1 + 364) != 1 )
  {
    RIMTransformPointerDevicePointToPhysical(a1, v26, (__int64)&v28);
    v11 = RIMTransformPhysicalPointToScreen(a1, &v28, (__int64)&v26, &v24);
    if ( v11 < 0 )
    {
      return (unsigned int)v11;
    }
    RIMTransformPointerDevicePointToPhysical(a1, v27, (__int64)&v28);
    v15 = RIMTransformPhysicalPointToScreen(a1, &v28, (__int64)&v27, &v25);
    v7 = v24;
    v10 = v25;
    goto LABEL_16;
  }
  v7 = v26;
  v10 = v27;
  v24 = v26;
  v25 = v27;
LABEL_9:
  ApiSetApplyMagInputTransform((__int64)&v26, (__int64)&v27, v13, v14);
LABEL_17:
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    v16 = a6;
    if ( a6 )
    {
      v17 = HIDWORD(v24);
      v18 = HIDWORD(v25);
      *a6 = v7;
      v16[1] = v17;
      v16[2] = v10;
      v16[3] = v18;
      if ( v7 == v10 && a4 )
      {
        v16[2] = v7 + 1;
      }
      if ( v17 == v18 && v12 )
      {
        v16[3] = v17 + 1;
      }
    }
  }
  v19 = v26;
  v20 = v27;
  v21 = HIDWORD(v26);
  v22 = HIDWORD(v27);
  *a2 = v26;
  a2[2] = v20;
  a2[1] = v21;
  a2[3] = v22;
  if ( v19 == v20 && a4 )
  {
    a2[2] = v19 + 1;
  }
  if ( v21 == v22 && v12 )
  {
    a2[3] = v21 + 1;
  }
  return (unsigned int)v11;
}
