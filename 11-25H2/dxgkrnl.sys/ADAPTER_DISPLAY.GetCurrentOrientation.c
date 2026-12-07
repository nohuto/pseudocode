/*
 * XREFs of ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 * Callers:
 *     ?DxgkCddPresentOnScreen@@YAJPEAU_DXGKCDD_PRESENT_ON_SCREEN@@@Z
 *     ?DxgkCddUpdatePresentRects@@YAJPEAVADAPTER_DISPLAY@@IPEAPEBUtagRECT@@PEAI@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 *     ?PresentCddShadowBuffer@@YAJPEAVDXGCONTEXT@@PEAVDXGHWQUEUE@@I@Z
 *     ?PresentFromCdd@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITPRESENTTOHWQUEUE@@IPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@@Z
 *     ?SetPointerPositionForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEAVSESSION_VIEW@@PEBU_DXGKARG_SETPOINTERPOSITION@@HH@Z
 *     ?SetPointerShapeForDisplaySource@@YAJPEAVDISPLAY_SOURCE@@PEBU_DXGKARG_SETPOINTERPOSITION@@PEBU_DXGKARG_SETPOINTERSHAPE@@PEAVSESSION_VIEW@@QEAXII_N55@Z
 *     DxgkGetAdapterDeviceDesc
 * Callees:
 *     ??0CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@PEAVDXGMONITOR@@@Z
 *     ??_EDMMVIDPN@@WBI@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCEMODESET@@WFI@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGETMODESET@@WFI@EAAPEAXI@Z
 *     ?_AcquireLockShare@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?_GetMonitorInstance@MONITOR_MGR@@QEAAJIEAEAVMONITOR_REF_ACCESSOR@@@Z
 *     ?_ReleaseLock@?$MonitorLockableComponentBase@$0BJ@@@QEBAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?AddReference@MONITOR_REF_ACCESSOR@@AEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@MONITOR_REF_ACCESSOR@@QEAAXXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall ADAPTER_DISPLAY::GetCurrentOrientation(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rax
  char v7; // r14
  unsigned int v8; // esi
  MONITOR_MGR *v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // r14
  DXGFASTMUTEX *v13; // r12
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // r13
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  unsigned int v22; // r14d
  DMMVIDPNSOURCEMODESET *(__fastcall ***v23)(__int64, char); // rcx
  int v24; // eax
  __int64 v25; // rbx
  __int64 v26; // rax
  DMMVIDPNSOURCEMODESET *(__fastcall *v27)(__int64, char); // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // rax
  __int64 v37; // rbx
  struct DXGMONITOR *v38; // rdx
  void *v39; // [rsp+50h] [rbp-30h] BYREF
  __int64 v40; // [rsp+58h] [rbp-28h]
  __int64 v41; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v42[3]; // [rsp+68h] [rbp-18h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  __int64 v45; // [rsp+D8h] [rbp+58h] BYREF

  v3 = a2;
  if ( a3 == 1 )
  {
    if ( *(_BYTE *)(a1 + 289) )
    {
      return 1LL;
    }
  }
  else if ( (a3 & 0xFFFFFFFD) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8468;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(Type == ROTATION_MODE_TYPE_HARDWARE) || (Type == ROTATION_MODE_TYPE_SOFTWARE) || (Type == ROTATION_MODE_TYPE_OVERALL)",
      8468LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v3 = a2;
  }
  if ( !a3 && !*(_BYTE *)(a1 + 289) )
  {
    return 1LL;
  }
  v32 = 4032 * v3;
  v33 = *(_QWORD *)(a1 + 128);
  switch ( *(_DWORD *)(v33 + v32 + 1020) )
  {
    case 1:
      goto LABEL_57;
    case 2:
      v8 = 2;
      break;
    case 3:
      v8 = 3;
      break;
    case 4:
      v8 = 4;
      break;
    default:
      WdLogSingleEntry2(2LL, *(int *)(v33 + v32 + 1020), *(_QWORD *)(a1 + 16));
      v36 = *(_QWORD *)(a1 + 128);
      WdLogGlobalForLineNumber = 8494;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"m_DisplayModeInfo does not have a valid rotation mode (0x%I64x) on adapter 0x%I64x!",
        *(int *)(v32 + v36 + 1020),
        *(_QWORD *)(a1 + 16),
        0LL,
        0LL,
        0LL);
LABEL_57:
      v8 = 1;
      break;
  }
  if ( a3 == 1 )
  {
    return v8;
  }
  v34 = *(_QWORD *)(a1 + 16);
  if ( !v34 )
  {
    WdLogSingleEntry1(2LL, 0LL);
    WdLogGlobalForLineNumber = 9233;
    return v8;
  }
  v35 = *(_QWORD *)(v34 + 3168);
  if ( !v35 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(a1 + 16));
    WdLogGlobalForLineNumber = 9247;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter handle 0x%I64x is a render only adapter.",
      v34,
      0LL,
      0LL,
      0LL,
      0LL);
    return v8;
  }
  v12 = *(_QWORD *)(v35 + 104);
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, *(_QWORD *)(a1 + 16));
    WdLogGlobalForLineNumber = 9261;
    return v8;
  }
  v13 = (DXGFASTMUTEX *)(v12 + 40);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v12 + 40));
  v16 = *(_QWORD *)(v12 + 128);
  if ( v16 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v16 + 32), 1u);
    v17 = *(_QWORD *)(v12 + 128);
    v45 = v17;
    if ( v17 )
    {
      v18 = v17 + 96;
      v19 = v17 + 120;
      v20 = *(_QWORD *)(v17 + 120);
      v21 = 0LL;
      if ( v20 != v17 + 120 )
      {
        v21 = (_QWORD *)(v20 - 8);
      }
      while ( v21 )
      {
        if ( *(_DWORD *)(v21[11] + 24LL) == a2 )
        {
          v22 = *(_DWORD *)(v21[12] + 24LL);
          v23 = (DMMVIDPNSOURCEMODESET *(__fastcall ***)(__int64, char))(v17 + 24);
          v24 = _InterlockedDecrement((volatile signed __int32 *)(v17 + 32));
          if ( v24 )
          {
            if ( v24 < 0 )
            {
              v37 = v24;
              WdLogSingleEntry1(2LL, v24);
              WdLogGlobalForLineNumber = 77;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Client is trying to release a destroyed object (ref count = %I64d)!",
                v37,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else if ( v17 != -24 )
          {
            v27 = **v23;
            if ( v27 == DMMVIDPNTARGETMODESET::`vector deleting destructor' )
            {
              DMMVIDPNTARGETMODESET::`vector deleting destructor'((__int64)v23, 1);
            }
            else if ( v27 == DMMVIDPN::`vector deleting destructor' )
            {
              DMMVIDPN::`vector deleting destructor'((__int64)v23, 1);
            }
            else if ( v27 == DMMVIDPNSOURCEMODESET::`vector deleting destructor' )
            {
              DMMVIDPNSOURCEMODESET::`vector deleting destructor'((__int64)v23, 1);
            }
            else
            {
              v27((__int64)v23, 1);
            }
          }
          v45 = 0LL;
          DXGFASTMUTEX::Release(v13);
          v25 = *(_QWORD *)(a1 + 16);
          if ( !v25 || v22 == -1 )
          {
LABEL_19:
            v7 = 0;
          }
          else
          {
            if ( !*(_QWORD *)(v25 + 3168) )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 854;
            }
            if ( *(_QWORD *)(*(_QWORD *)(v25 + 3168) + 112LL) )
            {
              v39 = retaddr;
              v40 = 0LL;
              MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)&v39);
              MONITOR_MGR::_GetMonitorInstance(v9, v22, 1, (struct MONITOR_REF_ACCESSOR *)&v39);
              v10 = v40;
              v41 = v40;
              if ( v40 )
              {
                MonitorLockableComponentBase<25>::_AcquireLockShare((_ERESOURCE *)(v40 + 40));
              }
              v42[0] = retaddr;
              v11 = 2LL;
              do
              {
                v42[1] = v10;
                --v11;
              }
              while ( v11 );
              MONITOR_REF_ACCESSOR::AddReference((MONITOR_REF_ACCESSOR *)v42);
              MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)&v39);
            }
            else
            {
              WdLogSingleEntry1(2LL, v25);
              WdLogGlobalForLineNumber = 863;
              CONST_MONITOR_REF_LOCK_ACCESSOR::CONST_MONITOR_REF_LOCK_ACCESSOR(
                (CONST_MONITOR_REF_LOCK_ACCESSOR *)&v41,
                v38);
              v10 = v41;
            }
            if ( !v10 )
            {
              WdLogSingleEntry1(2LL, -1073741275LL);
              WdLogGlobalForLineNumber = 2775;
              MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v42);
              if ( v41 )
              {
                MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v41 + 40));
              }
              goto LABEL_19;
            }
            v7 = 0;
            if ( *(_DWORD *)(v10 + 312) != *(_DWORD *)(v10 + 304) )
            {
              v7 = *(_DWORD *)(v10 + 312);
            }
            MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v10 + 40));
            v41 = 0LL;
            MONITOR_REF_ACCESSOR::Release((MONITOR_REF_ACCESSOR *)v42);
            if ( v41 )
            {
              MonitorLockableComponentBase<25>::_ReleaseLock((_ERESOURCE *)(v41 + 40));
            }
          }
          return ((v7 + (_BYTE)v8 - 1) & 3u) + 1;
        }
        v26 = v21[1];
        v21 = (_QWORD *)(v26 - 8);
        if ( v26 == v19 )
        {
          v21 = 0LL;
        }
      }
      if ( v20 == v19 || v20 == 8 )
      {
        *(_QWORD *)(WdLogNewEntry5_WdTrace(0LL, v20) + 24) = v18;
        WdLogGlobalForLineNumber = 195;
      }
      else
      {
        v29 = WdLogNewEntry5_WdTrace(0LL, v20);
        v31 = a2;
        *(_QWORD *)(v29 + 24) = a2;
        *(_QWORD *)(v29 + 32) = v18;
        WdLogGlobalForLineNumber = 187;
      }
      v28 = (_QWORD *)WdLogNewEntry5_WdTrace(v30, v31);
      v28[4] = a2;
      v28[3] = 0LL;
      v28[5] = v18;
      v28[6] = -1071774919LL;
      WdLogGlobalForLineNumber = 9300;
      auto_rc<DMMVIDPN const>::reset(&v45, 0LL);
      goto LABEL_38;
    }
  }
  else
  {
    v45 = 0LL;
  }
  *(_QWORD *)(WdLogNewEntry5_WdTrace(v15, v14) + 24) = v34;
  WdLogGlobalForLineNumber = 9281;
LABEL_38:
  DXGFASTMUTEX::Release(v13);
  return v8;
}
