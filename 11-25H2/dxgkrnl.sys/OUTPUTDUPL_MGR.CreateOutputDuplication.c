/*
 * XREFs of ?CreateOutputDuplication@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callers:
 *     ?DxgkCreateOutputDuplInternal@@YAJPEAU_D3DKMT_CREATE_OUTPUTDUPL@@PEAU_D3DKMT_CREATE_OUTPUTDUPL_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0OUTPUTDUPL_CONTEXT@@QEAA@PEAVOUTPUTDUPL_MGR@@IHHH@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_GOUTPUTDUPL_CONTEXT@@QEAAPEAXI@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?FindContextForProcess@OUTPUTDUPL_MGR@@AEAAPEAPEAVOUTPUTDUPL_CONTEXT@@PEAU_OUTPUTDUPL_CONTEXTLIST@@PEAU_EPROCESS@@PEAI@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?InitializeDiagnosticBuffers@OUTPUTDUPL_MGR@@AEAAXXZ
 *     ?InitializePacketHeader@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?IsOutputDuplAllowedForVidPn@OUTPUTDUPL_MGR@@AEAAJIHHPEAW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@@Z
 *     ?LogEtw@OUTPUTDUPL_MGR@@QEAAXPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@@Z
 *     ?LogEtwAndDiagnostics@OUTPUTDUPL_MGR@@QEAAXHPEAU_DXGK_DIAG_OUTPUTDUPL_HEADER@@H@Z
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OUTPUTDUPL_MGR::CreateOutputDuplication(
        OUTPUTDUPL_MGR *this,
        struct _D3DKMT_CREATE_OUTPUTDUPL *a2,
        struct _D3DKMT_CREATE_OUTPUTDUPL_FLAGS *a3)
{
  OUTPUTDUPL_MGR *v6; // rcx
  unsigned int v7; // r8d
  struct _D3DKMT_OUTPUTDUPLCREATIONFLAGS::$2AC88DCDFD0D040EA0D625572809A630::$3AD2520B051062E66F8E36EF65C6D209 Value; // r9d
  D3DDDI_VIDEO_PRESENT_SOURCE_ID VidPnSourceId; // edx
  bool v10; // cf
  unsigned int v11; // r15d
  OUTPUTDUPL_MGR *v12; // rcx
  int IsOutputDuplAllowedForVidPn; // ebx
  __int64 v14; // r8
  struct DXGFASTMUTEX *v15; // rbx
  struct _EPROCESS *CurrentProcess; // rax
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v17; // ebx
  __int64 v18; // rax
  __int64 v19; // rbx
  __int64 v20; // rax
  struct OUTPUTDUPL_CONTEXT **ContextForProcess; // rax
  OUTPUTDUPL_CONTEXT **v22; // rsi
  OUTPUTDUPL_CONTEXT *v23; // rax
  OUTPUTDUPL_CONTEXT *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  UINT v31; // eax
  DXGDIAGNOSTICS *v32; // rcx
  unsigned int v34; // [rsp+50h] [rbp-49h] BYREF
  _D3DKMT_VIDPNSOURCEOWNER_TYPE v35; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v36[24]; // [rsp+58h] [rbp-41h] BYREF
  _DWORD v37[16]; // [rsp+70h] [rbp-29h] BYREF

  OUTPUTDUPL_MGR::InitializeDiagnosticBuffers(this);
  memset(v37, 0, sizeof(v37));
  OUTPUTDUPL_MGR::InitializePacketHeader(v6, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v37);
  v7 = *(_DWORD *)a3;
  Value = (struct _D3DKMT_OUTPUTDUPLCREATIONFLAGS::$2AC88DCDFD0D040EA0D625572809A630::$3AD2520B051062E66F8E36EF65C6D209)a2->Flags.Value;
  VidPnSourceId = a2->VidPnSourceId;
  v10 = (*(_DWORD *)a3 & 0x10) != 0;
  v37[1] = 64;
  v37[13] = VidPnSourceId;
  v11 = -1;
  v37[12] = v10 ? 0xB : 0;
  v34 = -1;
  v35 = D3DKMT_VIDPNSOURCEOWNER_UNOWNED;
  IsOutputDuplAllowedForVidPn = OUTPUTDUPL_MGR::IsOutputDuplAllowedForVidPn(
                                  (ADAPTER_DISPLAY **)this,
                                  VidPnSourceId,
                                  (v7 >> 5) & 1,
                                  *(_BYTE *)&Value & 1,
                                  &v35);
  if ( IsOutputDuplAllowedForVidPn < 0 )
  {
    goto LABEL_18;
  }
  v15 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v36, v15, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v36);
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
  if ( OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v15, CurrentProcess, &v37[14]) )
  {
    v17 = a2->VidPnSourceId;
    v18 = PsGetCurrentProcess();
    WdLogSingleEntry2(2LL, v18, v17);
    v19 = a2->VidPnSourceId;
    WdLogGlobalForLineNumber = 1539;
    v20 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Process 0x%I64x is already duplicating output 0x%I64x",
      v20,
      v19,
      0LL,
      0LL,
      0LL);
    IsOutputDuplAllowedForVidPn = -1073740008;
    v37[15] = -1073740008;
    OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)this, 1, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v37, 1);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v36);
    return (unsigned int)IsOutputDuplAllowedForVidPn;
  }
  ContextForProcess = OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v15, 0LL, &v34);
  v11 = v34;
  v22 = ContextForProcess;
  IsOutputDuplAllowedForVidPn = -1073741653;
  if ( ContextForProcess )
  {
    if ( (*(_DWORD *)a3 & 0x10) != 0 )
    {
      v31 = 3;
      IsOutputDuplAllowedForVidPn = 0;
      if ( v35 == D3DKMT_VIDPNSOURCEOWNER_SHARED )
      {
        v31 = 1;
      }
      a2->RequiredKeyedMutexCount = v31;
      goto LABEL_17;
    }
    v23 = (OUTPUTDUPL_CONTEXT *)operator new(0x150uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( v23 )
    {
      v24 = OUTPUTDUPL_CONTEXT::OUTPUTDUPL_CONTEXT(
              v23,
              this,
              v11,
              (*(_DWORD *)a3 >> 1) & 1,
              (*(_DWORD *)a3 >> 3) & 1,
              (*(_DWORD *)a3 >> 2) & 1);
      *v22 = v24;
      if ( v24 )
      {
        IsOutputDuplAllowedForVidPn = OUTPUTDUPL_CONTEXT::Initialize(v24, a2);
        if ( IsOutputDuplAllowedForVidPn < 0 )
        {
          v25 = PsGetCurrentProcess();
          WdLogSingleEntry2(2LL, a2->VidPnSourceId, v25);
          WdLogGlobalForLineNumber = 1563;
          v26 = PsGetCurrentProcess();
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initialize OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
            a2->VidPnSourceId,
            v26,
            0LL,
            0LL,
            0LL);
          if ( *v22 )
          {
            OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(*v22, v27, v28);
          }
          *v22 = 0LL;
        }
        goto LABEL_17;
      }
    }
    else
    {
      *v22 = 0LL;
    }
    v29 = PsGetCurrentProcess();
    WdLogSingleEntry2(6LL, a2->VidPnSourceId, v29);
    WdLogGlobalForLineNumber = 1570;
    v30 = PsGetCurrentProcess();
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
      a2->VidPnSourceId,
      v30,
      0LL,
      0LL,
      0LL);
    IsOutputDuplAllowedForVidPn = -1073741801;
  }
LABEL_17:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v36);
LABEL_18:
  v37[14] = v11;
  v37[15] = IsOutputDuplAllowedForVidPn;
  if ( bTracingEnabled )
  {
    OUTPUTDUPL_MGR::LogEtw(v12, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v37, v14);
  }
  v32 = (DXGDIAGNOSTICS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 121);
  if ( v32 )
  {
    DXGDIAGNOSTICS::WriteDiagnosticEntry(v32, (struct _DXGK_DIAG_HEADER *)v37);
  }
  return (unsigned int)IsOutputDuplAllowedForVidPn;
}
