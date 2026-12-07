/*
 * XREFs of BmlPinNextBestTargetMode
 * Callers:
 *     BmlFunctionalizePath
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     BmlGetNextBestTargetMode
 *     BmlPinPathContentRotation
 *     BmlPinPathContentScaling
 *     BmlUnPinPartialPathModalityOnPath
 */

__int64 __fastcall BmlPinNextBestTargetMode(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v4; // r13
  __int64 v6; // r12
  unsigned int v7; // r14d
  __int64 v10; // rdx
  __int64 v11; // rdi
  struct DMMVIDPNTARGETMODESET *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // esi
  int NextBestTargetMode; // eax
  unsigned int v20; // esi
  VIDPN_MGR *v21; // rcx
  __int64 v22; // rcx
  D3DDDI_RATIONAL *v23; // rcx
  __int64 result; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+58h] [rbp-11h]
  D3DDDI_RATIONAL v31; // [rsp+60h] [rbp-9h] BYREF
  struct DMMVIDPNTARGETMODESET *v32; // [rsp+68h] [rbp-1h] BYREF
  struct DMMVIDPNTARGETMODESET *v33; // [rsp+70h] [rbp+7h] BYREF
  VIDPN_MGR *v34; // [rsp+78h] [rbp+Fh]
  unsigned int v35; // [rsp+D0h] [rbp+67h]
  unsigned int v38; // [rsp+E8h] [rbp+7Fh] BYREF

  v4 = a2;
  v6 = 120LL * a3;
  v7 = 0;
  v34 = *(VIDPN_MGR **)(a2 + 48);
  v30 = a3;
  if ( !v34 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3444;
  }
  v33 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v11 = (__int64)v33;
  if ( v33 )
  {
    v12 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 96));
    v32 = v12;
    v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v14, v13);
    v15[3] = v12;
    v15[4] = *(unsigned __int16 *)(v6 + a1 + 68);
    v17 = *(unsigned __int16 *)(v6 + a1 + 70);
    v15[5] = v17;
    WdLogGlobalForLineNumber = 3455;
    if ( !v12 )
    {
      v18 = -1071774967;
      goto LABEL_30;
    }
    if ( *((struct DMMVIDPNTARGETMODESET **)v12 + 6) == (struct DMMVIDPNTARGETMODESET *)((char *)v12 + 48) )
    {
      v18 = -1071774970;
LABEL_36:
      v4 = a2;
LABEL_30:
      v27 = WdLogNewEntry5_WdTrace(v17, v16);
      *(_QWORD *)(v27 + 24) = *(unsigned __int16 *)(v6 + a1 + 68);
      *(_QWORD *)(v27 + 32) = *(unsigned __int16 *)(v6 + a1 + 70);
      WdLogGlobalForLineNumber = 3572;
      if ( *(_WORD *)(v6 + a1 + 70) && *(_WORD *)(v6 + a1 + 68) )
      {
        if ( (int)BmlUnPinPartialPathModalityOnPath(a1, v4, a3) < 0 )
        {
          WdLogSingleEntry3(3LL, a1, v30, v4);
          WdLogGlobalForLineNumber = 3586;
        }
        *(_WORD *)(v6 + a1 + 68) = 0;
      }
      if ( v12 )
      {
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
      }
      v7 = v18;
LABEL_19:
      ReferenceCounted::Release((ReferenceCounted *)(v11 + 88));
      return v7;
    }
    v17 = 0xFFFFFFFFLL;
    v38 = -1;
    if ( !*(_WORD *)(v6 + a1 + 68) )
    {
      if ( !*(_WORD *)(v6 + a1 + 70) )
      {
        if ( !*((_QWORD *)v12 + 18) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3475;
        }
        if ( (int)BmlPinPathContentScaling(a1, v4, a3) < 0 || (int)BmlPinPathContentRotation(a1, v4, a3) < 0 )
        {
          WdLogNewEntry5_WdTrace(v26, v25);
          WdLogGlobalForLineNumber = 3486;
          v7 = -1071774970;
        }
        else
        {
          ++*(_WORD *)(v6 + a1 + 68);
        }
LABEL_18:
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v12 + 88));
        goto LABEL_19;
      }
      if ( *((_QWORD *)v12 + 18) )
      {
        WdLogSingleEntry0(1LL);
        v17 = 0xFFFFFFFFLL;
        WdLogGlobalForLineNumber = 3490;
      }
      goto LABEL_10;
    }
    if ( !*((_QWORD *)v12 + 18) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 3495;
    }
    if ( *(_WORD *)(v6 + a1 + 70) )
    {
      v28 = *((_QWORD *)v12 + 18);
      v17 = *(unsigned int *)(v28 + 24);
      v38 = *(_DWORD *)(v28 + 24);
LABEL_10:
      v18 = -1071774970;
      while ( *(_WORD *)(v6 + a1 + 68) < *(_WORD *)(v6 + a1 + 70) )
      {
        v29 = 1;
        v31 = 0LL;
        NextBestTargetMode = BmlGetNextBestTargetMode(a1, a2, a3, v12, v11, v17, &v38, &v31, &v29);
        v18 = NextBestTargetMode;
        if ( NextBestTargetMode < 0 )
        {
          if ( NextBestTargetMode == -1071774970 )
          {
            goto LABEL_36;
          }
          v4 = a2;
          WdLogSingleEntry4(3LL, NextBestTargetMode, a1, v30, a2);
          WdLogGlobalForLineNumber = 3529;
          goto LABEL_30;
        }
        v20 = v38;
        v35 = v38;
        if ( v38 == -1 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3535;
        }
        v21 = v34;
        ++*(_WORD *)(v6 + a1 + 68);
        v18 = VIDPN_MGR::PinVidPnTargetMode(v21, v12, v20, 1);
        if ( v18 >= 0 )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v22, v16) + 24) = v35;
          v23 = (D3DDDI_RATIONAL *)*((_QWORD *)v12 + 18);
          WdLogGlobalForLineNumber = 3543;
          v23[19] = v31;
          v23[20].Numerator = v29;
          if ( (int)BmlPinPathContentScaling(a1, a2, a3) >= 0 && (int)BmlPinPathContentRotation(a1, a2, a3) >= 0 )
          {
            goto LABEL_18;
          }
          v18 = -1071774970;
        }
        *(_DWORD *)(v6 + a1 + 88) = v18;
        ++*(_DWORD *)(v6 + a1 + 76);
        if ( v18 != -1071774970 )
        {
          v4 = a2;
          WdLogSingleEntry4(3LL, v18, a1, v30, a2);
          WdLogGlobalForLineNumber = 3566;
          goto LABEL_30;
        }
        v17 = v35;
      }
      goto LABEL_36;
    }
    WdLogNewEntry5_WdTrace(v17, v16);
    WdLogGlobalForLineNumber = 3500;
    *(_WORD *)(v6 + a1 + 68) = 0;
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v32, 0LL);
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v33, 0LL);
    return 3223192326LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, v10);
    result = 3223192328LL;
    WdLogGlobalForLineNumber = 3449;
  }
  return result;
}
