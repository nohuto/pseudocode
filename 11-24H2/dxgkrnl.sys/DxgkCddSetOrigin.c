/*
 * XREFs of ?DxgkCddSetOrigin@@YAXQEAXIQEBUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireExclusive@COREADAPTERACCESS@@QEAAJW4DXGADAPTER_EXCLUSIVEACCESS_REASON@@IPEBD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?SetContentRect@ADAPTER_DISPLAY@@QEAAXIQEBUtagRECT@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

void __fastcall DxgkCddSetOrigin(struct DXGADAPTER *this, unsigned int a2, const struct tagPOINT *const a3)
{
  __int64 v4; // rsi
  int PairingAdapters; // eax
  ADAPTER_DISPLAY **v7; // rbx
  int v8; // eax
  struct SESSION_VIEW *SessionViewOwner; // rax
  __int64 x; // r9
  __int64 y; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdi
  int v15; // ecx
  ADAPTER_DISPLAY *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rbx
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h]
  char v22; // [rsp+60h] [rbp-A0h]
  struct tagRECT v23; // [rsp+68h] [rbp-98h] BYREF
  struct DXGADAPTER *v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[144]; // [rsp+90h] [rbp-70h] BYREF

  v20 = -1;
  v4 = a2;
  v21 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v22 = 1;
    v20 = 3014;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 3014);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v20, 3014);
  v24 = 0LL;
  v25 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(this, v4, 0LL, 0LL, &v24, &v25, 0);
  if ( PairingAdapters < 0 )
  {
    v19 = PairingAdapters;
    WdLogSingleEntry3(2LL, (__int64)this, v4, PairingAdapters);
    WdLogGlobalForLineNumber = 2466;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get bound render adapter from Adapter 0x%I64x VidPn source ID 0x%I64x in DxgkCddSetOrigin (ntStatus = 0x%I64x).",
      (__int64)this,
      v4,
      v19,
      0LL,
      0LL);
  }
  else
  {
    v7 = (ADAPTER_DISPLAY **)v24;
    if ( !v24 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2471;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pDisplayAdapter != NULL", 2471LL, 0LL, 0LL, 0LL, 0LL);
    }
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v26, (struct DXGADAPTER *const)v7, 0LL);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v7);
    v8 = COREADAPTERACCESS::AcquireExclusive((__int64)v26, 1, 0);
    if ( v8 < 0 )
    {
      WdLogSingleEntry5(4LL, v8, v4, (__int64)v7, a3->x, a3->y);
      WdLogGlobalForLineNumber = 2519;
    }
    else
    {
      if ( !v7[396] )
      {
        WdLogSingleEntry0(1LL, v8);
        WdLogGlobalForLineNumber = 2482;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"pDisplayAdapter->IsDisplayAdapter()",
          2482LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v7[396], v4);
      if ( SessionViewOwner )
      {
        *((_DWORD *)SessionViewOwner + 8) += a3->x - *((_DWORD *)SessionViewOwner + 6);
        *((_DWORD *)SessionViewOwner + 6) = a3->x;
        *((_DWORD *)SessionViewOwner + 9) += a3->y - *((_DWORD *)SessionViewOwner + 7);
        *((_DWORD *)SessionViewOwner + 7) = a3->y;
      }
      x = a3->x;
      y = a3->y;
      v12 = 4024 * v4;
      v13 = *((_QWORD *)v7[396] + 16);
      v23.left = a3->x;
      v23.top = y;
      v14 = *(int *)(4024 * v4 + v13 + 672);
      if ( (((_DWORD)v14 - 2) & 0xFFFFFFFD) != 0 )
      {
        v23.right = x + *(_DWORD *)(v12 + v13 + 644);
        v15 = *(_DWORD *)(v12 + v13 + 648);
      }
      else
      {
        v23.right = x + *(_DWORD *)(v12 + v13 + 648);
        v15 = *(_DWORD *)(v12 + v13 + 644);
      }
      v23.bottom = y + v15;
      WdLogSingleEntry5(4LL, v4, (__int64)v7, x, y, v14);
      v16 = v7[396];
      WdLogGlobalForLineNumber = 2511;
      ADAPTER_DISPLAY::SetContentRect(v16, v4, &v23);
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v26);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
    }
  }
}
