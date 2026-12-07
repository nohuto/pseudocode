/*
 * XREFs of ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 *     ?CanPointStartResize@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@@Z
 *     ?ClipContact@@YAXPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@HPEBUtagRECT@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TouchTargetingIsSpecialTarget@@YAHPEAUtagWND@@0@Z
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 *     ?xxxSendNCHitTest@@YAXPEAUtagWND@@UtagPOINT@@1PEAU2@PEAHPEAUtagPNTRWINDOWHITTTESTARGS@@@Z
 *     ?xxxTargetingHitTest@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@1PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHUtagRECT@@KW4tagTARGETING_PROPERTY@@@Z
 *     ?xxxWindowHitTestFromTargetingProperty@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@PEAHW4tagTARGETING_PROPERTY@@UtagRECT@@@Z
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxWindowHitTestWithTargeting(
        __int64 a1,
        struct tagPOINT a2,
        __int64 a3,
        struct tagRECT *a4,
        int a5)
{
  struct tagRECT v6; // xmm6
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rcx
  int v12; // r15d
  struct tagTOUCHTARGETINGCONTACT *v14; // rdx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  int v18; // r12d
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r9
  unsigned int v23; // r8d
  int v24; // eax
  _DWORD *v25; // r15
  int Prop; // r12d
  __int64 UserSessionState; // rax
  _OWORD *v28; // rax
  struct tagRECT *v29; // r8
  __int128 v30; // xmm1
  struct tagRECT *v31; // r11
  __int64 v32; // rcx
  int v33; // eax
  POINT *v34; // r8
  struct tagRECT *v35; // r12
  const struct _D3DMATRIX *v36; // rcx
  struct tagPOINT *v37; // rax
  __int64 v38; // rax
  int v40; // [rsp+48h] [rbp-31h] BYREF
  int started; // [rsp+4Ch] [rbp-2Dh]
  int v42; // [rsp+50h] [rbp-29h]
  int v43; // [rsp+54h] [rbp-25h]
  int v44; // [rsp+58h] [rbp-21h]
  int v45; // [rsp+5Ch] [rbp-1Dh] BYREF
  struct tagWND *v46; // [rsp+60h] [rbp-19h]
  struct tagRECT v47; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[4]; // [rsp+78h] [rbp-1h] BYREF
  int v49; // [rsp+D8h] [rbp+5Fh] BYREF
  struct tagPOINT v50; // [rsp+E0h] [rbp+67h] BYREF
  struct tagRECT *v51; // [rsp+F0h] [rbp+77h]

  v51 = a4;
  v50 = a2;
  v6 = *a4;
  v45 = -2;
  v40 = 0;
  v49 = 0;
  v8 = (__int64)a2;
  v44 = 0;
  v9 = 0LL;
  v46 = 0LL;
  v10 = 2LL;
  started = 0;
  v12 = 0;
  if ( a1 && *(_DWORD *)(a3 + 88) == 2 )
  {
    v14 = *(struct tagTOUCHTARGETINGCONTACT **)(a3 + 40);
    v46 = *(struct tagWND **)(a1 + 104);
    started = CanPointStartResize(v46, v14, a2);
  }
  v15 = PtiCurrent(v10, *(_QWORD *)&a2);
  Win32HM_LockIntoThread<1>((__int64)v15, 0LL, (__int64 *)BugCheckParameter3);
LABEL_57:
  if ( a1 && !v12 )
  {
    while ( 1 )
    {
      Win32HM_ExchangeThreadLock<1>(a1, (__int64)BugCheckParameter3);
      v17 = *(_QWORD *)(a3 + 40);
      if ( !*(_DWORD *)(v17 + 176) && !*(_DWORD *)(v17 + 180) )
      {
        break;
      }
      if ( *(_QWORD *)(a3 + 56) && !*(_DWORD *)(a3 + 64) )
      {
        break;
      }
      v18 = *(_DWORD *)(a1 + 380) & 0x40000000;
      if ( !v18 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) == 0 )
      {
        goto LABEL_56;
      }
      v19 = *(_QWORD *)(a1 + 40);
      if ( (*(_BYTE *)(v19 + 26) & 8) != 0 && (*(_BYTE *)(v19 + 24) & 0x20) != 0 )
      {
        goto LABEL_56;
      }
      v20 = IsWindowDesktopComposed(a1);
      v22 = 0LL;
      if ( v20 )
      {
        v23 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 40) + 233LL);
        v21 = (v23 >> 4) & 2;
        v16 = (v23 >> 4) & 2 | 1;
        if ( (v23 & 0x40) == 0 )
        {
          v16 = (unsigned int)v21;
        }
        v24 = v16 | 1;
        if ( (v23 & 0x80u) == 0 )
        {
          v24 = v16;
        }
        if ( v24 )
        {
          goto LABEL_56;
        }
      }
      if ( started && TouchTargetingIsSpecialTarget(v46, (struct tagWND *)a1) )
      {
        goto LABEL_56;
      }
      v25 = (_DWORD *)(a3 + 88);
      v40 = v22;
      if ( *(_DWORD *)(a3 + 88) != (_DWORD)v22 || v18 )
      {
        UserSessionState = W32GetUserSessionState(v21);
        Prop = GetProp(a1, *(unsigned __int16 *)(UserSessionState + 42548), 1u);
        v22 = 0LL;
      }
      else
      {
        Prop = 4;
      }
      if ( *(_DWORD *)(a3 + 84) == (_DWORD)v22 || *(_QWORD *)(a1 + 216) == v22 )
      {
        v31 = v51;
      }
      else
      {
        if ( gbIgnoreStressedOutStuff == (_DWORD)v22 )
        {
          if ( *(_QWORD *)(a3 + 96) != v22 )
          {
            v42 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3188);
            LODWORD(v22) = 0;
          }
          if ( gbIgnoreStressedOutStuff == (_DWORD)v22 && *(_DWORD *)(a3 + 88) != 1 )
          {
            v43 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3189);
          }
        }
        v28 = *(_OWORD **)(a1 + 216);
        v29 = *(struct tagRECT **)(a3 + 40);
        *(_OWORD *)(a3 + 104) = *v28;
        *(_OWORD *)(a3 + 120) = v28[1];
        *(_OWORD *)(a3 + 136) = v28[2];
        v30 = v28[3];
        *(_QWORD *)(a3 + 96) = a3 + 104;
        *(_OWORD *)(a3 + 152) = v30;
        ApplyWindowTransform((const struct _D3DMATRIX *)(a3 + 104), &v50, v29, 1LL);
        TransformRect(*(const struct _D3DMATRIX **)(a3 + 96), v51, 1);
        v8 = (__int64)v50;
        v25 = (_DWORD *)(a3 + 88);
      }
      v47 = *v31;
      v32 = xxxWindowHitTestFromTargetingProperty(a1, v8, (int *)a3, &v49, (unsigned __int16)Prop, (__int64)&v47);
      if ( *v25 < 0xFu )
      {
        v33 = v49;
      }
      else
      {
        v33 = 0;
        *(_DWORD *)(a3 + 180) = 1;
        v49 = 0;
      }
      if ( v33 )
      {
        v47 = *v51;
        v32 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))xxxTargetingHitTest)(
                a1,
                a2,
                v8,
                a3,
                &v40,
                &v47,
                Prop,
                a5);
      }
      if ( !v9 && v32 )
      {
        v9 = v32;
      }
      v34 = *(POINT **)(a3 + 40);
      v12 = v44;
      if ( *(_QWORD *)(a3 + 168) == a1 )
      {
        v12 = 1;
      }
      v44 = v12;
      xxxSendNCHitTest(
        (struct tagWND *)a1,
        a2,
        v34[4],
        (struct tagPOINT *)(a3 + 48),
        &v45,
        (struct tagPNTRWINDOWHITTTESTARGS *)a3);
      v35 = v51;
      if ( v45 != -1 )
      {
        ClipContact((struct tagWND *)a1, *(RECT **)(a3 + 40), v40, v51);
      }
      if ( *(_DWORD *)(a3 + 84) )
      {
        v36 = *(const struct _D3DMATRIX **)(a3 + 96);
        if ( v36 )
        {
          if ( *(_DWORD *)(a3 + 88) == 1 )
          {
            ApplyWindowTransform(v36, &v50, *(struct tagRECT **)(a3 + 40), 0LL);
            v37 = *(struct tagPOINT **)(a3 + 40);
            v8 = (__int64)v50;
            *(_QWORD *)(a3 + 96) = 0LL;
            *v35 = v6;
            v37[4] = a2;
          }
        }
      }
      if ( !v12 )
      {
LABEL_56:
        a1 = *(_QWORD *)(a1 + 88);
        goto LABEL_57;
      }
      v38 = *(_QWORD *)(a1 + 120);
      if ( !v38 || v38 == a1 )
      {
        break;
      }
      a1 = *(_QWORD *)(a1 + 120);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v16);
  return v9;
}
