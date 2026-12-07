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
  __int64 v5; // r14
  struct tagRECT v6; // xmm6
  struct tagPOINT v8; // rbx
  __int64 v9; // r13
  int v11; // r15d
  struct tagTOUCHTARGETINGCONTACT *v13; // rdx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  int v17; // r12d
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r9
  unsigned int v22; // r8d
  int v23; // eax
  _DWORD *v24; // r15
  int Prop; // r12d
  __int64 UserSessionState; // rax
  _OWORD *v27; // rax
  struct tagRECT *v28; // r8
  __int128 v29; // xmm1
  struct tagRECT *v30; // r11
  __int64 v31; // rcx
  int v32; // eax
  POINT *v33; // r8
  struct tagRECT *v34; // r12
  const struct _D3DMATRIX *v35; // rcx
  struct tagPOINT *v36; // rax
  __int64 v37; // rax
  int v39; // [rsp+48h] [rbp-31h] BYREF
  int started; // [rsp+4Ch] [rbp-2Dh]
  int v41; // [rsp+50h] [rbp-29h]
  int v42; // [rsp+54h] [rbp-25h]
  int v43; // [rsp+58h] [rbp-21h]
  int v44; // [rsp+5Ch] [rbp-1Dh] BYREF
  struct tagWND *v45; // [rsp+60h] [rbp-19h]
  struct tagRECT v46; // [rsp+68h] [rbp-11h] BYREF
  ULONG_PTR BugCheckParameter3[4]; // [rsp+78h] [rbp-1h] BYREF
  int v48; // [rsp+D8h] [rbp+5Fh] BYREF
  struct tagPOINT v49; // [rsp+E0h] [rbp+67h] BYREF
  struct tagRECT *v50; // [rsp+F0h] [rbp+77h]

  v50 = a4;
  v49 = a2;
  v5 = a1;
  v6 = *a4;
  v44 = -2;
  v39 = 0;
  v48 = 0;
  v8 = a2;
  v43 = 0;
  v9 = 0LL;
  v45 = 0LL;
  started = 0;
  v11 = 0;
  if ( a1 && *(_DWORD *)(a3 + 88) == 2 )
  {
    v13 = *(struct tagTOUCHTARGETINGCONTACT **)(a3 + 40);
    v45 = *(struct tagWND **)(a1 + 104);
    started = CanPointStartResize(v45, v13, a2);
  }
  v14 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v14, 0LL, (__int64 *)BugCheckParameter3);
LABEL_57:
  if ( v5 && !v11 )
  {
    while ( 1 )
    {
      Win32HM_ExchangeThreadLock<1>(v5, (__int64)BugCheckParameter3);
      v16 = *(_QWORD *)(a3 + 40);
      if ( !*(_DWORD *)(v16 + 176) && !*(_DWORD *)(v16 + 180) )
      {
        break;
      }
      if ( *(_QWORD *)(a3 + 56) && !*(_DWORD *)(a3 + 64) )
      {
        break;
      }
      v17 = *(_DWORD *)(v5 + 380) & 0x40000000;
      if ( !v17 && (*(_BYTE *)(*(_QWORD *)(v5 + 40) + 31LL) & 0x10) == 0 )
      {
        goto LABEL_56;
      }
      v18 = *(_QWORD *)(v5 + 40);
      if ( (*(_BYTE *)(v18 + 26) & 8) != 0 && (*(_BYTE *)(v18 + 24) & 0x20) != 0 )
      {
        goto LABEL_56;
      }
      v19 = IsWindowDesktopComposed(v5);
      v21 = 0LL;
      if ( v19 )
      {
        v22 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 40) + 233LL);
        v20 = (v22 >> 4) & 2;
        v15 = (v22 >> 4) & 2 | 1;
        if ( (v22 & 0x40) == 0 )
        {
          v15 = (unsigned int)v20;
        }
        v23 = v15 | 1;
        if ( (v22 & 0x80u) == 0 )
        {
          v23 = v15;
        }
        if ( v23 )
        {
          goto LABEL_56;
        }
      }
      if ( started && TouchTargetingIsSpecialTarget(v45, (struct tagWND *)v5) )
      {
        goto LABEL_56;
      }
      v24 = (_DWORD *)(a3 + 88);
      v39 = v21;
      if ( *(_DWORD *)(a3 + 88) != (_DWORD)v21 || v17 )
      {
        UserSessionState = W32GetUserSessionState(v20, v15);
        Prop = GetProp(v5, *(unsigned __int16 *)(UserSessionState + 42548), 1u);
        v21 = 0LL;
      }
      else
      {
        Prop = 4;
      }
      if ( *(_DWORD *)(a3 + 84) == (_DWORD)v21 || *(_QWORD *)(v5 + 216) == v21 )
      {
        v30 = v50;
      }
      else
      {
        if ( gbIgnoreStressedOutStuff == (_DWORD)v21 )
        {
          if ( *(_QWORD *)(a3 + 96) != v21 )
          {
            v41 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3188);
            LODWORD(v21) = 0;
          }
          if ( gbIgnoreStressedOutStuff == (_DWORD)v21 && *(_DWORD *)(a3 + 88) != 1 )
          {
            v42 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 3189);
          }
        }
        v27 = *(_OWORD **)(v5 + 216);
        v28 = *(struct tagRECT **)(a3 + 40);
        *(_OWORD *)(a3 + 104) = *v27;
        *(_OWORD *)(a3 + 120) = v27[1];
        *(_OWORD *)(a3 + 136) = v27[2];
        v29 = v27[3];
        *(_QWORD *)(a3 + 96) = a3 + 104;
        *(_OWORD *)(a3 + 152) = v29;
        ApplyWindowTransform((const struct _D3DMATRIX *)(a3 + 104), &v49, v28, 1LL);
        TransformRect(*(const struct _D3DMATRIX **)(a3 + 96), v50, 1);
        v8 = v49;
        v24 = (_DWORD *)(a3 + 88);
      }
      v46 = *v30;
      v31 = xxxWindowHitTestFromTargetingProperty(v5, v8, (int *)a3, &v48, (unsigned __int16)Prop, (__int64)&v46);
      if ( *v24 < 0xFu )
      {
        v32 = v48;
      }
      else
      {
        v32 = 0;
        *(_DWORD *)(a3 + 180) = 1;
        v48 = 0;
      }
      if ( v32 )
      {
        v46 = *v50;
        v31 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))xxxTargetingHitTest)(
                v5,
                a2,
                v8,
                a3,
                &v39,
                &v46,
                Prop,
                a5);
      }
      if ( !v9 && v31 )
      {
        v9 = v31;
      }
      v33 = *(POINT **)(a3 + 40);
      v11 = v43;
      if ( *(_QWORD *)(a3 + 168) == v5 )
      {
        v11 = 1;
      }
      v43 = v11;
      xxxSendNCHitTest(
        (struct tagWND *)v5,
        a2,
        v33[4],
        (struct tagPOINT *)(a3 + 48),
        &v44,
        (struct tagPNTRWINDOWHITTTESTARGS *)a3);
      v34 = v50;
      if ( v44 != -1 )
      {
        ClipContact((struct tagWND *)v5, *(RECT **)(a3 + 40), v39, v50);
      }
      if ( *(_DWORD *)(a3 + 84) )
      {
        v35 = *(const struct _D3DMATRIX **)(a3 + 96);
        if ( v35 )
        {
          if ( *(_DWORD *)(a3 + 88) == 1 )
          {
            ApplyWindowTransform(v35, &v49, *(struct tagRECT **)(a3 + 40), 0LL);
            v36 = *(struct tagPOINT **)(a3 + 40);
            v8 = v49;
            *(_QWORD *)(a3 + 96) = 0LL;
            *v34 = v6;
            v36[4] = a2;
          }
        }
      }
      if ( !v11 )
      {
LABEL_56:
        v5 = *(_QWORD *)(v5 + 88);
        goto LABEL_57;
      }
      v37 = *(_QWORD *)(v5 + 120);
      if ( !v37 || v37 == v5 )
      {
        break;
      }
      v5 = *(_QWORD *)(v5 + 120);
    }
  }
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
  return v9;
}
