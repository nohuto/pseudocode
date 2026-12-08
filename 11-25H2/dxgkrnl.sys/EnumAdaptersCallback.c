/*
 * XREFs of ?EnumAdaptersCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callers:
 *     ?AdvancedColorPowerSettingsCallback@DXGGLOBAL@@SAJPEBU_GUID@@PEAXK1@Z
 *     ?ApplyCsFunction@DXGPROCESS@@QEAAXW4_PROCESS_CSFN_TYPE@@@Z
 *     ?IterateAdaptersWithCallback@DXGGLOBAL@@QEAAJP6AJPEAVDXGADAPTER@@PEAX@Z1W4_ITERATE_ADAPTER_FLAGS@@@Z
 *     ?MonitorStateChangeThread@@YAXPEAX@Z
 *     DxgkSessionDisconnected
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U?$_tlgWrapSz@D@@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapSz@D@@555@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?Acquire@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?DxgIsRemoteSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayOnlyDriverPrecisePresentRegionPreference@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionAdapterFromLuid@DXGSESSIONDATA@@QEBAPEAVSESSION_ADAPTER@@AEBU_LUID@@@Z
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?IsFullWDDMAdapter@DXGADAPTER@@QEBAEXZ
 *     ?IsProcessGpuAccessBlocked@ADAPTER_RENDER@@QEAAEPEAVDXGPROCESS@@@Z
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall EnumAdaptersCallback(struct DXGADAPTER *this, _QWORD *a2)
{
  DXGGLOBAL *Global; // rax
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct DXGSESSIONDATA *SessionData; // r13
  _QWORD *v11; // r15
  ADAPTER_RENDER *v12; // r14
  char *v13; // rax
  __int64 v14; // rcx
  int v15; // r14d
  __int64 v16; // rcx
  unsigned int v17; // eax
  struct DXGPROCESS *v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // rax
  __int64 v24; // r12
  __int64 v25; // r15
  struct DXGPROCESS *v26; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v29; // rax
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  int v31; // eax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  unsigned int v37; // eax
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // r9
  const CHAR *v42; // rax
  __int64 v43; // [rsp+20h] [rbp-99h]
  __int64 v44; // [rsp+20h] [rbp-99h]
  __int64 v45; // [rsp+28h] [rbp-91h]
  __int64 v46; // [rsp+28h] [rbp-91h]
  int v47; // [rsp+80h] [rbp-39h] BYREF
  int v48; // [rsp+84h] [rbp-35h] BYREF
  int v49; // [rsp+88h] [rbp-31h] BYREF
  int v50; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v51; // [rsp+90h] [rbp-29h] BYREF
  int v52; // [rsp+94h] [rbp-25h] BYREF
  int v53; // [rsp+98h] [rbp-21h] BYREF
  int v54; // [rsp+9Ch] [rbp-1Dh] BYREF
  const CHAR *v55; // [rsp+A0h] [rbp-19h] BYREF
  void *v56; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-9h] BYREF
  _DWORD v58[2]; // [rsp+B8h] [rbp-1h] BYREF
  int *v59; // [rsp+C0h] [rbp+7h]
  _BYTE v60[8]; // [rsp+C8h] [rbp+Fh] BYREF
  struct DXGADAPTER *v61; // [rsp+D0h] [rbp+17h]
  char v62; // [rsp+D8h] [rbp+1Fh]
  __int16 v63; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned int v64; // [rsp+130h] [rbp+77h] BYREF
  int v65; // [rsp+138h] [rbp+7Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = 0;
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v61 = this;
    v62 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
    if ( *((_DWORD *)this + 50) == 1
      && !*((_BYTE *)this + 3065)
      && ((*((_DWORD *)this + 756) & 4) == 0 || (a2[3] & 4) != 0) )
    {
      v11 = (_QWORD *)((char *)this + 3176);
      v12 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
      if ( !v12 )
      {
        v13 = (char *)this + 3176;
        goto LABEL_7;
      }
      Current = DXGPROCESS::GetCurrent();
      if ( !ADAPTER_RENDER::IsProcessGpuAccessBlocked(v12, Current) )
      {
        v13 = (char *)this + 3176;
LABEL_7:
        v14 = a2[3];
        if ( (v14 & 1) != 0 || (v11 = v13, (*((_DWORD *)this + 756) & 8) == 0) )
        {
          v15 = 2;
          if ( (v14 & 2) != 0 || *v11 )
          {
            if ( (*((_BYTE *)this + 3120) & 2) != 0 && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 8) != 0 )
            {
              if ( (unsigned int)dword_14016A660 > 5 && tlgKeywordOn((__int64)&dword_14016A660, 0x400000000000LL) )
              {
                v38 = a2[3];
                v48 = (v38 >> 1) & 1;
                v47 = (v38 >> 2) & 1;
                v49 = a2[3] & 1;
                v39 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
                if ( v39 )
                {
                  v42 = *(const CHAR **)(v39 + 96);
                }
                else
                {
                  v42 = 0LL;
                }
                v55 = v42;
                v56 = (void *)*((_QWORD *)this + 256);
                v50 = *((_DWORD *)this + 109);
                v51 = *((_DWORD *)this + 108);
                v52 = *((_DWORD *)this + 107);
                v53 = *((_DWORD *)this + 106);
                v54 = *((_DWORD *)this + 105);
                v63 = 1;
                v57 = 0x2000000LL;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  v39,
                  byte_1401459A4,
                  v40,
                  v41,
                  (__int64)&v57,
                  (__int64)&v63,
                  (__int64)&v54,
                  (__int64)&v53,
                  (__int64)&v52,
                  (__int64)&v51,
                  (__int64)&v50,
                  &v56,
                  &v55,
                  (__int64)&v49,
                  (__int64)&v48,
                  (__int64)&v47);
              }
            }
            else
            {
              v16 = *((unsigned int *)a2 + 1);
              v17 = *((_DWORD *)a2 + 2) + 1;
              *((_DWORD *)a2 + 2) = v17;
              if ( *(_DWORD *)a2 >= (unsigned int)v16 )
              {
                if ( a2[2] )
                {
                  WdLogSingleEntry2(3LL, v17, v16);
                  WdLogGlobalForLineNumber = 885;
                }
              }
              else
              {
                v64 = 0;
                v18 = DXGPROCESS::GetCurrent();
                v19 = DXGADAPTER::CreateHandle(this, v18, &v64);
                v22 = v19;
                if ( v19 < 0 )
                {
                  WdLogSingleEntry2(2LL, (__int64)this, v19);
                  WdLogGlobalForLineNumber = 902;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to open a handle on adapter 0x%I64x (ntStatus = 0x%I64x).",
                    (__int64)this,
                    v22,
                    0LL,
                    0LL,
                    0LL);
                  v5 = v22;
                }
                else
                {
                  v23 = *(unsigned int *)a2;
                  v24 = a2[2];
                  v25 = 5 * v23;
                  *(_DWORD *)a2 = v23 + 1;
                  *(_DWORD *)(v24 + 4 * v25) = v64;
                  *(_QWORD *)(v24 + 4 * v25 + 4) = *(_QWORD *)((char *)this + 412);
                  *(_DWORD *)(v24 + 4 * v25 + 16) = 0;
                  if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v21, v20) )
                  {
                    SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(
                                               SessionData,
                                               (const struct _LUID *)((char *)this + 412));
                    if ( SessionAdapterFromLuid )
                    {
                      v31 = *((_DWORD *)SessionAdapterFromLuid + 27);
                    }
                    else
                    {
                      v31 = 0;
                    }
                    *(_DWORD *)(v24 + 4 * v25 + 12) = v31;
                    if ( v31
                      && (unsigned int)DxgIsRemoteSessionUsingWddmMonitors()
                      && DXGADAPTER::IsFullWDDMAdapter(this) )
                    {
                      WdLogSingleEntry0(1LL);
                      WdLogGlobalForLineNumber = 929;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        262146LL,
                        0xFFFFFFFFLL,
                        L"(pAdapterInfo->NumOfSources == 0) || !DxgIsRemoteSessionUsingWddmMonitors() || !pAdapter->IsFullWDDMAdapter()",
                        929LL,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                    }
                    if ( !*((_QWORD *)this + 397) )
                    {
                      *(_DWORD *)(v24 + 4 * v25 + 16) = ADAPTER_DISPLAY::GetDisplayOnlyDriverPrecisePresentRegionPreference(*((ADAPTER_DISPLAY **)this + 396));
                    }
                  }
                  else
                  {
                    v65 = 0;
                    v59 = &v65;
                    v58[0] = 2;
                    v58[1] = 4;
                    v26 = DXGPROCESS::GetCurrent();
                    if ( (*(int (__fastcall **)(_DWORD *))(*((_QWORD *)v26 + 11) + 368LL))(v58) < 0 )
                    {
                      WdLogSingleEntry0(3LL);
                      WdLogGlobalForLineNumber = 957;
                    }
                    else
                    {
                      v15 = v65;
                    }
                    if ( v15 != 0xFFFF
                      && *((_DWORD *)SessionData + 4627) == *((_DWORD *)this + 103)
                      && *((_DWORD *)SessionData + 4628) == *((_DWORD *)this + 104) )
                    {
                      *(_DWORD *)(v24 + 4 * v25 + 12) = *((_DWORD *)SessionData + 4629);
                    }
                    else
                    {
                      *(_DWORD *)(v24 + 4 * v25 + 12) = 0;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_17;
      }
      v29 = DXGPROCESS::GetCurrent();
      WdLogSingleEntry2(4LL, (__int64)this, (__int64)v29);
      WdLogGlobalForLineNumber = 824;
    }
LABEL_17:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v60);
    return v5;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(v7, v6, v8, v9, v43, v45);
  WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
  WdLogGlobalForLineNumber = 777;
  v37 = PsGetCurrentProcessSessionId(v34, v33, v35, v36, v44, v46);
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
    v37,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
