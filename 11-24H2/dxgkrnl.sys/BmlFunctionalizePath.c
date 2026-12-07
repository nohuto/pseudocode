/*
 * XREFs of BmlFunctionalizePath
 * Callers:
 *     ?BmlFunctionalizeVidPn@@YAJPEBUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@@Z
 * Callees:
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     BmlGetNextBestSourceMode
 *     BmlIsSecondaryHardwareClonePath
 *     BmlPinNextBestTargetMode
 *     BmlUnPinSourceMode
 */

__int64 __fastcall BmlFunctionalizePath(unsigned __int8 *a1, __int64 a2, unsigned __int16 a3, __int64 a4)
{
  __int64 v5; // r15
  __int64 v8; // rax
  __int64 v9; // rbp
  VIDPN_MGR *v10; // rax
  struct DMMVIDPNTARGETMODESET *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct DMMVIDPNTARGETMODESET *v14; // rbx
  __int64 v15; // r12
  __int64 BestTargetMode; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v20; // rdi
  int NextBestSourceMode; // eax
  VIDPN_MGR *v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // ebp
  struct DMMVIDPNTARGETMODESET *v31; // [rsp+80h] [rbp+8h] BYREF
  VIDPN_MGR *v32; // [rsp+88h] [rbp+10h]
  unsigned int v33; // [rsp+90h] [rbp+18h] BYREF
  __int64 v34; // [rsp+98h] [rbp+20h]

  v34 = a4;
  v5 = a3;
  v8 = WdLogNewEntry5_WdTrace(a1, a2);
  v9 = 120 * v5;
  *(_QWORD *)(v8 + 24) = v5;
  *(_QWORD *)(v8 + 32) = a2;
  v10 = *(VIDPN_MGR **)(a2 + 48);
  WdLogGlobalForLineNumber = 3611;
  v32 = v10;
  if ( !v10 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 3616;
  }
  v11 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*(DMMVIDPNTARGET **)(a4 + 88));
  v31 = v11;
  v14 = v11;
  if ( v11 )
  {
    if ( *((struct DMMVIDPNTARGETMODESET **)v11 + 6) != (struct DMMVIDPNTARGETMODESET *)((char *)v11 + 48) )
    {
      LODWORD(v15) = -1;
      v33 = -1;
      if ( *(_WORD *)&a1[v9 + 64] )
      {
        if ( !*((_QWORD *)v11 + 18) )
        {
          WdLogSingleEntry0((unsigned int)v12);
          WdLogGlobalForLineNumber = 3660;
        }
        BestTargetMode = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v27, v26) + 24) = BestTargetMode;
        WdLogGlobalForLineNumber = 3669;
        if ( (int)BestTargetMode < 0 )
        {
          if ( !*(_WORD *)&a1[v9 + 66] || BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
          {
            WdLogNewEntry5_WdTrace(v29, v28);
            WdLogGlobalForLineNumber = 3679;
            *(_WORD *)&a1[v9 + 64] = 0;
            auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
            return 3223192326LL;
          }
          LODWORD(v15) = *(_DWORD *)(*((_QWORD *)v14 + 18) + 24LL);
          v33 = v15;
          goto LABEL_21;
        }
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
      }
      else
      {
        if ( *(_WORD *)&a1[v9 + 66] && !BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL) )
        {
          if ( *((_QWORD *)v14 + 18) )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3656;
          }
LABEL_21:
          LODWORD(v20) = -1071774970;
          while ( *(_WORD *)&a1[v9 + 64] < *(_WORD *)&a1[v9 + 66] )
          {
            NextBestSourceMode = BmlGetNextBestSourceMode((__int64)a1, a2, v5, (__int64)v14, v15, &v33);
            LODWORD(v20) = NextBestSourceMode;
            if ( NextBestSourceMode < 0 )
            {
              if ( NextBestSourceMode != -1071774970 )
              {
                WdLogSingleEntry4(3LL, NextBestSourceMode, (__int64)a1, v5, a2);
                WdLogGlobalForLineNumber = 3708;
              }
              goto LABEL_14;
            }
            v15 = v33;
            if ( v33 == -1 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 3714;
            }
            v22 = v32;
            ++*(_WORD *)&a1[v9 + 64];
            v20 = (int)VIDPN_MGR::PinVidPnSourceMode(v22, v14, v15, 1);
            v25 = WdLogNewEntry5_WdTrace(v24, v23);
            *(_QWORD *)(v25 + 24) = v15;
            *(_QWORD *)(v25 + 32) = v20;
            WdLogGlobalForLineNumber = 3719;
            if ( (int)v20 >= 0 )
            {
              LODWORD(v20) = BmlPinNextBestTargetMode((__int64)a1, a2, v5, v34);
              if ( (int)v20 >= 0 )
              {
                goto LABEL_16;
              }
            }
            *(_DWORD *)&a1[v9 + 88] = v20;
            ++*(_DWORD *)&a1[v9 + 72];
            if ( (_DWORD)v20 != -1071774970 )
            {
              WdLogSingleEntry4(3LL, (int)v20, (__int64)a1, a2, v5);
              WdLogGlobalForLineNumber = 3739;
              goto LABEL_14;
            }
          }
          goto LABEL_14;
        }
        WdLogNewEntry5_WdTrace(v13, v12);
        WdLogGlobalForLineNumber = 3638;
        if ( !*((_QWORD *)v14 + 18) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 3641;
        }
        BestTargetMode = (int)BmlPinNextBestTargetMode((__int64)a1, a2, v5, a4);
        *(_QWORD *)(WdLogNewEntry5_WdTrace(v18, v17) + 24) = BestTargetMode;
        WdLogGlobalForLineNumber = 3647;
        if ( (int)BestTargetMode >= 0 )
        {
          ++*(_WORD *)&a1[v9 + 64];
        }
        ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v14 + 88));
      }
      return (unsigned int)BestTargetMode;
    }
    LODWORD(v20) = -1071774970;
  }
  else
  {
    LODWORD(v20) = -1071774968;
  }
LABEL_14:
  if ( *(_WORD *)&a1[v9 + 66]
    && !BmlIsSecondaryHardwareClonePath((__int64)a1, v5, 0LL)
    && *(_WORD *)&a1[v9 + 64]
    && (*(_WORD *)&a1[v9 + 64] = 0, v30 = BmlUnPinSourceMode(a1, a2, v5), v30 < 0) )
  {
    WdLogSingleEntry3(3LL, (__int64)a1, a2, v5);
    WdLogGlobalForLineNumber = 3771;
    auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v31, 0LL);
    return (unsigned int)v30;
  }
  else
  {
    if ( v14 )
    {
LABEL_16:
      ReferenceCounted::Release((struct DMMVIDPNTARGETMODESET *)((char *)v14 + 88));
    }
    return (unsigned int)v20;
  }
}
