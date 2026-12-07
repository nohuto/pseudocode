/*
 * XREFs of ?HitTestPoint@CHitTestContext@@QEAAJAEBUHitTestPointRequest@1@AEAUHitTestPointResult@1@@Z
 * Callers:
 *     ?s_HitTestRequest@CInputManager@@SAHPEAUtagDITCALLBACKSTRUCT@@@Z
 * Callees:
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetInputLuid@CVisual@@QEBA?AU_LUID@@XZ
 *     ?GetInputType@CInputSinkStruct@@SA?AW4CompositionInputType@@W4InputType@@@Z
 *     ?GetTopLevelWindow@CVisual@@QEBA_KXZ
 *     ?Grow@?$CWatermarkStack@W4Enum@MilBackfaceVisibility@@$0EA@$01$09@@AEAAJ_KIIPEAPEAX@Z
 *     ?HitTestTreeWalkResult@DWM@InputTraceLogging@@SAXKW4DIT_HITTESTATTRIBUTES@@QEAXQEAUHWND__@@1PEBVCInteraction@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SupportsInteractionType@CInteractionProcessor@@QEBAHW4InputType@@I_N@Z
 *     ?SupportsPointerType@CInteraction@@UEBAHW4InputType@@W4SupportedTypeOption@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CHitTestContext::HitTestPoint(
        CHitTestContext *this,
        const struct CHitTestContext::HitTestPointRequest *a2,
        struct CHitTestContext::HitTestPointResult *a3,
        __int64 a4)
{
  struct CHitTestContext::HitTestPointResult *v4; // r15
  const struct CHitTestContext::HitTestPointRequest *v5; // r14
  CHitTestContext *v6; // r13
  HANDLE v7; // r12
  int v8; // eax
  __int64 v9; // r8
  void *v10; // rdx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  __m128i v15; // xmm1
  __m128i v16; // xmm0
  __int64 v17; // rdi
  __int64 v18; // rax
  unsigned int v19; // eax
  unsigned __int64 *v20; // r8
  signed __int32 v21; // eax
  CVisual *v22; // rsi
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rbx
  __int64 m; // rdi
  HWND (__fastcall *v27)(CWindowNode *__hidden); // rax
  bool v28; // zf
  _DWORD *v29; // r8
  unsigned int v30; // edx
  _BYTE *v31; // rax
  unsigned int i; // ecx
  __int64 v33; // rax
  __int64 *v34; // r14
  __int64 v35; // r14
  unsigned __int64 v36; // r11
  unsigned __int64 v37; // rsi
  __int64 v38; // r8
  unsigned int v39; // ebx
  unsigned int v41; // r12d
  __int64 v42; // r8
  bool v43; // r15
  HANDLE CurrentProcess; // rbx
  HANDLE v45; // rax
  __int128 v46; // xmm1
  __int64 v47; // rcx
  int v48; // eax
  __int128 v49; // xmm0
  int v50; // eax
  __int128 v51; // xmm1
  bool v52; // al
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // r8
  __int64 (__fastcall *v56)(__int64, __int64, __int64); // rax
  int v57; // eax
  __int64 v58; // r8
  __int64 (__fastcall *v59)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v60; // eax
  __int64 v61; // rax
  __int64 v62; // rcx
  __int64 (__fastcall *v63)(__int64, int, int); // rax
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // r13
  _DWORD *v67; // r8
  unsigned int v68; // edx
  _BYTE *v69; // rax
  __int64 j; // rcx
  __int64 v71; // rax
  __int64 *v72; // rdx
  __int64 v73; // rdx
  __int64 v74; // rdx
  int v75; // r14d
  _DWORD *v76; // r8
  unsigned int v77; // edx
  _BYTE *v78; // rax
  __int64 k; // rcx
  __int64 v80; // rax
  __int64 *v81; // rax
  __int64 v82; // rax
  __int64 v83; // rcx
  unsigned int v84; // edx
  _BYTE *v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  __int64 *v88; // rax
  __int64 v89; // rax
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  int v94; // eax
  __int64 TopLevelWindow; // rax
  int InputType; // eax
  __int64 v97; // rdx
  __int64 v98; // rcx
  bool dwDesiredAccess; // [rsp+20h] [rbp-E0h]
  bool v100; // [rsp+40h] [rbp-C0h]
  char v101; // [rsp+41h] [rbp-BFh]
  __int64 v102; // [rsp+48h] [rbp-B8h] BYREF
  int v103; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v104; // [rsp+58h] [rbp-A8h]
  __int64 v105; // [rsp+60h] [rbp-A0h]
  unsigned int v106; // [rsp+68h] [rbp-98h] BYREF
  HANDLE hSourceHandle; // [rsp+70h] [rbp-90h]
  __int64 v108; // [rsp+78h] [rbp-88h] BYREF
  const struct CVisualTree **v109; // [rsp+80h] [rbp-80h]
  CHitTestContext *v110; // [rsp+88h] [rbp-78h]
  struct CHitTestContext::HitTestPointResult *v111; // [rsp+90h] [rbp-70h] BYREF
  CVisual *v112; // [rsp+98h] [rbp-68h]
  int v113; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v114; // [rsp+A4h] [rbp-5Ch]
  int v115; // [rsp+B4h] [rbp-4Ch]
  _EVENT_DATA_DESCRIPTOR v116; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v117; // [rsp+D0h] [rbp-30h]
  __int128 v118; // [rsp+E0h] [rbp-20h]
  __int128 v119; // [rsp+F0h] [rbp-10h]
  int v120; // [rsp+100h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v111 = a3;
  v4 = a3;
  v5 = a2;
  v109 = (const struct CVisualTree **)a2;
  v6 = this;
  v110 = this;
  v106 = 0;
  v105 = 0LL;
  v7 = 0LL;
  hSourceHandle = 0LL;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    v53 = *(_QWORD *)a2;
    *((_QWORD *)&v117 + 1) = 4LL;
    *((_QWORD *)&v118 + 1) = 4LL;
    *((_QWORD *)&v119 + 1) = 8LL;
    v54 = *(_QWORD *)(v53 + 72);
    v103 = *((_DWORD *)a2 + 3);
    LODWORD(v102) = *((_DWORD *)a2 + 2);
    *(_QWORD *)&v117 = &v102;
    *(_QWORD *)&v118 = &v103;
    *(_QWORD *)&v119 = &v108;
    v108 = v54;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_HIT_TEST_TREE_WALK_Start,
      (__int64)a3,
      4u,
      &v116);
  }
  v8 = *((_DWORD *)v5 + 4);
  v9 = (__int64)&_ImageBase;
  v10 = (void *)*((unsigned int *)v5 + 5);
  if ( v8 == 4 )
  {
    v11 = 5;
  }
  else
  {
    switch ( v8 )
    {
      case 1:
        v11 = 1;
        break;
      case 2:
        v11 = 2;
        break;
      case 3:
        v11 = 4;
        break;
      case 5:
        v11 = 3;
        break;
      case 6:
        v11 = 7;
        break;
      default:
        v11 = 0;
        break;
    }
  }
  *((_DWORD *)v6 + 22) = v11;
  v12 = 0;
  *((_DWORD *)v6 + 54) = 0;
  *(_QWORD *)((char *)v6 + 92) = 0LL;
  if ( ((unsigned __int8)v10 & 1) == 0 )
  {
    goto LABEL_6;
  }
  *((_DWORD *)v6 + 22) = 6;
  if ( ((unsigned __int16)v10 & 0x100) != 0 )
  {
    if ( ((unsigned __int8)v10 & 4) == 0 )
    {
      v12 = 16;
      v9 = 32LL;
      if ( ((unsigned __int8)v10 & 2) == 0 )
      {
        v12 = 32;
      }
      *((_DWORD *)v6 + 23) = v12;
      goto LABEL_6;
    }
  }
  else if ( ((unsigned __int8)v10 & 4) == 0 )
  {
    v12 = 4;
    if ( ((unsigned __int8)v10 & 2) == 0 )
    {
      v12 = 8;
    }
    *((_DWORD *)v6 + 23) = v12;
    goto LABEL_6;
  }
  v12 = 2 - (((unsigned __int8)v10 & 2) != 0);
  *((_DWORD *)v6 + 23) = v12;
LABEL_6:
  if ( ((unsigned __int8)v10 & 8) != 0 )
  {
    v12 |= 0x100u;
    *((_DWORD *)v6 + 23) = v12;
  }
  if ( !v12 )
  {
    *((_DWORD *)v6 + 23) = 1024;
  }
  v13 = 0;
  if ( ((unsigned __int8)v10 & 0x40) != 0 )
  {
    *((_DWORD *)v6 + 24) = 256;
    v13 = 256;
  }
  if ( (char)v10 < 0 )
  {
    *((_DWORD *)v6 + 24) = v13 | 0x200;
  }
  if ( ((unsigned __int8)v10 & 0x10) != 0 )
  {
    *((_DWORD *)v6 + 54) |= 1u;
    v14 = *((_DWORD *)v6 + 54);
  }
  else
  {
    v14 = 0;
  }
  if ( ((unsigned __int8)v10 & 0x20) == 0 )
  {
    *((_DWORD *)v6 + 54) |= 2u;
    v14 = *((_DWORD *)v6 + 54);
  }
  v15 = _mm_cvtsi32_si128(*((_DWORD *)v5 + 3));
  v16 = _mm_cvtsi32_si128(*((_DWORD *)v5 + 2));
  v17 = *(_QWORD *)v5;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_DWORD *)v6 + 54) = v14;
  *((_QWORD *)v6 + 14) = 0LL;
  *((_BYTE *)v6 + 120) = 0;
  *((_DWORD *)v6 + 21) = _mm_cvtepi32_ps(v15).m128_u32[0];
  *((_DWORD *)v6 + 20) = _mm_cvtepi32_ps(v16).m128_u32[0];
  v18 = *((_QWORD *)v6 + 16);
  if ( v18 != *((_QWORD *)v6 + 17) )
  {
    *((_QWORD *)v6 + 17) = v18;
  }
  *((_QWORD *)v6 + 19) = 0LL;
  *((_QWORD *)v6 + 20) = 0LL;
  if ( *((_DWORD *)v6 + 44) == *((_DWORD *)v6 + 45)
    && (v94 = CWatermarkStack<enum MilBackfaceVisibility::Enum,64,2,10>::Grow(
                (__int64)v6 + 168,
                v10,
                v9,
                a4,
                (const void **)v6 + 21),
        v94 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      131LL,
      (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
      (const char *)(unsigned int)v94);
  }
  else
  {
    *(_DWORD *)(*((_QWORD *)v6 + 21) + 4LL * *((unsigned int *)v6 + 44)) = 0;
    v19 = *((_DWORD *)v6 + 47);
    if ( v19 <= ++*((_DWORD *)v6 + 44) )
    {
      v19 = *((_DWORD *)v6 + 44);
    }
    *((_DWORD *)v6 + 47) = v19;
  }
  v20 = *(unsigned __int64 **)(v17 + 72);
  *((_QWORD *)v6 + 8) = v17;
  v21 = CVisualTreeIterator::WalkSubtree<CHitTestContext>(
          (__int64)v6 + 8,
          *(_BYTE **)(v17 + 72),
          v20,
          v6,
          dwDesiredAccess);
  if ( v21 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x22Cu, 0LL);
  }
  v22 = (CVisual *)*((_QWORD *)v6 + 13);
  if ( !v22 )
  {
LABEL_45:
    InputTraceLogging::DWM::HitTestTreeWalkResult(
      *((_DWORD *)v5 + 4),
      *((_DWORD *)v5 + 5),
      *((_QWORD *)v4 + 3),
      *((_QWORD *)v4 + 2),
      (__int64)v7,
      v105);
    v39 = v106;
    goto LABEL_46;
  }
  v23 = *(_QWORD *)v5;
  v120 = 0;
  v24 = 0LL;
  v116 = (_EVENT_DATA_DESCRIPTOR)_xmm;
  v25 = 0LL;
  m = 0LL;
  v112 = *(CVisual **)(v23 + 72);
  v117 = _xmm;
  *(_WORD *)((char *)&v120 + 1) = 41;
  LODWORD(v23) = *((_DWORD *)v6 + 22);
  v108 = 0LL;
  v100 = (_DWORD)v23 == 0;
  v118 = _xmm;
  v119 = *(__int128 *)&_xmm.r;
  LOBYTE(v120) = -86;
  v102 = 0LL;
  v104 = 0LL;
  v103 = v23;
  v101 = 0;
  do
  {
    if ( v24 )
    {
      goto LABEL_31;
    }
    v27 = *(HWND (__fastcall **)(CWindowNode *__hidden))(*(_QWORD *)v22 + 304LL);
    if ( v27 == CVisual::GetHwnd )
    {
      v28 = (*((_BYTE *)v22 + 104) & 0x40) == 0;
      v104 = 0LL;
      if ( v28 )
      {
        goto LABEL_31;
      }
      TopLevelWindow = CVisual::GetTopLevelWindow(v22);
    }
    else
    {
      if ( v27 == CWindowNode::GetHwnd )
      {
        v24 = *((_QWORD *)v22 + 100);
        v104 = v24;
        goto LABEL_31;
      }
      TopLevelWindow = ((__int64 (__fastcall *)(CVisual *, HWND (__fastcall *)(CVisual *__hidden), HWND (__fastcall *)(CWindowNode *__hidden)))v27)(
                         v22,
                         CVisual::GetHwnd,
                         CWindowNode::GetHwnd);
    }
    v104 = TopLevelWindow;
    v24 = TopLevelWindow;
LABEL_31:
    v29 = (_DWORD *)*((_QWORD *)v22 + 29);
    if ( (*v29 & 0x1000000) == 0 )
    {
      goto LABEL_38;
    }
    v30 = v29[1];
    v31 = v29 + 2;
    for ( i = 0; i < v30; ++v31 )
    {
      if ( *v31 == 8 )
      {
        break;
      }
      ++i;
    }
    v33 = (unsigned int)v29[1];
    if ( i >= (unsigned int)v33 )
    {
      v34 = 0LL;
    }
    else
    {
      v34 = (__int64 *)((char *)v29 + 8LL * i - (((_BYTE)v33 + 15) & 7) + v33 + 15);
    }
    v35 = *v34;
    if ( !v35 )
    {
LABEL_37:
      v24 = v104;
      goto LABEL_38;
    }
    v41 = *((_DWORD *)v6 + 22);
    LODWORD(v102) = v41;
    if ( v41 == 6 )
    {
      v55 = *((unsigned int *)v6 + 23);
      v56 = *(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v35 + 72) + 88LL);
      if ( (char *)v56 == (char *)&CInteraction::SupportsInteractionType )
      {
        v57 = CInteractionProcessor::SupportsInteractionType(v35 + 360, 6, v55, 0);
      }
      else
      {
        v57 = v56(v35 + 72, 6LL, v55);
      }
      if ( !v57 )
      {
        v41 = 5;
        LODWORD(v102) = 5;
      }
    }
    else
    {
      LODWORD(v102) = v41;
      if ( v41 == 4 )
      {
        v42 = *((unsigned int *)v6 + 24);
        if ( !(_DWORD)v42
          || (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(*(_QWORD *)(v35 + 72) + 88LL))(
               v35 + 72,
               4LL,
               v42,
               0LL) )
        {
LABEL_56:
          v43 = 1;
        }
        else
        {
          v43 = 0;
        }
        LODWORD(v102) = v41;
        goto LABEL_85;
      }
      if ( v41 != 5 )
      {
        goto LABEL_56;
      }
    }
    v58 = *((unsigned int *)v6 + 23);
    v59 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(v35 + 72) + 88LL);
    if ( (char *)v59 == (char *)&CInteraction::SupportsInteractionType )
    {
      v60 = CInteractionProcessor::SupportsInteractionType(v35 + 360, v41, v58, 0);
    }
    else
    {
      v60 = v59(v35 + 72, v41, v58, 0LL);
    }
    v43 = v60 != 0;
LABEL_85:
    if ( *((_DWORD *)v6 + 22) != 6 )
    {
      v61 = v105;
      goto LABEL_87;
    }
    if ( !v101 )
    {
      if ( v105 )
      {
        goto LABEL_90;
      }
      if ( !v43 )
      {
        if ( ((*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v35 + 72) + 88LL))(
                v35 + 72,
                5LL,
                32831LL)
           || (*(unsigned int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)(v35 + 72) + 88LL))(
                v35 + 72,
                6LL,
                32831LL))
          && (*(_BYTE *)(v35 + 200) & 0x10) == 0 )
        {
          v41 = v102;
          v101 = 1;
        }
        else
        {
          v41 = v102;
          v101 = 0;
        }
        goto LABEL_90;
      }
LABEL_89:
      v105 = v35;
      goto LABEL_90;
    }
    v61 = v105;
    if ( !v43 )
    {
      goto LABEL_87;
    }
    if ( v105 )
    {
      if ( (*(_BYTE *)(v105 + 200) & 0x10) == 0 || (*(_BYTE *)(v35 + 200) & 0x10) != 0 )
      {
        goto LABEL_90;
      }
      v61 = 0LL;
      v105 = 0LL;
      v100 = 0;
      hSourceHandle = 0LL;
LABEL_87:
      if ( v61 )
      {
        goto LABEL_90;
      }
    }
    if ( v43 )
    {
      goto LABEL_89;
    }
LABEL_90:
    if ( !v100 )
    {
      v62 = v35 + 72;
      v63 = *(__int64 (__fastcall **)(__int64, int, int))(*(_QWORD *)(v35 + 72) + 80LL);
      if ( v63 == CInteraction::SupportsPointerType )
      {
        v64 = CInteraction::SupportsPointerType(v62, v41, 0);
      }
      else
      {
        v64 = v63(v62, v41, 0);
      }
      v100 = v64 != 0;
    }
    v65 = *(_QWORD *)(v35 + 112);
    if ( !v65 || !*(_QWORD *)(v65 + 64) )
    {
      goto LABEL_37;
    }
    v66 = v35;
    if ( !hSourceHandle && v43 )
    {
      if ( !v103 )
      {
        goto LABEL_109;
      }
      v67 = (_DWORD *)*((_QWORD *)v22 + 29);
      if ( (*v67 & 0x1000000) != 0 )
      {
        v68 = v67[1];
        v69 = v67 + 2;
        for ( j = 0LL; (unsigned int)j < v68; ++v69 )
        {
          if ( *v69 == 8 )
          {
            break;
          }
          j = (unsigned int)(j + 1);
        }
        v71 = (unsigned int)v67[1];
        v72 = (unsigned int)j >= (unsigned int)v71
            ? 0LL
            : (__int64 *)((char *)v67 + 8 * j - (((_BYTE)v71 + 15) & 7) + v71 + 15);
        v73 = *v72;
        if ( v73 )
        {
          v74 = *(_QWORD *)(v73 + 112);
          if ( v74 )
          {
            if ( v41 == 6 )
            {
LABEL_107:
              v75 = *(_DWORD *)(v74 + 76);
            }
            else
            {
              switch ( v41 )
              {
                case 2u:
                case 3u:
                  v75 = *(_DWORD *)(v74 + 84);
                  break;
                case 4u:
                  v75 = *(_DWORD *)(v74 + 88);
                  break;
                case 5u:
                  goto LABEL_107;
                case 7u:
                  v93 = *(_QWORD *)(v74 + 64);
                  v75 = 0;
                  if ( v93 )
                  {
                    v113 = 24;
                    v114 = 0LL;
                    v115 = 0;
                    if ( (int)NtQueryCompositionInputSink(v93, (__int64)&v113) >= 0 )
                    {
                      v75 = v115;
                    }
                  }
                  break;
                default:
                  v75 = 0;
                  break;
              }
            }
            if ( v75 )
            {
LABEL_109:
              v76 = (_DWORD *)*((_QWORD *)v22 + 29);
              if ( (*v76 & 0x1000000) != 0 )
              {
                v77 = v76[1];
                v78 = v76 + 2;
                for ( k = 0LL; (unsigned int)k < v77; ++v78 )
                {
                  if ( *v78 == 8 )
                  {
                    break;
                  }
                  k = (unsigned int)(k + 1);
                }
                v80 = (unsigned int)v76[1];
                if ( (unsigned int)k >= (unsigned int)v80 )
                {
                  v81 = 0LL;
                }
                else
                {
                  v81 = (__int64 *)((char *)v76 + 8 * k - (((_BYTE)v80 + 15) & 7) + v80 + 15);
                }
                v82 = *v81;
                hSourceHandle = 0LL;
                if ( v82 )
                {
                  v83 = *(_QWORD *)(v82 + 112);
                  if ( v83 )
                  {
                    hSourceHandle = *(HANDLE *)(v83 + 64);
                  }
                }
                v84 = v76[1];
                v85 = v76 + 2;
                v86 = 0LL;
                for ( m = 0LL; (unsigned int)v86 < v84; ++v85 )
                {
                  if ( *v85 == 8 )
                  {
                    break;
                  }
                  v86 = (unsigned int)(v86 + 1);
                }
                v87 = (unsigned int)v76[1];
                if ( (unsigned int)v86 >= (unsigned int)v87 )
                {
                  v88 = 0LL;
                }
                else
                {
                  v88 = (__int64 *)((char *)v76 + 8 * v86 - (((_BYTE)v87 + 15) & 7) + v87 + 15);
                }
                v89 = *v88;
                if ( v89 )
                {
                  v90 = *(_QWORD *)(v89 + 112);
                  m = 0LL;
                  if ( v90 )
                  {
                    m = *(_QWORD *)(v90 + 96);
                  }
                }
              }
              else
              {
                hSourceHandle = 0LL;
                m = 0LL;
              }
              CVisual::EnsureWorldTransform(v22, *v109, (struct CMILMatrix *)&v116, 0LL, 0LL);
            }
          }
        }
      }
    }
    if ( !v108 )
    {
      v91 = *(_QWORD *)(v66 + 112);
      v25 = 0LL;
      if ( v91 )
      {
        v25 = *(_QWORD *)(v91 + 96);
      }
      v108 = v25;
    }
    v24 = v104;
    if ( !v104 && (v92 = *(_QWORD *)(v66 + 112)) != 0 && *(_BYTE *)(v92 + 104) )
    {
      InputType = CInputSinkStruct::GetInputType(v41);
      v98 = v97 + 64;
      while ( v97 != v98 )
      {
        if ( InputType == *(_DWORD *)v97 )
        {
          v24 = *(_QWORD *)(v97 + 8);
          v104 = v24;
          goto LABEL_131;
        }
        v97 += 16LL;
      }
      v6 = v110;
      v24 = 0LL;
      v104 = 0LL;
    }
    else
    {
LABEL_131:
      v6 = v110;
    }
LABEL_38:
    if ( v22 == v112 )
    {
      break;
    }
    v22 = (CVisual *)*((_QWORD *)v22 + 11);
  }
  while ( v22 );
  v4 = v111;
  v36 = (__int64)(*((_QWORD *)v6 + 17) - *((_QWORD *)v6 + 16)) >> 3;
  *(_DWORD *)v111 = v36 + 1;
  if ( (unsigned int)(v36 + 1) <= *((_DWORD *)v4 + 1) )
  {
    v37 = 0LL;
    if ( v36 )
    {
      do
      {
        *(_QWORD *)(*((_QWORD *)v4 + 1) + 8 * v37) = **(_QWORD **)&CVisual::GetInputLuid(
                                                                     *(CVisual **)(*((_QWORD *)v6 + 16) + 8 * v37),
                                                                     &v111);
        ++v37;
      }
      while ( v37 < v36 );
      v24 = v104;
    }
    *(_QWORD *)(*((_QWORD *)v4 + 1) + 8 * v36) = v25;
  }
  v7 = hSourceHandle;
  *((_QWORD *)v4 + 2) = v24;
  if ( !v7 || !v105 || !v100 )
  {
    v5 = (const struct CHitTestContext::HitTestPointRequest *)v109;
    goto LABEL_45;
  }
  CurrentProcess = GetCurrentProcess();
  v45 = GetCurrentProcess();
  if ( DuplicateHandle(v45, v7, CurrentProcess, (LPHANDLE)v4 + 3, 0, 0, 2u) )
  {
    v46 = v117;
    v47 = v105;
    v5 = (const struct CHitTestContext::HitTestPointRequest *)v109;
    v48 = *(_DWORD *)(v105 + 1720);
    *(_EVENT_DATA_DESCRIPTOR *)((char *)v4 + 40) = v116;
    *((_DWORD *)v4 + 27) = v48;
    v49 = v118;
    v50 = v120;
    *(_OWORD *)((char *)v4 + 56) = v46;
    *((_QWORD *)v4 + 4) = m;
    v51 = v119;
    *(_OWORD *)((char *)v4 + 72) = v49;
    *(_OWORD *)((char *)v4 + 88) = v51;
    *((_DWORD *)v4 + 26) = v50;
    if ( *((_DWORD *)v5 + 4) == 4 )
    {
      v52 = *((_DWORD *)v6 + 22) == 6
         && (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(v47 + 72) + 80LL))(v47 + 72, 6LL);
      v47 = v105;
    }
    else
    {
      v52 = 1;
    }
    *((_BYTE *)v4 + 112) = v52;
    *(_DWORD *)(v47 + 1724) = *((_DWORD *)v5 + 6);
    *(_BYTE *)(v105 + 200) = *(_BYTE *)(v47 + 200) ^ (*(_BYTE *)(v47 + 200) ^ (2 * *((_BYTE *)v6 + 120))) & 2;
    goto LABEL_45;
  }
  v39 = -805306360;
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_1803435A8, 2u, 0xD0000008, 0x306u, 0LL);
  v5 = (const struct CHitTestContext::HitTestPointRequest *)v109;
LABEL_46:
  *((_DWORD *)v6 + 44) = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x4000) != 0 )
  {
    v111 = (struct CHitTestContext::HitTestPointResult *)*((_QWORD *)v6 + 13);
    v103 = *((_DWORD *)v5 + 3);
    v106 = *((_DWORD *)v5 + 2);
    *(_QWORD *)&v117 = &v106;
    *(_QWORD *)&v118 = &v103;
    *(_QWORD *)&v119 = &v111;
    *((_QWORD *)&v117 + 1) = 4LL;
    *((_QWORD *)&v118 + 1) = 4LL;
    *((_QWORD *)&v119 + 1) = 8LL;
    McGenEventWrite_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_HIT_TEST_TREE_WALK_Stop,
      v38,
      4u,
      &v116);
  }
  return v39;
}
