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
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct _EPROCESS *CurrentProcess; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  D3DDDI_VIDEO_PRESENT_SOURCE_ID v21; // ebx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  struct OUTPUTDUPL_CONTEXT **ContextForProcess; // rax
  OUTPUTDUPL_CONTEXT **v28; // rsi
  OUTPUTDUPL_CONTEXT *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  OUTPUTDUPL_CONTEXT *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rax
  UINT v45; // eax
  DXGDIAGNOSTICS *v46; // rcx
  unsigned int v48; // [rsp+50h] [rbp-49h] BYREF
  _D3DKMT_VIDPNSOURCEOWNER_TYPE v49; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v50[24]; // [rsp+58h] [rbp-41h] BYREF
  _DWORD v51[16]; // [rsp+70h] [rbp-29h] BYREF

  OUTPUTDUPL_MGR::InitializeDiagnosticBuffers(this);
  memset(v51, 0, sizeof(v51));
  OUTPUTDUPL_MGR::InitializePacketHeader(v6, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v51);
  v7 = *(_DWORD *)a3;
  Value = (struct _D3DKMT_OUTPUTDUPLCREATIONFLAGS::$2AC88DCDFD0D040EA0D625572809A630::$3AD2520B051062E66F8E36EF65C6D209)a2->Flags.Value;
  VidPnSourceId = a2->VidPnSourceId;
  v10 = (*(_DWORD *)a3 & 0x10) != 0;
  v51[1] = 64;
  v51[13] = VidPnSourceId;
  v11 = -1;
  v51[12] = v10 ? 0xB : 0;
  v48 = -1;
  v49 = D3DKMT_VIDPNSOURCEOWNER_UNOWNED;
  IsOutputDuplAllowedForVidPn = OUTPUTDUPL_MGR::IsOutputDuplAllowedForVidPn(
                                  (ADAPTER_DISPLAY **)this,
                                  VidPnSourceId,
                                  (v7 >> 5) & 1,
                                  *(_BYTE *)&Value & 1,
                                  &v49);
  if ( IsOutputDuplAllowedForVidPn < 0 )
  {
    goto LABEL_18;
  }
  v15 = (struct DXGFASTMUTEX *)(*((_QWORD *)this + 2) + 72LL * a2->VidPnSourceId);
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v50, v15, 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v50);
  CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess(v17, v16);
  if ( OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v15, CurrentProcess, &v51[14]) )
  {
    v21 = a2->VidPnSourceId;
    v22 = PsGetCurrentProcess(v20, v19);
    WdLogSingleEntry2(2LL, v22, v21);
    v23 = a2->VidPnSourceId;
    WdLogGlobalForLineNumber = 1527;
    v26 = PsGetCurrentProcess(v25, v24);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Process 0x%I64x is already duplicating output 0x%I64x",
      v26,
      v23,
      0LL,
      0LL,
      0LL);
    IsOutputDuplAllowedForVidPn = -1073740008;
    v51[15] = -1073740008;
    OUTPUTDUPL_MGR::LogEtwAndDiagnostics((DXGDIAGNOSTICS **)this, 1, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v51, 1);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v50);
    return (unsigned int)IsOutputDuplAllowedForVidPn;
  }
  ContextForProcess = OUTPUTDUPL_MGR::FindContextForProcess(this, (struct _KTHREAD **)v15, 0LL, &v48);
  v11 = v48;
  v28 = ContextForProcess;
  IsOutputDuplAllowedForVidPn = -1073741653;
  if ( ContextForProcess )
  {
    if ( (*(_DWORD *)a3 & 0x10) != 0 )
    {
      v45 = 3;
      IsOutputDuplAllowedForVidPn = 0;
      if ( v49 == D3DKMT_VIDPNSOURCEOWNER_SHARED )
      {
        v45 = 1;
      }
      a2->RequiredKeyedMutexCount = v45;
      goto LABEL_17;
    }
    v29 = (OUTPUTDUPL_CONTEXT *)operator new(0x150uLL, 0x674D444Fu, POOL_FLAG_PAGED);
    if ( v29 )
    {
      v32 = OUTPUTDUPL_CONTEXT::OUTPUTDUPL_CONTEXT(
              v29,
              this,
              v11,
              (*(_DWORD *)a3 >> 1) & 1,
              (*(_DWORD *)a3 >> 3) & 1,
              (*(_DWORD *)a3 >> 2) & 1);
      *v28 = v32;
      if ( v32 )
      {
        IsOutputDuplAllowedForVidPn = OUTPUTDUPL_CONTEXT::Initialize(v32, a2);
        if ( IsOutputDuplAllowedForVidPn < 0 )
        {
          v35 = PsGetCurrentProcess(v34, v33);
          WdLogSingleEntry2(2LL, a2->VidPnSourceId, v35);
          WdLogGlobalForLineNumber = 1551;
          v38 = PsGetCurrentProcess(v37, v36);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to initialize OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
            a2->VidPnSourceId,
            v38,
            0LL,
            0LL,
            0LL);
          if ( *v28 )
          {
            OUTPUTDUPL_CONTEXT::`scalar deleting destructor'(*v28, v39, v40);
          }
          *v28 = 0LL;
        }
        goto LABEL_17;
      }
    }
    else
    {
      *v28 = 0LL;
    }
    v41 = PsGetCurrentProcess(v31, v30);
    WdLogSingleEntry2(6LL, a2->VidPnSourceId, v41);
    WdLogGlobalForLineNumber = 1558;
    v44 = PsGetCurrentProcess(v43, v42);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate OUTPUTDUPL_CONTEXT class for VidPn 0x%I64x, process 0x%I64x.",
      a2->VidPnSourceId,
      v44,
      0LL,
      0LL,
      0LL);
    IsOutputDuplAllowedForVidPn = -1073741801;
  }
LABEL_17:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v50);
LABEL_18:
  v51[14] = v11;
  v51[15] = IsOutputDuplAllowedForVidPn;
  if ( bTracingEnabled )
  {
    OUTPUTDUPL_MGR::LogEtw(v12, (struct _DXGK_DIAG_OUTPUTDUPL_HEADER *)v51, v14);
  }
  v46 = (DXGDIAGNOSTICS *)*((_QWORD *)DXGGLOBAL::GetGlobal() + 121);
  if ( v46 )
  {
    DXGDIAGNOSTICS::WriteDiagnosticEntry(v46, (struct _DXGK_DIAG_HEADER *)v51);
  }
  return (unsigned int)IsOutputDuplAllowedForVidPn;
}
