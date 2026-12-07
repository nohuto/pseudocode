/*
 * XREFs of ?StartStationaryAnimationWithDelay@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K_N@Z
 * Callers:
 *     ?ProcessTouchContact@CContactManager@@IEAAJIUtagPOINT@@PEBUtagRECT@@W4tagDIGITIZER_CONTACT_TYPE@@K_K@Z
 *     ?StartStationaryAnimation@CContactManager@@AEAAJIW4STATIONARY_ANIMATION_TYPE@CContactStationaryVisual@@PEBUtagPOINT@@PEBUtagRECT@@_K@Z
 * Callees:
 *     ??$CreateTouchVisual@VCContactStationaryVisual@@@@YAJ_KPEAPEAVCContactStationaryVisual@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddToTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveFromTouchNode@CContactManager@@AEAAJ_KPEAVCVisual@@@Z
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 */

__int64 __fastcall CContactManager::StartStationaryAnimationWithDelay(
        __int64 a1,
        int a2,
        unsigned int a3,
        POINT *a4,
        _DWORD *a5,
        unsigned __int64 a6,
        char a7)
{
  POINT v7; // rax
  signed __int32 v11; // eax
  CContactManager *v12; // rcx
  int v13; // ebx
  CContactManager *v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rax
  signed __int32 v19; // eax
  __int128 v21; // [rsp+30h] [rbp-20h] BYREF
  CBaseObject *v22; // [rsp+40h] [rbp-10h] BYREF

  v7 = *a4;
  HIDWORD(v21) = 0;
  v22 = 0LL;
  LODWORD(v21) = a2;
  *(POINT *)((char *)&v21 + 4) = v7;
  v11 = CreateTouchVisual<CContactStationaryVisual>(a6, &v22);
  v13 = v11;
  if ( v11 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x7A1u, 0LL);
    goto LABEL_5;
  }
  if ( (int)CContactManager::AddToTouchNode(v12, a6, (CMILRefCountBase ***)v22) < 0 )
  {
    if ( v22 )
    {
      CBaseObject::Release(v22);
      v22 = 0LL;
    }
LABEL_13:
    if ( v13 >= 0 )
    {
      return (unsigned int)v13;
    }
    goto LABEL_5;
  }
  v15 = CContactStationaryVisual::Start((__int64)v22, a3, a4, a5, a7);
  v13 = v15;
  if ( v15 >= 0 )
  {
    v16 = *(unsigned int *)(a1 + 144);
    v17 = v16 + 1;
    if ( (int)v16 + 1 < (unsigned int)v16 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
    }
    else if ( v17 > *(_DWORD *)(a1 + 140) )
    {
      v19 = DynArrayImpl<0>::AddMultipleAndSet(a1 + 120, 0x18u, 1, &v21);
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v19, 0xBEu, 0LL);
      }
    }
    else
    {
      v14 = (CContactManager *)(3 * v16);
      v18 = *(_QWORD *)(a1 + 120);
      *(_OWORD *)(v18 + 8LL * (_QWORD)v14) = v21;
      *(_QWORD *)(v18 + 8LL * (_QWORD)v14 + 16) = v22;
      *(_DWORD *)(a1 + 144) = v17;
    }
    goto LABEL_13;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v15, 0x7A4u, 0LL);
LABEL_5:
  if ( v22 )
  {
    CContactManager::RemoveFromTouchNode(v14, a6, (struct CVisualProxy **)v22);
    if ( v22 )
    {
      CBaseObject::Release(v22);
    }
  }
  return (unsigned int)v13;
}
