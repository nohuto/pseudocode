/*
 * XREFs of ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callers:
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ?AdjustInputTypeForInteraction@CHitTestContext@@AEBA?AW4InputType@@W42@PEBVCInteraction@@@Z
 *     ?EvaluateHitTestAttributesAndInputType@CHitTestContext@@AEAAXW4DIT_HITTESTATTRIBUTES@@K@Z
 *     ?GetHwnd@CInteraction@@QEBAPEAUHWND__@@W4CompositionInputType@@@Z
 *     ?GetInputHandle@CVisual@@QEBAPEAXXZ
 *     ?GetInputLuid@CInteraction@@QEBA?AU_LUID@@XZ
 *     ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 *     ?GetInputQueueType@CVisual@@QEBA?AW4CompositionInputQueueType@@W4InputType@@@Z
 *     ?GetInputType@CInputSinkStruct@@SA?AW4CompositionInputType@@W4InputType@@@Z
 *     ?GetInteractionInternal@CVisual@@QEBAPEAVCInteraction@@XZ
 *     ?GetWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?HasInputSink@CInteraction@@QEBA_NXZ
 *     ?HitTestTreeWalk@CHitTestContext@@QEAAJPEAVCVisualTree@@MMW4TreeWalkFlags@@@Z
 *     ?HitTestTreeWalkResult@DWM@InputTraceLogging@@SAXKW4DIT_HITTESTATTRIBUTES@@QEAXQEAUHWND__@@1PEBVCInteraction@@@Z
 *     ?InteractionMatchesHitTest@CHitTestContext@@AEBA_NW4InputType@@PEBVCInteraction@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DuplicateCompositionInputSinkHelper
 *     McTemplateU0qqp_EventWriteTransfer
 */

__int64 __fastcall CHitTestContext::HitTestPoint(
        CHitTestContext *this,
        const struct CHitTestContext::HitTestPointRequest *a2,
        struct CHitTestContext::HitTestPointResult *a3)
{
  unsigned int v3; // r12d
  __int64 v4; // r15
  struct CHitTestContext::HitTestPointResult *v5; // rsi
  const struct CHitTestContext::HitTestPointRequest *v6; // r14
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 Hwnd; // r10
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rdi
  CVisual *v15; // rsi
  struct CInteraction *InteractionInternal; // rax
  __int64 v17; // r12
  bool v18; // al
  bool v19; // cl
  bool v20; // dl
  HANDLE v21; // rax
  __int64 v22; // rax
  int InputType; // eax
  unsigned __int64 v24; // r11
  unsigned __int64 v25; // r12
  __int64 v26; // rbx
  int v27; // eax
  int v28; // eax
  __m128i v29; // xmm1
  __m128i v30; // xmm0
  int v31; // eax
  __m128i v32; // xmm1
  bool v33; // al
  bool v35; // [rsp+30h] [rbp-99h]
  HANDLE hSourceHandle; // [rsp+38h] [rbp-91h]
  unsigned int v37; // [rsp+48h] [rbp-81h]
  __int64 v38; // [rsp+50h] [rbp-79h]
  __int64 v39; // [rsp+58h] [rbp-71h]
  int v40; // [rsp+60h] [rbp-69h]
  CVisual *v41; // [rsp+68h] [rbp-61h] BYREF
  CVisual *v42; // [rsp+70h] [rbp-59h]
  __m128i si128; // [rsp+80h] [rbp-49h] BYREF
  __m128i v44; // [rsp+90h] [rbp-39h]
  __m128i v45; // [rsp+A0h] [rbp-29h]
  __m128i v46; // [rsp+B0h] [rbp-19h]
  int v47; // [rsp+C0h] [rbp-9h]
  _QWORD v48[10]; // [rsp+D0h] [rbp+7h] BYREF
  bool v49; // [rsp+130h] [rbp+67h]
  __int64 v52; // [rsp+148h] [rbp+7Fh] BYREF

  v3 = 0;
  v4 = 0LL;
  v5 = a3;
  v6 = a2;
  hSourceHandle = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqp_EventWriteTransfer(
      *(_QWORD *)(*(_QWORD *)a2 + 72LL),
      &EVTDESC_HIT_TEST_TREE_WALK_Start,
      *((unsigned int *)a2 + 2),
      *((_DWORD *)a2 + 3),
      *(_QWORD *)(*(_QWORD *)a2 + 72LL));
  }
  CHitTestContext::EvaluateHitTestAttributesAndInputType((__int64)this, *((_DWORD *)v6 + 5), *((_DWORD *)v6 + 4));
  CHitTestContext::HitTestTreeWalk(v8, *(_QWORD *)v6, v9, v10, *((_DWORD *)this + 54));
  v41 = (CVisual *)*((_QWORD *)this + 13);
  if ( !v41 )
  {
    v26 = 0LL;
    goto LABEL_60;
  }
  Hwnd = 0LL;
  v12 = 0LL;
  v13 = *(_QWORD *)v6;
  v14 = 0LL;
  v15 = v41;
  v47 = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v42 = *(CVisual **)(v13 + 72);
  v44 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)((char *)&v47 + 1) = 41;
  LODWORD(v13) = *((_DWORD *)this + 22);
  v38 = 0LL;
  v49 = (_DWORD)v13 == 0;
  v45 = _mm_load_si128((const __m128i *)&_xmm);
  v46 = _mm_load_si128((const __m128i *)&_xmm);
  LOBYTE(v47) = -86;
  v39 = 0LL;
  v40 = v13;
  LOBYTE(v52) = 0;
  do
  {
    if ( !Hwnd )
    {
      v39 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)v15 + 304LL))(v15);
    }
    InteractionInternal = CVisual::GetInteractionInternal(v15);
    v17 = (__int64)InteractionInternal;
    if ( InteractionInternal )
    {
      v37 = CHitTestContext::AdjustInputTypeForInteraction(
              (__int64)this,
              *((_DWORD *)this + 22),
              (__int64)InteractionInternal);
      v18 = CHitTestContext::InteractionMatchesHitTest((__int64)this, v37, v17);
      v19 = v18;
      v35 = v18;
      if ( *((_DWORD *)this + 22) != 6 )
      {
        goto LABEL_22;
      }
      if ( !(_BYTE)v52 )
      {
        if ( v4 )
        {
LABEL_26:
          if ( !v49 )
          {
            v49 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)(v17 + 72) + 80LL))(
                    v17 + 72,
                    v37,
                    0LL) != 0;
          }
          if ( CInteraction::HasInputSink((CInteraction *)v17) )
          {
            if ( !hSourceHandle && v35 && (!v40 || (unsigned int)CVisual::GetInputQueueType(v15, v37)) )
            {
              hSourceHandle = CVisual::GetInputHandle(v15);
              v14 = **(_QWORD **)&CVisual::GetInputLuid(v15, &v41);
              CVisual::GetWorldTransform(v15, *(const struct CVisualTree **)v6, (struct CMILMatrix *)&si128, 0LL, 0LL);
            }
            if ( !v38 )
            {
              v12 = **(_QWORD **)&CInteraction::GetInputLuid((CInteraction *)v17, v48);
              v38 = v12;
            }
            Hwnd = v39;
            if ( !v39 )
            {
              v22 = *(_QWORD *)(v17 + 112);
              if ( v22 )
              {
                if ( *(_BYTE *)(v22 + 104) )
                {
                  InputType = CInputSinkStruct::GetInputType(v37);
                  Hwnd = CInteraction::GetHwnd(v17, InputType);
                  v39 = Hwnd;
                }
              }
            }
          }
          else
          {
            Hwnd = v39;
          }
          goto LABEL_41;
        }
        if ( !v18 )
        {
          LOBYTE(v52) = ((*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(v17 + 72) + 88LL))(
                           v17 + 72,
                           5LL,
                           32831LL,
                           0LL)
                      || (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(v17 + 72) + 88LL))(
                           v17 + 72,
                           6LL,
                           32831LL,
                           0LL))
                     && (*(_BYTE *)(v17 + 200) & 0x10) == 0;
          goto LABEL_26;
        }
LABEL_25:
        v4 = v17;
        goto LABEL_26;
      }
      if ( v18 && v4 && (*(_BYTE *)(v4 + 200) & 0x10) != 0 && (*(_BYTE *)(v17 + 200) & 0x10) == 0 )
      {
        v20 = 0;
        v4 = 0LL;
        v21 = 0LL;
        v49 = 0;
        hSourceHandle = 0LL;
      }
      else
      {
LABEL_22:
        v21 = hSourceHandle;
        v20 = v49;
      }
      if ( v4 )
      {
        goto LABEL_26;
      }
      hSourceHandle = v21;
      v49 = v20;
      if ( !v19 )
      {
        goto LABEL_26;
      }
      goto LABEL_25;
    }
LABEL_41:
    if ( v15 == v42 )
    {
      break;
    }
    v15 = (CVisual *)*((_QWORD *)v15 + 11);
  }
  while ( v15 );
  v5 = a3;
  v24 = (__int64)(*((_QWORD *)this + 17) - *((_QWORD *)this + 16)) >> 3;
  *(_DWORD *)a3 = v24 + 1;
  if ( (unsigned int)(v24 + 1) <= *((_DWORD *)a3 + 1) )
  {
    v25 = 0LL;
    if ( v24 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)a3 + 1) + 8 * v25) = **(_QWORD **)&CVisual::GetInputLuid(
                                                                     *(CVisual **)(*((_QWORD *)this + 16) + 8 * v25),
                                                                     &v52);
        ++v25;
      }
      while ( v25 < v24 );
      v6 = a2;
    }
    *(_QWORD *)(*((_QWORD *)a3 + 1) + 8 * v24) = v12;
  }
  v26 = (__int64)hSourceHandle;
  *((_QWORD *)a3 + 2) = v39;
  if ( hSourceHandle && v4 && v49 )
  {
    v27 = DuplicateCompositionInputSinkHelper(hSourceHandle, (LPHANDLE)a3 + 3);
    if ( v27 < 0 )
    {
      v3 = v27 | 0x10000000;
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180388FE0, 2u, v27 | 0x10000000, 0x304u, 0LL);
      goto LABEL_61;
    }
    v28 = *(_DWORD *)(v4 + 1720);
    v29 = v44;
    *(__m128i *)((char *)a3 + 40) = si128;
    *((_DWORD *)a3 + 27) = v28;
    v30 = v45;
    v31 = v47;
    *(__m128i *)((char *)a3 + 56) = v29;
    *((_QWORD *)a3 + 4) = v14;
    v32 = v46;
    *(__m128i *)((char *)a3 + 72) = v30;
    *(__m128i *)((char *)a3 + 88) = v32;
    *((_DWORD *)a3 + 26) = v31;
    v33 = *((_DWORD *)v6 + 4) != 4
       || *((_DWORD *)this + 22) == 6
       && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(v4 + 72) + 80LL))(v4 + 72, 6LL);
    *((_BYTE *)a3 + 112) = v33;
    _InterlockedExchange64((volatile __int64 *)(v4 + 1728), *(_QWORD *)(*(_QWORD *)v6 + 2632LL));
    *(_BYTE *)(v4 + 200) ^= (*(_BYTE *)(v4 + 200) ^ (2 * *((_BYTE *)this + 120))) & 2;
  }
  v3 = 0;
LABEL_60:
  InputTraceLogging::DWM::HitTestTreeWalkResult(
    *((unsigned int *)v6 + 4),
    *((unsigned int *)v6 + 5),
    *((_QWORD *)v5 + 3),
    *((_QWORD *)v5 + 2),
    v26,
    (struct CInteraction *)v4);
LABEL_61:
  *((_DWORD *)this + 44) = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    McTemplateU0qqp_EventWriteTransfer(
      *((_QWORD *)this + 13),
      &EVTDESC_HIT_TEST_TREE_WALK_Stop,
      *((unsigned int *)v6 + 2),
      *((_DWORD *)v6 + 3),
      *((_QWORD *)this + 13));
  }
  return v3;
}
