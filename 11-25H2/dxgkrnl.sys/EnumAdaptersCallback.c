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
  struct DXGSESSIONDATA *SessionData; // r13
  _QWORD *v7; // r15
  ADAPTER_RENDER *v8; // r14
  char *v9; // rax
  __int64 v10; // rcx
  int v11; // r14d
  __int64 v12; // rcx
  unsigned int v13; // eax
  struct DXGPROCESS *v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // r12
  __int64 v21; // r15
  struct DXGPROCESS *v22; // rax
  struct DXGPROCESS *Current; // rax
  struct DXGPROCESS *v25; // rax
  struct SESSION_ADAPTER *SessionAdapterFromLuid; // rax
  int v27; // eax
  unsigned int CurrentProcessSessionId; // eax
  unsigned int v29; // eax
  unsigned __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  const CHAR *v34; // rax
  int v35; // [rsp+80h] [rbp-39h] BYREF
  int v36; // [rsp+84h] [rbp-35h] BYREF
  int v37; // [rsp+88h] [rbp-31h] BYREF
  int v38; // [rsp+8Ch] [rbp-2Dh] BYREF
  int v39; // [rsp+90h] [rbp-29h] BYREF
  int v40; // [rsp+94h] [rbp-25h] BYREF
  int v41; // [rsp+98h] [rbp-21h] BYREF
  int v42; // [rsp+9Ch] [rbp-1Dh] BYREF
  const CHAR *v43; // [rsp+A0h] [rbp-19h] BYREF
  void *v44; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v45; // [rsp+B0h] [rbp-9h] BYREF
  _DWORD v46[2]; // [rsp+B8h] [rbp-1h] BYREF
  int *v47; // [rsp+C0h] [rbp+7h]
  _BYTE v48[8]; // [rsp+C8h] [rbp+Fh] BYREF
  struct DXGADAPTER *v49; // [rsp+D0h] [rbp+17h]
  char v50; // [rsp+D8h] [rbp+1Fh]
  __int16 v51; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned int v52; // [rsp+130h] [rbp+77h] BYREF
  int v53; // [rsp+138h] [rbp+7Fh] BYREF

  Global = DXGGLOBAL::GetGlobal();
  v5 = 0;
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( SessionData )
  {
    v49 = this;
    v50 = 0;
    DXGADAPTERSTOPRESETLOCKSHARED::Acquire((DXGADAPTERSTOPRESETLOCKSHARED *)v48);
    if ( *((_DWORD *)this + 50) == 1
      && !*((_BYTE *)this + 3065)
      && ((*((_DWORD *)this + 756) & 4) == 0 || (a2[3] & 4) != 0) )
    {
      v7 = (_QWORD *)((char *)this + 3176);
      v8 = (ADAPTER_RENDER *)*((_QWORD *)this + 397);
      if ( !v8 )
      {
        v9 = (char *)this + 3176;
        goto LABEL_7;
      }
      Current = DXGPROCESS::GetCurrent();
      if ( !ADAPTER_RENDER::IsProcessGpuAccessBlocked(v8, Current) )
      {
        v9 = (char *)this + 3176;
LABEL_7:
        v10 = a2[3];
        if ( (v10 & 1) != 0 || (v7 = v9, (*((_DWORD *)this + 756) & 8) == 0) )
        {
          v11 = 2;
          if ( (v10 & 2) != 0 || *v7 )
          {
            if ( (*((_BYTE *)this + 3120) & 2) != 0 && (*((_DWORD *)DXGPROCESS::GetCurrent() + 102) & 8) != 0 )
            {
              if ( (unsigned int)dword_14016A660 > 5 && tlgKeywordOn((__int64)&dword_14016A660, 0x400000000000LL) )
              {
                v30 = a2[3];
                v36 = (v30 >> 1) & 1;
                v35 = (v30 >> 2) & 1;
                v37 = a2[3] & 1;
                v31 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
                if ( v31 )
                {
                  v34 = *(const CHAR **)(v31 + 96);
                }
                else
                {
                  v34 = 0LL;
                }
                v43 = v34;
                v44 = (void *)*((_QWORD *)this + 256);
                v38 = *((_DWORD *)this + 109);
                v39 = *((_DWORD *)this + 108);
                v40 = *((_DWORD *)this + 107);
                v41 = *((_DWORD *)this + 106);
                v42 = *((_DWORD *)this + 105);
                v51 = 1;
                v45 = 0x2000000LL;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                  v31,
                  byte_1401459A4,
                  v32,
                  v33,
                  (__int64)&v45,
                  (__int64)&v51,
                  (__int64)&v42,
                  (__int64)&v41,
                  (__int64)&v40,
                  (__int64)&v39,
                  (__int64)&v38,
                  &v44,
                  &v43,
                  (__int64)&v37,
                  (__int64)&v36,
                  (__int64)&v35);
              }
            }
            else
            {
              v12 = *((unsigned int *)a2 + 1);
              v13 = *((_DWORD *)a2 + 2) + 1;
              *((_DWORD *)a2 + 2) = v13;
              if ( *(_DWORD *)a2 >= (unsigned int)v12 )
              {
                if ( a2[2] )
                {
                  WdLogSingleEntry2(3LL, v13, v12);
                  WdLogGlobalForLineNumber = 885;
                }
              }
              else
              {
                v52 = 0;
                v14 = DXGPROCESS::GetCurrent();
                v15 = DXGADAPTER::CreateHandle(this, v14, &v52);
                v18 = v15;
                if ( v15 < 0 )
                {
                  WdLogSingleEntry2(2LL, (__int64)this, v15);
                  WdLogGlobalForLineNumber = 902;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    0x40000LL,
                    0xFFFFFFFFLL,
                    L"Failed to open a handle on adapter 0x%I64x (ntStatus = 0x%I64x).",
                    (__int64)this,
                    v18,
                    0LL,
                    0LL,
                    0LL);
                  v5 = v18;
                }
                else
                {
                  v19 = *(unsigned int *)a2;
                  v20 = a2[2];
                  v21 = 5 * v19;
                  *(_DWORD *)a2 = v19 + 1;
                  *(_DWORD *)(v20 + 4 * v21) = v52;
                  *(_QWORD *)(v20 + 4 * v21 + 4) = *(_QWORD *)((char *)this + 412);
                  *(_DWORD *)(v20 + 4 * v21 + 16) = 0;
                  if ( (unsigned int)DxgIsSessionUsingWddmMonitors(v17, v16) )
                  {
                    SessionAdapterFromLuid = DXGSESSIONDATA::GetSessionAdapterFromLuid(
                                               SessionData,
                                               (const struct _LUID *)((char *)this + 412));
                    if ( SessionAdapterFromLuid )
                    {
                      v27 = *((_DWORD *)SessionAdapterFromLuid + 27);
                    }
                    else
                    {
                      v27 = 0;
                    }
                    *(_DWORD *)(v20 + 4 * v21 + 12) = v27;
                    if ( v27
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
                      *(_DWORD *)(v20 + 4 * v21 + 16) = ADAPTER_DISPLAY::GetDisplayOnlyDriverPrecisePresentRegionPreference(*((ADAPTER_DISPLAY **)this + 396));
                    }
                  }
                  else
                  {
                    v53 = 0;
                    v47 = &v53;
                    v46[0] = 2;
                    v46[1] = 4;
                    v22 = DXGPROCESS::GetCurrent();
                    if ( (*(int (__fastcall **)(_DWORD *))(*((_QWORD *)v22 + 11) + 368LL))(v46) < 0 )
                    {
                      WdLogSingleEntry0(3LL);
                      WdLogGlobalForLineNumber = 957;
                    }
                    else
                    {
                      v11 = v53;
                    }
                    if ( v11 != 0xFFFF
                      && *((_DWORD *)SessionData + 4627) == *((_DWORD *)this + 103)
                      && *((_DWORD *)SessionData + 4628) == *((_DWORD *)this + 104) )
                    {
                      *(_DWORD *)(v20 + 4 * v21 + 12) = *((_DWORD *)SessionData + 4629);
                    }
                    else
                    {
                      *(_DWORD *)(v20 + 4 * v21 + 12) = 0;
                    }
                  }
                }
              }
            }
          }
        }
        goto LABEL_17;
      }
      v25 = DXGPROCESS::GetCurrent();
      WdLogSingleEntry2(4LL, (__int64)this, (__int64)v25);
      WdLogGlobalForLineNumber = 824;
    }
LABEL_17:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v48);
    return v5;
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
  WdLogGlobalForLineNumber = 777;
  v29 = PsGetCurrentProcessSessionId();
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Current session does not have session data in session 0x%I64x, returning 0x%I64x.",
    v29,
    -1073741811LL,
    0LL,
    0LL,
    0LL);
  return 3221225485LL;
}
