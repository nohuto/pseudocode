/*
 * XREFs of ?EnsureGdiOutput@ADAPTER_DISPLAY@@QEAAXPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@PEAE2PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?DxgkDestroyAllocationInternal@@YAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAIPEAPEAVDXGALLOCATION@@IAEAPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEBIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?DxgkReleaseVidPnSourceOwnerAndRestartCdds@@YAXPEAVDXGDEVICE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?SetVidPnSourceOwnerInternal@@YAJPEBU_D3DKMT_SETVIDPNSOURCEOWNER@@U_D3DKMT_VIDPNSOURCEOWNER_FLAGS@@PEBQEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??0ADAPTEROWNERTRACKER@@QEAA@PEAVDXGADAPTER@@0@Z
 *     ?DmmDisablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@I@Z
 *     ?DmmEnablePathsFromVidPnSource@@YAJPEAVDXGDEVICE@@IEPEAVCOREDEVICEACCESS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsPartOfDesktop@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PopWorkerThreadOfExclusiveOwner@DXGADAPTER@@AEAAXXZ
 *     ?RequestAsyncDisplaySwitchCallout@ADAPTER_DISPLAY@@QEAAJPEAU_DXGK_WIN32K_PARAM_DATA@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?SetCopyProtectionWithLock@ADAPTER_DISPLAY@@QEAAJI@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 */

void __fastcall ADAPTER_DISPLAY::EnsureGdiOutput(
        ADAPTER_DISPLAY *this,
        struct DXGDEVICE *a2,
        struct COREDEVICEACCESS *a3,
        unsigned __int8 *a4,
        unsigned __int8 *a5,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a6)
{
  unsigned __int8 v9; // r15
  DXGGLOBAL *Global; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGSESSIONDATA *SessionData; // rbx
  _KPROCESS *v14; // rbx
  __int64 i; // rbx
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rax
  bool v19; // zf
  unsigned int j; // ebx
  __int64 v21; // rsi
  unsigned int k; // esi
  DXGADAPTER *v23; // rbx
  struct DXGPROCESS *Current; // rax
  int v25; // eax
  __int64 v26; // r8
  __int64 v27; // rbx
  DXGADAPTER *v28; // rbx
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rbx
  __int64 v32; // rax
  int v33; // eax
  __int64 v34; // rbx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v35; // [rsp+20h] [rbp-A9h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v36; // [rsp+20h] [rbp-A9h]
  _BYTE v38[8]; // [rsp+60h] [rbp-69h] BYREF
  DXGADAPTER *v39; // [rsp+68h] [rbp-61h]
  DXGADAPTER *v40; // [rsp+70h] [rbp-59h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-51h] BYREF
  char v42; // [rsp+A8h] [rbp-21h]
  __int128 v43; // [rsp+B0h] [rbp-19h] BYREF

  v43 = 0LL;
  v9 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2727;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 2727LL, 0LL, 0LL, 0LL, 0LL);
  }
  v42 = 0;
  v14 = (_KPROCESS *)*((_QWORD *)SessionData + 2348);
  if ( (_KPROCESS *)PsGetCurrentProcess(v12, v11) != v14 )
  {
    KeStackAttachProcess(v14, &ApcState);
    v42 = 1;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
  {
    if ( ADAPTER_DISPLAY::IsPartOfDesktop(this, i) )
    {
      v16 = *((_QWORD *)this + 16);
      v17 = (unsigned int)i;
      v18 = 4032LL * (unsigned int)i;
      if ( *(_QWORD *)(v18 + v16 + 728) )
      {
        v19 = *(_DWORD *)(v18 + v16 + 736) == 3;
      }
      else
      {
        Current = DXGPROCESS::GetCurrent();
        v19 = (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 320LL))(0LL) == 0;
      }
      *((_BYTE *)&v43 + i) = v19;
      if ( v19 )
      {
        if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, i, 0) || !ADAPTER_DISPLAY::IsVidPnSourceVisible(this, i) )
        {
          v9 = 1;
          v29 = DmmEnablePathsFromVidPnSource(a2, i, 1, a3, a6);
          if ( v29 < 0 )
          {
            v30 = (unsigned int)i;
            v31 = v29;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v30, v29);
            v32 = *((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2792;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to restore CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              v32,
              v17,
              v31,
              0LL,
              0LL);
LABEL_42:
            ADAPTER_DISPLAY::RequestAsyncDisplaySwitchCallout(this, 0LL, a6);
            goto LABEL_32;
          }
          DxgkInvalidateQdcCache();
        }
      }
      else
      {
        v9 = 1;
      }
    }
  }
  if ( v9 )
  {
    ADAPTEROWNERTRACKER::ADAPTEROWNERTRACKER(
      (ADAPTEROWNERTRACKER *)v38,
      *((PERESOURCE **)this + 2),
      *(struct DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL));
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int8 *))(*(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL)
                                                                                        + 208LL))(
            *((_QWORD *)this + 2),
            &v43,
            *((unsigned int *)this + 24),
            a5) )
    {
      WdLogSingleEntry4(4LL, (__int64)a2, (unsigned __int8)v43, BYTE1(v43), *((unsigned int *)this + 24));
      WdLogGlobalForLineNumber = 2831;
    }
    for ( j = 0; j < *((_DWORD *)this + 24); ++j )
    {
      v21 = j;
      if ( !*((_BYTE *)&v43 + j) )
      {
        if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, j, 1) )
        {
          v25 = DmmDisablePathsFromVidPnSource(a2, j);
          if ( v25 < 0 )
          {
            v26 = j;
            v27 = v25;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v26, v25);
            v35 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2851;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to disable CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              (__int64)v35,
              v21,
              v27,
              0LL,
              0LL);
            v28 = v39;
            if ( v39 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v39);
            }
            if ( v40 && v28 != v40 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v40);
            }
            goto LABEL_42;
          }
        }
      }
    }
    if ( v42 )
    {
      KeUnstackDetachProcess(&ApcState);
      v42 = 0;
    }
    for ( k = 0; k < *((_DWORD *)this + 24); ++k )
    {
      if ( *((_BYTE *)&v43 + k) )
      {
        v33 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(this, k);
        if ( v33 < 0 )
        {
          v34 = v33;
          WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), k, v33);
          v36 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
          WdLogGlobalForLineNumber = 2879;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in restoring copy protection on adapter 0x%I64x VidPnSourceId 0x%I64x %08I64x (Status = 0x%I64x)",
            (__int64)v36,
            k,
            v34,
            0LL,
            0LL);
        }
      }
    }
    v23 = v39;
    if ( v39 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v39);
    }
    if ( v40 && v23 != v40 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v40);
    }
  }
  *a4 = v9;
LABEL_32:
  if ( v42 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
