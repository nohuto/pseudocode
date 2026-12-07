/*
 * XREFs of ?xxxDrawSB2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@HI@Z
 * Callers:
 *     xxxDrawScrollBar
 * Callees:
 *     ?DrawThumb2@@YAXPEAUtagWND@@PEAUtagSBCALC@@PEAUHDC__@@PEAUHBRUSH__@@HI@Z
 *     __security_check_cookie
 *     BitBltSysBmp
 *     DrawFrameControl
 *     Feature_1351774523__private_IsEnabledDeviceUsageNoInline
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GreGetBkColor
 *     GreGetTextColor
 *     GreSetBkColor
 *     GreSetTextColor
 *     WPP_RECORDER_AND_TRACE_SF_qlDddddddddd
 *     xxxDefWindowProc
 */

void __fastcall xxxDrawSB2(struct tagWND *a1, __m128i *a2, Gre::Base *a3, int a4, char a5)
{
  int v6; // eax
  int v8; // r13d
  int v11; // r14d
  UINT DpiForSystem; // eax
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned __int64 v14; // r9
  __m128i v15; // xmm6
  __m128i v16; // xmm1
  __m128i v17; // xmm0
  tagRECT *p_top; // rdx
  tagRECT *v19; // rcx
  __m128i v20; // xmm0
  LONG v21; // eax
  __int64 UserSessionState; // rax
  WPP_TRACE_CONTROL_BLOCK **v23; // rcx
  char v24; // al
  char v25; // r12
  LONG bottom; // r13d
  LONG right; // ebx
  __int64 v28; // r15
  __int64 v29; // rax
  UINT v30; // eax
  LONG v31; // edx
  int v32; // r9d
  unsigned int top; // r13d
  UINT v34; // r9d
  UINT v35; // eax
  __int64 v36; // rax
  HBRUSH v37; // r9
  struct tagSBCALC *v38; // rdx
  tagRECT *v39; // rdx
  tagRECT *v40; // rcx
  __int64 v41; // rax
  WPP_TRACE_CONTROL_BLOCK **v42; // rcx
  char v43; // al
  LONG v44; // ebx
  __int64 v45; // r15
  __int64 v46; // rax
  UINT v47; // eax
  LONG v48; // edx
  int v49; // r9d
  unsigned int v50; // r8d
  UINT v51; // r9d
  UINT v52; // eax
  LONG v53; // r13d
  __int64 v54; // rbx
  __int64 v55; // [rsp+28h] [rbp-100h]
  __int64 v56; // [rsp+30h] [rbp-F8h]
  __int64 v57; // [rsp+40h] [rbp-E8h]
  char v58; // [rsp+A8h] [rbp-80h]
  char v59; // [rsp+A8h] [rbp-80h]
  char v60; // [rsp+A9h] [rbp-7Fh]
  char v61; // [rsp+A9h] [rbp-7Fh]
  int DpiDependentMetric; // [rsp+ACh] [rbp-7Ch]
  tagRECT rc; // [rsp+B8h] [rbp-70h] BYREF
  int v65; // [rsp+C8h] [rbp-60h]
  struct tagWND *v66; // [rsp+D0h] [rbp-58h]
  int BkColor; // [rsp+D8h] [rbp-50h]
  int TextColor; // [rsp+DCh] [rbp-4Ch]
  HBRUSH v69; // [rsp+E0h] [rbp-48h]
  __int64 v70; // [rsp+E8h] [rbp-40h]
  struct tagSBCALC *v71; // [rsp+F0h] [rbp-38h]
  tagRECT v72; // [rsp+F8h] [rbp-30h] BYREF
  __m128i v73; // [rsp+108h] [rbp-20h] BYREF
  __m128i v74; // [rsp+118h] [rbp-10h]
  __m128i v75; // [rsp+128h] [rbp+0h]
  __m128i v76; // [rsp+138h] [rbp+10h]

  v6 = a2[1].m128i_i32[1] - a2[1].m128i_i32[0];
  v71 = (struct tagSBCALC *)a2;
  v8 = a2[1].m128i_i32[3] - a2[1].m128i_i32[2];
  v66 = a1;
  v11 = v6 / 2;
  v65 = v8;
  v72 = 0LL;
  if ( v6 / 2 > 0 && v8 > 0 )
  {
    DpiForSystem = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(11 - (unsigned int)(a4 != 0), DpiForSystem);
    BkColor = GreGetBkColor((__int64)a3);
    TextColor = GreGetTextColor((__int64)a3);
    IsEnabledDeviceUsageNoInline = Feature_1351774523__private_IsEnabledDeviceUsageNoInline();
    v14 = *(_QWORD *)a1;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v15 = a2[1];
      v16 = a2[3];
      v73 = *a2;
      v17 = a2[2];
      v74 = v15;
      v75 = v17;
      v76 = v16;
      v70 = xxxDefWindowProc((struct tagTHREADINFO **)a1, 311LL, (unsigned __int64)a3, v14);
      p_top = (tagRECT *)&v72.top;
      v19 = &v72;
      if ( v11 > DpiDependentMetric )
      {
        v11 = DpiDependentMetric;
      }
      v20 = _mm_srli_si128(v15, 8);
      if ( !a4 )
      {
        p_top = &v72;
        v19 = (tagRECT *)&v72.top;
      }
      v21 = v74.m128i_i32[3];
      v19->left = _mm_cvtsi128_si32(v20);
      p_top->left = _mm_cvtsi128_si32(v15);
      v19->right = v21;
      p_top->right = v74.m128i_i32[1];
      UserSessionState = W32GetUserSessionState(v19, p_top);
      v69 = (HBRUSH)GreSelectBrush((__int64)a3, *(_QWORD *)(*(_QWORD *)(UserSessionState + 21056) + 4840LL));
      v23 = &WPP_GLOBAL_Control;
      LOBYTE(v23) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                 && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
                 && WPP_GLOBAL_Control->Level >= 5u;
      v60 = (char)v23;
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v24 = 0;
      }
      v25 = a5;
      bottom = v72.bottom;
      right = v72.right;
      v28 = *(_QWORD *)&v72.left;
      v58 = v24;
      if ( (_BYTE)v23 || v24 )
      {
        v29 = W32GetUserSessionState(v23, WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_qlDddddddddd(
          WPP_GLOBAL_Control->Logger,
          v60,
          v58,
          *(void **)(v29 + 56744),
          v55,
          v56,
          0x16u,
          v57);
        right = v72.right;
      }
      if ( a4 )
      {
        if ( v11 == DpiDependentMetric )
        {
          v30 = GetDpiForSystem();
          if ( v65 == (unsigned int)GetDpiDependentMetric(0, v30) )
          {
            BitBltSysBmp((__int64)a3, v28, v72.top, (a5 & 1) != 0 ? 49 : 46, 1);
            v31 = v28;
            v32 = (a5 & 2) != 0 ? 53 : 50;
            top = bottom - v11;
LABEL_27:
            BitBltSysBmp((__int64)a3, v31, top, v32, 1);
LABEL_30:
            v36 = GreSelectBrush((__int64)a3, (__int64)v69);
            v37 = (HBRUSH)v70;
            v38 = (struct tagSBCALC *)&v73;
LABEL_58:
            v54 = v36;
            DrawThumb2(v66, v38, (HDC)a3, v37, a4, v25);
            GreSelectBrush((__int64)a3, v54);
            GreSetBkColor(a3, BkColor);
            GreSetTextColor(a3, TextColor);
            return;
          }
        }
        rc = v72;
        rc.bottom = v11 + HIDWORD(v28);
        DrawFrameControl((HDC)a3, &rc, 3u, (a5 & 1) << 8);
        rc.bottom = bottom;
        v34 = ((a5 & 2) << 7) | 1;
        rc.top = bottom - v11;
      }
      else
      {
        if ( v11 == DpiDependentMetric )
        {
          v35 = GetDpiForSystem();
          if ( v65 == (unsigned int)GetDpiDependentMetric(1, v35) )
          {
            top = v72.top;
            BitBltSysBmp((__int64)a3, v28, v72.top, (a5 & 1) != 0 ? 61 : 58, 1);
            v32 = (a5 & 2) != 0 ? 57 : 54;
            v31 = right - v11;
            goto LABEL_27;
          }
        }
        rc = v72;
        rc.right = v28 + v11;
        DrawFrameControl((HDC)a3, &rc, 3u, ((a5 & 1) << 8) | 2);
        rc.right = right;
        v34 = ((a5 & 2) << 7) | 3;
        rc.left = right - v11;
      }
      DrawFrameControl((HDC)a3, &rc, 3u, v34);
      goto LABEL_30;
    }
    v69 = (HBRUSH)xxxDefWindowProc((struct tagTHREADINFO **)a1, 311LL, (unsigned __int64)a3, v14);
    v39 = (tagRECT *)&v72.top;
    v40 = &v72;
    if ( v11 > DpiDependentMetric )
    {
      v11 = DpiDependentMetric;
    }
    if ( !a4 )
    {
      v39 = &v72;
      v40 = (tagRECT *)&v72.top;
    }
    v40->left = a2[1].m128i_i32[2];
    v39->left = a2[1].m128i_i32[0];
    v40->right = a2[1].m128i_i32[3];
    v39->right = a2[1].m128i_i32[1];
    v41 = W32GetUserSessionState(v40, v39);
    v70 = GreSelectBrush((__int64)a3, *(_QWORD *)(*(_QWORD *)(v41 + 21056) + 4840LL));
    v42 = &WPP_GLOBAL_Control;
    LOBYTE(v42) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
               && WPP_GLOBAL_Control->Level >= 5u;
    v59 = (char)v42;
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v43 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v43 = 0;
    }
    v25 = a5;
    v44 = v72.bottom;
    v45 = *(_QWORD *)&v72.left;
    v61 = v43;
    if ( (_BYTE)v42 || v43 )
    {
      v46 = W32GetUserSessionState(v42, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_qlDddddddddd(
        WPP_GLOBAL_Control->Logger,
        v59,
        v61,
        *(void **)(v46 + 56744),
        v55,
        v56,
        0x17u,
        v57);
      v44 = v72.bottom;
    }
    if ( a4 )
    {
      if ( v11 == DpiDependentMetric )
      {
        v47 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(0, v47) )
        {
          BitBltSysBmp((__int64)a3, v45, v72.top, (a5 & 1) != 0 ? 49 : 46, 1);
          v48 = v45;
          v49 = (a5 & 2) != 0 ? 53 : 50;
          v50 = v44 - v11;
LABEL_54:
          BitBltSysBmp((__int64)a3, v48, v50, v49, 1);
LABEL_57:
          v36 = GreSelectBrush((__int64)a3, v70);
          v37 = v69;
          v38 = v71;
          goto LABEL_58;
        }
      }
      rc = v72;
      rc.bottom = v11 + HIDWORD(v45);
      DrawFrameControl((HDC)a3, &rc, 3u, (a5 & 1) << 8);
      rc.bottom = v44;
      v51 = ((a5 & 2) << 7) | 1;
      rc.top = v44 - v11;
    }
    else
    {
      if ( v11 == DpiDependentMetric )
      {
        v52 = GetDpiForSystem();
        if ( v8 == (unsigned int)GetDpiDependentMetric(1, v52) )
        {
          v53 = v72.top;
          BitBltSysBmp((__int64)a3, v45, v72.top, (a5 & 1) != 0 ? 61 : 58, 1);
          v50 = v53;
          v49 = (a5 & 2) != 0 ? 57 : 54;
          v48 = v72.right - v11;
          goto LABEL_54;
        }
      }
      rc = v72;
      rc.right = v45 + v11;
      DrawFrameControl((HDC)a3, &rc, 3u, ((a5 & 1) << 8) | 2);
      rc.right = v72.right;
      v51 = ((a5 & 2) << 7) | 3;
      rc.left = v72.right - v11;
    }
    DrawFrameControl((HDC)a3, &rc, 3u, v51);
    goto LABEL_57;
  }
}
