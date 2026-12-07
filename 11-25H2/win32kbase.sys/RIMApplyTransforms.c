/*
 * XREFs of RIMApplyTransforms
 * Callers:
 *     rimPopulateContactFrameData
 * Callees:
 *     ApiSetTransformForInputMagnification
 *     Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline
 *     RIMApplyDisplayOrientationToPointerProps
 *     RIMSetContactBoundary
 *     RIMTransformCoordinates
 *     RIMTransformPhysicalPointToScreen
 *     RIMTransformPointerDevicePointToPhysical
 */

__int64 __fastcall RIMApplyTransforms(__int64 a1, int a2, __int64 a3, _QWORD *a4, _DWORD *a5)
{
  int v9; // r15d
  bool v10; // zf
  _DWORD *v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r9
  _QWORD *v14; // r9
  int v15; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v17; // ecx
  unsigned int v18; // r9d
  _DWORD *v19; // rdx
  __int64 v20; // r8
  int v22; // [rsp+60h] [rbp+8h] BYREF

  v9 = 0;
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_OWORD *)(a3 + 240) = 0LL;
    *(_OWORD *)(a3 + 256) = 0LL;
    *(_DWORD *)(a3 + 272) = 0;
  }
  if ( (*(_DWORD *)(a1 + 368) & 8) == 0 || *(_DWORD *)(a1 + 364) != 1 )
  {
    v22 = 0;
    RIMTransformCoordinates(a1, a2, (int *)(a3 + 4), a4, &v22);
    v10 = (*(_DWORD *)(a1 + 368) & 0x200) == 0;
    v11 = a5;
    *a5 = v22;
    if ( v10 )
    {
      *(_QWORD *)(a3 + 12) = *(_QWORD *)(a3 + 4);
    }
    else
    {
      RIMTransformCoordinates(a1, a2, (int *)(a3 + 12), a4, &v22);
      *v11 = v22;
    }
    if ( (unsigned int)(*(_DWORD *)(a1 + 24) - 1) <= 4 )
    {
      RIMApplyDisplayOrientationToPointerProps(*(_DWORD *)(a1 + 224), (unsigned int *)(a3 + 56));
    }
  }
  RIMTransformPointerDevicePointToPhysical(a1, *(_QWORD *)(a3 + 4), a3 + 120);
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a3 + 252) = *(_QWORD *)(a3 + 120);
  }
  if ( (*(_DWORD *)(a1 + 368) & 8) != 0 && *(_DWORD *)(a1 + 364) == 1 )
  {
    v12 = *(_QWORD *)(a1 + 160);
    *(_DWORD *)(a3 + 4) += v12;
    *(_DWORD *)(a3 + 8) += HIDWORD(v12);
    *(_QWORD *)(a3 + 112) = *(_QWORD *)(a3 + 4);
    if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_QWORD *)(a3 + 244) = *(_QWORD *)(a3 + 112);
    }
    ApiSetTransformForInputMagnification(a1, a3 + 120, a3 + 112, v13);
    *(_QWORD *)(a3 + 12) = *(_QWORD *)(a3 + 4);
  }
  else
  {
    if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
    {
      v14 = (_QWORD *)(a3 + 244);
    }
    else
    {
      v14 = 0LL;
    }
    v9 = RIMTransformPhysicalPointToScreen(a1, (__int64 *)(a3 + 120), a3 + 112, v14);
    if ( v9 < 0 )
    {
      return (unsigned int)v9;
    }
  }
  if ( (unsigned int)Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(a3 + 240) = 1;
  }
  if ( *(_DWORD *)(a3 + 20) )
  {
    if ( ((*(_DWORD *)(a1 + 224) - 2) & 0xFFFFFFFD) == 0
      && ((*(_DWORD *)(a1 + 368) & 8) == 0 || *(_DWORD *)(a1 + 364) != 1) )
    {
      v15 = *(_DWORD *)(a3 + 24);
      *(_DWORD *)(a3 + 24) = *(_DWORD *)(a3 + 28);
      *(_DWORD *)(a3 + 28) = v15;
    }
    IsEnabledDeviceUsageNoInline = Feature_MagnifierFeedbackDisplayCoordinates__private_IsEnabledDeviceUsageNoInline();
    v17 = *(_DWORD *)(a3 + 28);
    v18 = *(_DWORD *)(a3 + 24);
    v19 = (_DWORD *)(a3 + 184);
    v20 = *(_QWORD *)(a3 + 12);
    if ( IsEnabledDeviceUsageNoInline )
    {
      RIMSetContactBoundary(a1, v19, v20, v18, v17, (_DWORD *)(a3 + 260));
    }
    else
    {
      RIMSetContactBoundary(a1, v19, v20, v18, v17, 0LL);
    }
    *(_OWORD *)(a3 + 168) = *(_OWORD *)(a3 + 184);
  }
  return (unsigned int)v9;
}
