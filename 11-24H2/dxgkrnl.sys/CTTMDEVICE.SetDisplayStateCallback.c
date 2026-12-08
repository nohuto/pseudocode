/*
 * XREFs of ?SetDisplayStateCallback@CTTMDEVICE@@CAJ_KW4_TERMINAL_DISPLAY_STATE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContextScopeConstructor@CDisplayScenarioContextScope@@QEAAXPEBU_GUID@@II@Z
 *     ?DpiBrightnessNotifyMonitorDimming@@YAJPEAU_DEVICE_OBJECT@@KE@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkPowerOnOffMonitor
 *     memmove
 */

__int64 __fastcall CTTMDEVICE::SetDisplayStateCallback(_EX_RUNDOWN_REF *a1, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  PVOID v4; // r13
  __int64 v6; // r15
  DXGGLOBAL *Global; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  struct DXGSESSIONDATA *v12; // rdi
  unsigned int CurrentProcessSessionId; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  const wchar_t *v18; // r9
  __int64 v19; // rax
  unsigned int v21; // eax
  int v22; // ecx
  unsigned int v23; // r14d
  unsigned int v24; // r14d
  SIZE_T v25; // rax
  __int16 v26; // ax
  __int64 v27; // rcx
  _EX_RUNDOWN_REF **v28; // rcx
  unsigned int v29; // eax
  _EX_RUNDOWN_REF **v30; // rsi
  unsigned __int64 v31; // r14
  SIZE_T v32; // rax
  unsigned int v33; // edx
  unsigned int v34; // ebx
  struct _DEVICE_OBJECT *Count; // r14
  unsigned int v36; // edi
  _EX_RUNDOWN_REF **v37; // rax
  _EX_RUNDOWN_REF *v38; // r9
  __int64 v39; // rax
  _EX_RUNDOWN_REF *v40; // rbx
  unsigned int v41; // ecx
  _EX_RUNDOWN_REF *v42; // rbx
  __int64 v43; // rcx
  unsigned __int64 *p_Count; // rcx
  int v45; // eax
  __int64 v46; // rbx
  LARGE_INTEGER *p_DefaultTimeout; // rcx
  unsigned int i; // eax
  int v49; // eax
  __int64 v50; // rbx
  int v51; // eax
  __int64 v52; // rbx
  _EX_RUNDOWN_REF **v53; // rbx
  __int64 v54; // rax
  _EX_RUNDOWN_REF *v55; // r9
  __int64 v56; // r8
  __int64 v57; // [rsp+20h] [rbp-89h]
  __int64 v58; // [rsp+20h] [rbp-89h]
  __int64 v59; // [rsp+20h] [rbp-89h]
  __int64 v60; // [rsp+20h] [rbp-89h]
  __int64 v61; // [rsp+28h] [rbp-81h]
  __int64 v62; // [rsp+28h] [rbp-81h]
  __int64 v63; // [rsp+28h] [rbp-81h]
  __int64 v64; // [rsp+30h] [rbp-79h]
  int v65; // [rsp+50h] [rbp-59h]
  int v66; // [rsp+54h] [rbp-55h]
  unsigned int v67; // [rsp+58h] [rbp-51h]
  unsigned int v68; // [rsp+58h] [rbp-51h]
  int v69; // [rsp+5Ch] [rbp-4Dh]
  unsigned int *v70; // [rsp+60h] [rbp-49h]
  _EX_RUNDOWN_REF **v71; // [rsp+68h] [rbp-41h]
  __int64 v72; // [rsp+68h] [rbp-41h]
  __int64 v73; // [rsp+68h] [rbp-41h]
  _EX_RUNDOWN_REF **v74; // [rsp+70h] [rbp-39h]
  _EX_RUNDOWN_REF *v75; // [rsp+78h] [rbp-31h] BYREF
  _NAMED_PIPE_CREATE_PARAMETERS v76; // [rsp+80h] [rbp-29h] BYREF
  struct DXGSESSIONDATA *SessionData; // [rsp+A8h] [rbp-1h]
  _BYTE v78[16]; // [rsp+B0h] [rbp+7h] BYREF

  v3 = a3;
  LODWORD(v4) = 0;
  v70 = (unsigned int *)v78;
  v75 = 0LL;
  v6 = a2;
  v66 = 4;
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  v12 = SessionData;
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v9, v8, v10, v11, v57, v61);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 6726;
    LODWORD(v19) = PsGetCurrentProcessSessionId(v15, v14, v16, v17, v58, v62);
    v18 = L"Cannot find the session data for current session 0x%I64x, returning 0x%I64x.";
    v64 = 0LL;
    v63 = -1073741811LL;
    v19 = (unsigned int)v19;
LABEL_3:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v18, v19, v63, v64, 0LL, 0LL);
    return 3221225485LL;
  }
  if ( a1 == (_EX_RUNDOWN_REF *)0xFFFFFFFFLL )
  {
    v29 = *((_DWORD *)SessionData + 4658);
    if ( v29 != (_DWORD)v3 )
    {
      WdLogSingleEntry2(2LL, v29, v3);
      v59 = *((unsigned int *)SessionData + 4658);
      WdLogGlobalForLineNumber = 6878;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Batch sequence numbers are not match (0x%I64x : 0x%I64x).",
        v59,
        v3,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_DWORD *)SessionData + 4659) != (_DWORD)v6 )
    {
      WdLogSingleEntry2(2LL, *((int *)SessionData + 4659), v6);
      v60 = *((int *)SessionData + 4659);
      WdLogGlobalForLineNumber = 6889;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"The display state from batch is not same as the one from flush (0x%I64x : 0x%I64x).",
        v60,
        v6,
        0LL,
        0LL,
        0LL);
      LODWORD(v6) = *((_DWORD *)SessionData + 4659);
    }
    goto LABEL_33;
  }
  if ( *((_WORD *)SessionData + 9321) )
  {
    v21 = *((_DWORD *)SessionData + 4658);
    if ( v21 != (_DWORD)v3 )
    {
      WdLogSingleEntry3(2LL, v21, v3, -1073741811LL);
      v19 = *((unsigned int *)SessionData + 4658);
      v18 = L"Batch sequence numbers are not match (0x%I64x : 0x%I64x), returning 0x%I64x.";
      v64 = -1073741811LL;
      v63 = v3;
      WdLogGlobalForLineNumber = 6753;
      goto LABEL_3;
    }
    if ( *((_DWORD *)SessionData + 4659) != (_DWORD)v6 )
    {
      WdLogSingleEntry3(2LL, *((int *)SessionData + 4659), v6, -1073741811LL);
      v19 = *((int *)SessionData + 4659);
      v18 = L"Batch does not share same display state (0x%I64x : 0x%I64x), returning 0x%I64x.";
      v64 = -1073741811LL;
      v63 = v6;
      WdLogGlobalForLineNumber = 6767;
      goto LABEL_3;
    }
  }
  else
  {
    *((_DWORD *)SessionData + 4658) = v3;
    *((_DWORD *)v12 + 4659) = v6;
  }
  v75 = a1;
  if ( !a1 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 6773;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pThis != NULL", 6773LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( !ExAcquireRundownProtection(a1 + 6) )
  {
    return 3221226166LL;
  }
  v22 = *((unsigned __int16 *)v12 + 9321);
  v23 = *((unsigned __int16 *)v12 + 9320);
  if ( v23 > v22 + 1 )
  {
LABEL_24:
    *(_QWORD *)(*((_QWORD *)v12 + 2331) + 8LL * (unsigned __int16)v22) = a1;
    ++*((_WORD *)v12 + 9321);
    return 0LL;
  }
  v24 = v23 + 4;
  if ( v24 >= 0xFFFF )
  {
    WdLogSingleEntry1(3LL, v24);
    WdLogGlobalForLineNumber = 6817;
    goto LABEL_26;
  }
  v25 = 8LL * v24;
  if ( !is_mul_ok(v24, 8uLL) )
  {
    v25 = -1LL;
  }
  v4 = operator new[](v25, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    v26 = *((_WORD *)v12 + 9321);
    if ( v26 )
    {
      memmove(v4, *((const void **)v12 + 2331), 8LL * *((unsigned __int16 *)v12 + 9321));
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)v12 + 2331));
      v26 = *((_WORD *)v12 + 9321);
    }
    *((_WORD *)v12 + 9320) = v24;
    LOWORD(v22) = v26;
    *((_QWORD *)v12 + 2331) = v4;
    goto LABEL_24;
  }
  WdLogSingleEntry1(6LL, v24);
  WdLogGlobalForLineNumber = 6808;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed to allocate new batch buffer, size = 0x%I64x.",
    v24,
    0LL,
    0LL,
    0LL,
    0LL);
LABEL_26:
  v27 = *((_QWORD *)v12 + 2331);
  if ( !v27 )
  {
    v28 = &v75;
    v65 = 1;
    v74 = &v75;
    goto LABEL_39;
  }
  *(_QWORD *)(v27 + 8LL * (unsigned __int16)(*((_WORD *)v12 + 9321))++) = a1;
LABEL_33:
  v30 = (_EX_RUNDOWN_REF **)*((_QWORD *)v12 + 2331);
  v31 = *((unsigned __int16 *)v12 + 9321);
  v74 = v30;
  v65 = v31;
  if ( (unsigned int)v31 > 4 )
  {
    v32 = 4 * v31;
    if ( !is_mul_ok(v31, 4uLL) )
    {
      v32 = -1LL;
    }
    v70 = (unsigned int *)operator new[](v32, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v70 )
    {
      v33 = v31;
      v65 = v31;
      v66 = v31;
      v28 = v30;
      v74 = v30;
      goto LABEL_40;
    }
    WdLogSingleEntry1(6LL, (unsigned int)v31);
    WdLogGlobalForLineNumber = 6915;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate new batch buffer, size = 0x%I64x.",
      (unsigned int)v31,
      0LL,
      0LL,
      0LL,
      0LL);
    v65 = v31;
    v70 = (unsigned int *)v78;
    v74 = v30;
  }
  v28 = v30;
LABEL_39:
  v33 = 4;
LABEL_40:
  v67 = 0;
  v34 = -1073741637;
  Count = 0LL;
  v69 = -1073741637;
  if ( !v65 )
  {
    goto LABEL_86;
  }
  v36 = v65;
  while ( 1 )
  {
    v71 = v28;
    v37 = v28;
    do
    {
      if ( (unsigned int)v4 >= v33 )
      {
        break;
      }
      v38 = *v37;
      v75 = v38;
      if ( v38 && (!Count || (struct _DEVICE_OBJECT *)v38[9].Count == Count) )
      {
        v39 = _InterlockedExchangeAdd((volatile signed __int32 *)&v38[78], 1u) & 0x1F;
        HIDWORD(v38[v39 + 78].Ptr) = v6;
        v40 = v75;
        LODWORD(v38[(unsigned int)v39 + 79].Count) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(&v40[111].Count, 0);
        v40[112].Count = (ULONG_PTR)KeGetCurrentThread();
        v41 = 0;
        v42 = v75;
        if ( (_DWORD)v4 )
        {
          do
          {
            if ( v70[v41] == LODWORD(v75[10].Count) )
            {
              break;
            }
            ++v41;
          }
          while ( v41 < (unsigned int)v4 );
          v36 = v65;
        }
        if ( LOBYTE(v75[114].Count) || v41 < (unsigned int)v4 )
        {
          p_Count = &v75[111].Count;
          v75[112].Count = 0LL;
          ExReleasePushLockExclusiveEx(p_Count, 0);
          KeLeaveCriticalRegion();
          ExReleaseRundownProtection(v42 + 6);
          v37 = v71;
          *v71 = 0LL;
        }
        else
        {
          if ( !Count )
          {
            Count = (struct _DEVICE_OBJECT *)v75[9].Count;
            ObfReferenceObject(Count);
          }
          HIDWORD(v42[114].Ptr) = v6;
          v43 = (unsigned int)v4;
          LODWORD(v4) = (_DWORD)v4 + 1;
          v70[v43] = v42[10].Count;
          v42[112].Count = 0LL;
          ExReleasePushLockExclusiveEx(&v42[111].Count, 0);
          KeLeaveCriticalRegion();
          v37 = v71;
        }
        v33 = v66;
      }
      v71 = ++v37;
      ++v67;
    }
    while ( v67 < v36 );
    if ( !Count )
    {
      break;
    }
    if ( (unsigned int)v6 < 2 )
    {
      LOBYTE(v76.DefaultTimeout.LowPart) = 0;
      CDisplayScenarioContextScope::ContextScopeConstructor(
        (CDisplayScenarioContextScope *)&v76.DefaultTimeout,
        0LL,
        0x36u,
        0);
      v76.ReadMode = 4;
      v51 = DxgkPowerOnOffMonitor(
              Count,
              (unsigned int)v4,
              v70,
              (PNAMED_PIPE_CREATE_PARAMETERS)&v76.ReadMode,
              0,
              *(GUID **)&v76.TimeoutSpecified);
      v52 = v51;
      v69 = v51;
      if ( v51 < 0 )
      {
        WdLogSingleEntry2(2LL, (__int64)Count, v51);
        WdLogGlobalForLineNumber = 7054;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to power off monitors on device 0x%I64x, (Status = 0x%I64x).",
          (__int64)Count,
          v52,
          0LL,
          0LL,
          0LL);
      }
      p_DefaultTimeout = &v76.DefaultTimeout;
      goto LABEL_76;
    }
    if ( (_DWORD)v6 == 2 )
    {
      for ( i = 0; ; i = v68 + 1 )
      {
        v68 = i;
        if ( i >= (unsigned int)v4 )
        {
          break;
        }
        v72 = i;
        v49 = DpiBrightnessNotifyMonitorDimming(Count, v70[i]);
        v50 = v49;
        v69 = v49;
        if ( v49 < 0 )
        {
          WdLogSingleEntry3(2LL, v70[v72], (__int64)Count, v49);
          WdLogGlobalForLineNumber = 7073;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to notify brightness dimming on target 0x%I64x from device 0x%I64x, (Status = 0x%I64x).",
            v70[v72],
            (__int64)Count,
            v50,
            0LL,
            0LL);
          break;
        }
      }
    }
    else
    {
      if ( (_DWORD)v6 == 3 )
      {
        LOBYTE(v76.CompletionMode) = 0;
        CDisplayScenarioContextScope::ContextScopeConstructor(
          (CDisplayScenarioContextScope *)&v76.CompletionMode,
          0LL,
          0x37u,
          0);
        v76.NamedPipeType = 1;
        v45 = DxgkPowerOnOffMonitor(Count, (unsigned int)v4, v70, &v76, 0, *(GUID **)&v76.InboundQuota);
        v46 = v45;
        v69 = v45;
        if ( v45 < 0 )
        {
          WdLogSingleEntry2(2LL, (__int64)Count, v45);
          WdLogGlobalForLineNumber = 7097;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed to power on monitors on device 0x%I64x, (Status = 0x%I64x).",
            (__int64)Count,
            v46,
            0LL,
            0LL,
            0LL);
        }
        p_DefaultTimeout = (LARGE_INTEGER *)&v76.CompletionMode;
LABEL_76:
        CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)p_DefaultTimeout);
        goto LABEL_77;
      }
      v69 = -1073741811;
      WdLogSingleEntry2(2LL, (int)v6, -1073741811LL);
      WdLogGlobalForLineNumber = 7109;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Receieved unknown TTM display State 0x%I64x, returning 0x%I64x.",
        (int)v6,
        -1073741811LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_77:
    v53 = v74;
    v54 = v36;
    v73 = v36;
    do
    {
      v55 = *v53;
      if ( *v53 && (struct _DEVICE_OBJECT *)v55[9].Count == Count )
      {
        v56 = _InterlockedExchangeAdd((volatile signed __int32 *)&v55[78], 1u) & 0x1F;
        HIDWORD(v55[v56 + 78].Ptr) = v6 | 0x80000000;
        LODWORD(v55[v56 + 79].Count) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
        ExReleaseRundownProtection(*v53 + 6);
        v54 = v73;
        *v53 = 0LL;
        LODWORD(v4) = (_DWORD)v4 - 1;
      }
      ++v53;
      v73 = --v54;
    }
    while ( v54 );
    v36 = v65;
    if ( (_DWORD)v4 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 7132;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"j == 0", 7132LL, 0LL, 0LL, 0LL, 0LL);
    }
    ObfDereferenceObject(Count);
    v28 = v74;
    v33 = v66;
    Count = 0LL;
    v67 = 0;
    LODWORD(v4) = 0;
  }
  v12 = SessionData;
  v34 = v69;
LABEL_86:
  if ( v70 != (unsigned int *)v78 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v70);
  }
  *((_WORD *)v12 + 9321) = 0;
  return v34;
}
