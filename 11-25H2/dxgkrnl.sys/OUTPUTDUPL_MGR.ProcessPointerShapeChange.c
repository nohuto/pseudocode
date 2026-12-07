/*
 * XREFs of ?ProcessPointerShapeChange@OUTPUTDUPL_MGR@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z
 * Callers:
 *     ?_lambda_invoker_cdecl_@_lambda_103e920f2f8a7257353075347c127b30_@@CA@PEAVOUTPUTDUPL_MGR@@P82@EAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@II@Z12II@Z
 *     OutputDuplProcessRemoteSessionSetPointerShape
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsHighFreqLoggingEnabled@OUTPUTDUPL_MGR@@QEAAHXZ
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?LogPointerPositionChangeParams@OUTPUTDUPL_MGR@@AEAAXPEBU_DXGKARG_SETPOINTERPOSITION@@@Z
 *     ?ProcessPointerShape@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::ProcessPointerShapeChange(
        OUTPUTDUPL_MGR *this,
        const struct _DXGKARG_SETPOINTERPOSITION *a2,
        const struct _DXGKARG_SETPOINTERSHAPE *a3,
        UINT a4,
        UINT a5)
{
  __int64 VidPnSourceId; // rax
  const struct _DXGKARG_SETPOINTERPOSITION *v7; // rdi
  __m128i v9; // xmm1
  __int64 v10; // xmm0_8
  struct DXGFASTMUTEX *v11; // rbx
  OUTPUTDUPL_CONTEXT **v12; // r12
  __int64 v13; // r14
  unsigned int v14; // r13d
  int v15; // ebx
  OUTPUTDUPL_CONTEXT *v16; // r9
  OUTPUTDUPL_MGR *v17; // rcx
  int v18; // eax
  __int64 result; // rax
  int i; // [rsp+50h] [rbp-B0h]
  _BYTE v23[16]; // [rsp+60h] [rbp-A0h] BYREF
  struct _DXGKARG_SETPOINTERSHAPE v24; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v25[20]; // [rsp+A0h] [rbp-60h] BYREF

  VidPnSourceId = a3->VidPnSourceId;
  v7 = a2;
  if ( (unsigned int)VidPnSourceId >= *((_DWORD *)this + 19) )
  {
    WdLogSingleEntry2(3LL, VidPnSourceId, (__int64)this);
    result = 3221225473LL;
    WdLogGlobalForLineNumber = 1291;
  }
  else
  {
    v9 = *(__m128i *)&a3->VidPnSourceId;
    *(_OWORD *)&v24.Flags.0 = *(_OWORD *)&a3->Flags.0;
    v24.Height = a5;
    v10 = *(_QWORD *)&a3->XHot;
    *(__m128i *)&v24.VidPnSourceId = v9;
    v24.Width = a4;
    *(_QWORD *)&v24.XHot = v10;
    v11 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * (unsigned int)_mm_cvtsi128_si32(v9));
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v23, v11, 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v23);
    v12 = (OUTPUTDUPL_CONTEXT **)*((_QWORD *)v11 + 6);
    LODWORD(v13) = 0;
    v14 = 0;
    v15 = 1;
    for ( i = 1; v14 < *((_DWORD *)this + 2); ++v12 )
    {
      v16 = *v12;
      if ( *v12 && *((_DWORD *)v16 + 79) )
      {
        if ( v15 )
        {
          if ( (unsigned int)OUTPUTDUPL_MGR::IsHighFreqLoggingEnabled(this) )
          {
            memset(v25, 0, sizeof(v25));
            OUTPUTDUPL_MGR::InitializePacketHeader(v17, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v25);
            v25[13] = a3->VidPnSourceId;
            v25[14] = a3->Flags.Value;
            v25[15] = a4;
            v25[16] = a5;
            v25[17] = a3->Pitch;
            v25[18] = a3->XHot;
            v25[19] = a3->YHot;
            v25[1] = 80;
            v25[12] = 3;
            OUTPUTDUPL_MGR::LogEtwAndDiagnostics(
              (DXGDIAGNOSTICS **)this,
              0,
              (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v25,
              1);
            OUTPUTDUPL_MGR::LogPointerPositionChangeParams(this, v7);
            v16 = *v12;
          }
          i = 0;
        }
        v18 = OUTPUTDUPL_CONTEXT::ProcessPointerShape(v16, v7, &v24);
        v13 = v18;
        if ( v18 < 0 )
        {
          WdLogSingleEntry3(2LL, v24.VidPnSourceId, v14, v18);
          WdLogGlobalForLineNumber = 1341;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Process pointer shape failed in vidpn: 0x%I64x, idx: 0x%I64x, status: 0x%I64x",
            v24.VidPnSourceId,
            v14,
            v13,
            0LL,
            0LL);
          if ( !(unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
          {
            break;
          }
          v7 = a2;
        }
      }
      v15 = i;
      ++v14;
    }
    if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      return 0LL;
    }
    else
    {
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v23);
      return (unsigned int)v13;
    }
  }
  return result;
}
