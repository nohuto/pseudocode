/*
 * XREFs of ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callers:
 *     ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@55555555555@Z
 *     ?ChainToParent@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N@Z
 *     ?ClampValueToBoundary@CInteractionTracker@@QEAAMW4ScrollAxis@@M@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?HasActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 *     ?RestoreSupportedInteractionsWithBoundaries@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N2@Z
 *     ?ScrollAxisToString@@YAPEBGW4ScrollAxis@@@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@@Z
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 *     ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 *     ?UpdateChainingDirection@CScrollAnimation@@AEAAXM@Z
 */

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall CScrollAnimation::UpdateValueWithChaining(__int64 a1, double a2, float a3, int a4)
{
  __m128 v5; // xmm7
  char v7; // bl
  struct CChainingHelper *ChainingHelper; // r14
  InteractionSourceManager *v9; // rsi
  int v10; // r13d
  InteractionSourceManager *v11; // rcx
  unsigned __int8 ShouldChainForAxis; // r12
  InteractionSourceManager *v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // ecx
  char v16; // al
  int v17; // eax
  int v18; // ecx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // r8d
  char *v23; // r13
  char v24; // cl
  _BYTE *v25; // r9
  int v26; // edx
  int v27; // edx
  int v28; // ecx
  float v30; // xmm0_4
  float v31; // xmm3_4
  char ShouldChainAllForAxis; // al
  __int64 v33; // rcx
  InteractionSourceManager *v34; // rcx
  struct CManipulation *v35; // rax
  __int64 v36; // rcx
  InteractionSourceManager *v37; // rcx
  struct CManipulation *v38; // rax
  __int64 v39; // rcx
  char v40; // r13
  InteractionSourceManager *v41; // rcx
  struct CManipulation *v42; // rax
  __int64 v43; // rcx
  char v44; // r13
  InteractionSourceManager *v45; // rcx
  struct CManipulation *v46; // rax
  __int64 v47; // rcx
  int v48; // ecx
  char v49; // r13
  InteractionSourceManager *v50; // rcx
  struct CManipulation *v51; // rax
  __int64 v52; // rcx
  InteractionSourceManager *v53; // rcx
  struct CManipulation *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rcx
  int v57; // [rsp+94h] [rbp-7Ch]
  int v58; // [rsp+98h] [rbp-78h] BYREF
  int v59; // [rsp+9Ch] [rbp-74h] BYREF
  int v60; // [rsp+A0h] [rbp-70h] BYREF
  int v61; // [rsp+A4h] [rbp-6Ch] BYREF
  int v62; // [rsp+A8h] [rbp-68h] BYREF
  int v63; // [rsp+ACh] [rbp-64h] BYREF
  int v64; // [rsp+B0h] [rbp-60h] BYREF
  float v65; // [rsp+B4h] [rbp-5Ch] BYREF
  int v66; // [rsp+B8h] [rbp-58h] BYREF
  int v67; // [rsp+BCh] [rbp-54h] BYREF
  int v68; // [rsp+C0h] [rbp-50h] BYREF
  struct CManipulation *ActiveManipulation; // [rsp+C8h] [rbp-48h] BYREF
  const wchar_t *v70; // [rsp+D0h] [rbp-40h] BYREF
  __int64 v71; // [rsp+D8h] [rbp-38h] BYREF
  float *InteractionTracker; // [rsp+E0h] [rbp-30h]

  v5 = *(__m128 *)&a2;
  InteractionTracker = (float *)CScrollAnimation::GetInteractionTracker((CScrollAnimation *)a1);
  v7 = 0;
  ChainingHelper = CScrollAnimation::TryGetChainingHelper((CScrollAnimation *)a1);
  if ( ChainingHelper )
  {
    v9 = (InteractionSourceManager *)(InteractionTracker + 52);
    v57 = 0;
    v10 = 0;
    if ( InteractionSourceManager::HasActiveManipulation((InteractionSourceManager *)(InteractionTracker + 52)) )
    {
      v10 = *((_DWORD *)InteractionSourceManager::TryGetActiveManipulation(v11) + 107);
      v57 = v10;
    }
    ShouldChainForAxis = 0;
    ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation(v9);
    if ( InteractionSourceManager::TryGetActiveChainingHelper(v13) && ActiveManipulation )
    {
      ShouldChainForAxis = CInteractionTracker::ShouldChainForAxis(
                             v14,
                             *(_DWORD *)(a1 + 324),
                             (__int64)ActiveManipulation,
                             0);
    }
    if ( (unsigned int)dword_18044BDB8 > 4 && (byte_18044BDC8 & 2) != 0 && (qword_18044BDD0 & 2) == qword_18044BDD0 )
    {
      v15 = *(unsigned __int8 *)(a1 + 436);
      v16 = *(_BYTE *)(a1 + 436);
      v61 = LODWORD(a2);
      v58 = v16 & 1;
      v60 = ShouldChainForAxis;
      v62 = *(_DWORD *)(a1 + 432);
      v63 = *(_DWORD *)(a1 + 424);
      v64 = *(_DWORD *)(a1 + 428);
      v67 = *(_DWORD *)(a1 + 420);
      v17 = *(_DWORD *)(a1 + 416);
      v59 = (v15 >> 1) & 1;
      v18 = *(_DWORD *)(a1 + 324);
      LODWORD(ActiveManipulation) = v17;
      v65 = a3;
      v66 = a4;
      v68 = v10;
      v70 = ScrollAxisToString(v18);
      v71 = a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v19,
        byte_18041C0A6,
        v20,
        v21,
        (__int64)&v71,
        (void **)&v70,
        (__int64)&ActiveManipulation,
        (__int64)&v68,
        (__int64)&v67,
        (__int64)&v66,
        (__int64)&v65,
        (__int64)&v64,
        (__int64)&v63,
        (__int64)&v62,
        (__int64)&v61,
        (__int64)&v60,
        (__int64)&v59,
        (__int64)&v58);
    }
    v22 = v57;
    v23 = (char *)(a1 + 436);
    v24 = *(_BYTE *)(a1 + 436);
    v25 = (_BYTE *)(a1 + 436);
    if ( (v24 & 2) == 0 && v57 == 2 )
    {
      if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
        && InteractionSourceManager::HasActiveManipulation(v9) )
      {
        v38 = InteractionSourceManager::TryGetActiveManipulation(v37);
        ShouldChainAllForAxis = CInteractionTracker::ShouldChainAllForAxis(v39, *(_DWORD *)(a1 + 324), (__int64)v38);
      }
      else
      {
        ShouldChainAllForAxis = 0;
      }
      CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
        (__int64)ChainingHelper,
        *(_DWORD *)(a1 + 324),
        a4,
        ShouldChainForAxis,
        ShouldChainAllForAxis);
      v25 = (_BYTE *)(a1 + 436);
      v22 = v57;
      v33 = 3LL * *(int *)(a1 + 324);
      *((_BYTE *)ChainingHelper + 4 * v33) &= 0xFAu;
      *((_DWORD *)ChainingHelper + v33 + 2) = 0;
      *((_BYTE *)ChainingHelper + 36) |= 2u;
      *v23 |= 2u;
      v24 = *v23;
    }
    v26 = *(_DWORD *)(a1 + 416);
    if ( v26 )
    {
      v27 = v26 - 2;
      if ( !v27 )
      {
        CScrollAnimation::UpdateChainingDirection((CScrollAnimation *)a1, a3);
        v28 = *(_DWORD *)(a1 + 420);
        if ( v28 && ShouldChainForAxis )
        {
          if ( ((v28 - 1) & 0xFFFFFFFD) == 0 && a4 == v28 && (float)((float)(a3 - *(float *)(a1 + 424)) > 0.0) < 0.0 )
          {
            v44 = 0;
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
              && InteractionSourceManager::HasActiveManipulation(v9) )
            {
              v46 = InteractionSourceManager::TryGetActiveManipulation(v45);
              v44 = CInteractionTracker::ShouldChainAllForAxis(v47, *(_DWORD *)(a1 + 324), (__int64)v46);
            }
            CChainingHelper::ChainToParent((__int64)ChainingHelper, *(_DWORD *)(a1 + 324), a4, v44);
          }
          v48 = *(_DWORD *)(a1 + 420);
          if ( (unsigned int)(v48 - 2) <= 1 && a4 == v48 && (float)((float)(a3 - *(float *)(a1 + 424)) > 0.0) > 0.0 )
          {
            v49 = 0;
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
              && InteractionSourceManager::HasActiveManipulation(v9) )
            {
              v51 = InteractionSourceManager::TryGetActiveManipulation(v50);
              v49 = CInteractionTracker::ShouldChainAllForAxis(v52, *(_DWORD *)(a1 + 324), (__int64)v51);
            }
            CChainingHelper::ChainToParent((__int64)ChainingHelper, *(_DWORD *)(a1 + 324), a4, v49);
          }
          if ( !a4 )
          {
            if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
              && InteractionSourceManager::HasActiveManipulation(v9) )
            {
              v54 = InteractionSourceManager::TryGetActiveManipulation(v53);
              v7 = CInteractionTracker::ShouldChainAllForAxis(v55, *(_DWORD *)(a1 + 324), (__int64)v54);
            }
            CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
              (__int64)ChainingHelper,
              *(_DWORD *)(a1 + 324),
              0,
              ShouldChainForAxis,
              v7);
            goto LABEL_18;
          }
          goto LABEL_33;
        }
        if ( a4 && ShouldChainForAxis )
        {
          if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
            && InteractionSourceManager::HasActiveManipulation(v9) )
          {
            v35 = InteractionSourceManager::TryGetActiveManipulation(v34);
            v7 = CInteractionTracker::ShouldChainAllForAxis(v36, *(_DWORD *)(a1 + 324), (__int64)v35);
          }
          CChainingHelper::ChainToParent((__int64)ChainingHelper, *(_DWORD *)(a1 + 324), a4, v7);
LABEL_33:
          v5 = CInteractionTracker::ClampValueToBoundary(InteractionTracker, *(_DWORD *)(a1 + 324), a2);
LABEL_18:
          *(_DWORD *)(a1 + 416) = v57;
          *(float *)(a1 + 428) = a3;
          *(_DWORD *)(a1 + 420) = a4;
          return v5;
        }
        if ( (*(_BYTE *)(a1 + 436) & 1) == 0 )
        {
          v30 = *(float *)(a1 + 432);
          if ( v30 != 0.0 )
          {
            v31 = a3 - *(float *)(a1 + 424);
            if ( (float)(v31 > 0.0) != (float)(v30 > 0.0) && v31 != 0.0 )
            {
              v56 = 3LL * *(int *)(a1 + 324);
              *((_BYTE *)ChainingHelper + 4 * v56) &= 0xFAu;
              *((_DWORD *)ChainingHelper + v56 + 2) = 0;
              *((_BYTE *)ChainingHelper + 36) |= 2u;
              *(_DWORD *)(a1 + 432) = 0;
            }
          }
        }
LABEL_17:
        if ( !a4 || !ShouldChainForAxis )
        {
          goto LABEL_18;
        }
        goto LABEL_33;
      }
      if ( v27 != 1 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(a1 + 420) && ShouldChainForAxis )
      {
        if ( v22 != 2 )
        {
          goto LABEL_17;
        }
        v40 = 0;
        if ( InteractionSourceManager::TryGetActiveChainingHelper(v9)
          && InteractionSourceManager::HasActiveManipulation(v9) )
        {
          v42 = InteractionSourceManager::TryGetActiveManipulation(v41);
          v40 = CInteractionTracker::ShouldChainAllForAxis(v43, *(_DWORD *)(a1 + 324), (__int64)v42);
        }
        CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
          (__int64)ChainingHelper,
          *(_DWORD *)(a1 + 324),
          a4,
          ShouldChainForAxis,
          v40);
        goto LABEL_42;
      }
      if ( v22 != 2 )
      {
        goto LABEL_17;
      }
      *v23 = v24 | 1;
    }
    else
    {
      *v25 = v24 | 1;
      if ( v22 != 2 )
      {
        goto LABEL_17;
      }
    }
    *(_DWORD *)(a1 + 424) = *(_DWORD *)(a1 + 428);
LABEL_42:
    CScrollAnimation::UpdateChainingDirection((CScrollAnimation *)a1, a3);
    goto LABEL_17;
  }
  return v5;
}
