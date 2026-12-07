/*
 * XREFs of ?ProcessPointerPositionChange@OUTPUTDUPL_MGR@@QEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_b9a5656a752cedcbf1444dc35c6078d9_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z1@Z
 *     ?DxgkSetPointerPosition@@YAJQEAXPEBU_DXGKARG_SETPOINTERPOSITION@@HHH@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerPosition@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall OUTPUTDUPL_MGR::ProcessPointerPositionChange(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2)
{
  __int64 VidPnSourceId; // rdx
  struct DXGFASTMUTEX *v5; // rbx
  OUTPUTDUPL_CONTEXT **v6; // r14
  unsigned int v7; // r15d
  int i; // r12d
  OUTPUTDUPL_CONTEXT *v9; // r8
  OUTPUTDUPL_MGR *v10; // rcx
  int v11; // eax
  __int64 v12; // rbx
  __int64 v13; // [rsp+20h] [rbp-58h]
  _BYTE v14[16]; // [rsp+50h] [rbp-28h] BYREF

  VidPnSourceId = a2->VidPnSourceId;
  if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 19) )
  {
    WdLogSingleEntry2(3LL, VidPnSourceId, (__int64)this);
    WdLogGlobalForLineNumber = 1240;
  }
  else
  {
    v5 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72 * VidPnSourceId);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, v5, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    v6 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v5 + 6);
    v7 = 0;
    for ( i = 1; v7 < *((_DWORD *)this + 2); ++v6 )
    {
      v9 = *v6;
      if ( *v6 && *((_DWORD *)v9 + 79) )
      {
        if ( i )
        {
          if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
          {
            OUTPUTDUPL_MGR::LogPointerPositionChangeParams(v10, a2);
            v9 = *v6;
          }
          i = 0;
        }
        v11 = OUTPUTDUPL_CONTEXT::ProcessPointerPosition(v9, a2, (__int64)v9);
        if ( v11 < 0 )
        {
          v12 = v11;
          WdLogSingleEntry3(2LL, a2->VidPnSourceId, v7, v11);
          v13 = a2->VidPnSourceId;
          WdLogGlobalForLineNumber = 1269;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Process pointer position failed in vidpn: 0x%I64x, idx: 0x%I64x, status: 0x%I64x",
            v13,
            v7,
            v12,
            0LL,
            0LL);
          if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
          {
            break;
          }
        }
      }
      ++v7;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  }
}
