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
  struct DXGSESSIONDATA *SessionData; // rbx
  _KPROCESS *v12; // rbx
  __int64 i; // rbx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 v16; // rax
  bool v17; // zf
  unsigned int j; // ebx
  __int64 v19; // rsi
  unsigned int k; // esi
  DXGADAPTER *v21; // rbx
  struct DXGPROCESS *Current; // rax
  int v23; // eax
  __int64 v24; // r8
  __int64 v25; // rbx
  DXGADAPTER *v26; // rbx
  int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rbx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rbx
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v33; // [rsp+20h] [rbp-A9h]
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v34; // [rsp+20h] [rbp-A9h]
  _BYTE v36[8]; // [rsp+60h] [rbp-69h] BYREF
  DXGADAPTER *v37; // [rsp+68h] [rbp-61h]
  DXGADAPTER *v38; // [rsp+70h] [rbp-59h]
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-51h] BYREF
  char v40; // [rsp+A8h] [rbp-21h]
  __int128 v41; // [rsp+B0h] [rbp-19h] BYREF

  v41 = 0LL;
  v9 = 0;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 2741;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pSessionData != NULL", 2741LL, 0LL, 0LL, 0LL, 0LL);
  }
  v40 = 0;
  v12 = (_KPROCESS *)*((_QWORD *)SessionData + 2332);
  if ( (_KPROCESS *)PsGetCurrentProcess() != v12 )
  {
    KeStackAttachProcess(v12, &ApcState);
    v40 = 1;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 24); i = (unsigned int)(i + 1) )
  {
    if ( ADAPTER_DISPLAY::IsPartOfDesktop(this, i) )
    {
      v14 = *((_QWORD *)this + 16);
      v15 = (unsigned int)i;
      v16 = 4024LL * (unsigned int)i;
      if ( *(_QWORD *)(v16 + v14 + 728) )
      {
        v17 = *(_DWORD *)(v16 + v14 + 736) == 3;
      }
      else
      {
        Current = DXGPROCESS::GetCurrent();
        v17 = (*(unsigned int (__fastcall **)(_QWORD))(*((_QWORD *)Current + 11) + 320LL))(0LL) == 0;
      }
      *((_BYTE *)&v41 + i) = v17;
      if ( v17 )
      {
        if ( !ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, i, 0) || !ADAPTER_DISPLAY::IsVidPnSourceVisible(this, i) )
        {
          v9 = 1;
          v27 = DmmEnablePathsFromVidPnSource(a2, i, 1, a3, a6);
          if ( v27 < 0 )
          {
            v28 = (unsigned int)i;
            v29 = v27;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v28, v27);
            v30 = *((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2806;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to restore CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              v30,
              v15,
              v29,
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
      (ADAPTEROWNERTRACKER *)v36,
      *((PERESOURCE **)this + 2),
      *(struct DXGADAPTER **)(*((_QWORD *)a2 + 2) + 16LL));
    if ( !(*(unsigned int (__fastcall **)(_QWORD, __int128 *, _QWORD, unsigned __int8 *))(*(_QWORD *)(*((_QWORD *)a2 + 5) + 88LL)
                                                                                        + 208LL))(
            *((_QWORD *)this + 2),
            &v41,
            *((unsigned int *)this + 24),
            a5) )
    {
      WdLogSingleEntry4(4LL, (__int64)a2, (unsigned __int8)v41, BYTE1(v41), *((unsigned int *)this + 24));
      WdLogGlobalForLineNumber = 2845;
    }
    for ( j = 0; j < *((_DWORD *)this + 24); ++j )
    {
      v19 = j;
      if ( !*((_BYTE *)&v41 + j) )
      {
        if ( ADAPTER_DISPLAY::GetCddPrimaryAllocation(this, j, 1) )
        {
          v23 = DmmDisablePathsFromVidPnSource(a2, j);
          if ( v23 < 0 )
          {
            v24 = j;
            v25 = v23;
            WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), v24, v23);
            v33 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
            WdLogGlobalForLineNumber = 2865;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Failed to disable CDD mode on adapter 0x%I64x VidPn source 0x%I64x (Status = 0x%I64x).",
              (__int64)v33,
              v19,
              v25,
              0LL,
              0LL);
            v26 = v37;
            if ( v37 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v37);
            }
            if ( v38 && v26 != v38 )
            {
              DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v38);
            }
            goto LABEL_42;
          }
        }
      }
    }
    if ( v40 )
    {
      KeUnstackDetachProcess(&ApcState);
      v40 = 0;
    }
    for ( k = 0; k < *((_DWORD *)this + 24); ++k )
    {
      if ( *((_BYTE *)&v41 + k) )
      {
        v31 = ADAPTER_DISPLAY::SetCopyProtectionWithLock(this, k);
        if ( v31 < 0 )
        {
          v32 = v31;
          WdLogSingleEntry3(2LL, *((_QWORD *)this + 2), k, v31);
          v34 = (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)*((_QWORD *)this + 2);
          WdLogGlobalForLineNumber = 2893;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed in restoring copy protection on adapter 0x%I64x VidPnSourceId 0x%I64x %08I64x (Status = 0x%I64x)",
            (__int64)v34,
            k,
            v32,
            0LL,
            0LL);
        }
      }
    }
    v21 = v37;
    if ( v37 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v37);
    }
    if ( v38 && v21 != v38 )
    {
      DXGADAPTER::PopWorkerThreadOfExclusiveOwner((PERESOURCE *)v38);
    }
  }
  *a4 = v9;
LABEL_32:
  if ( v40 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
}
