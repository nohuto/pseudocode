/*
 * XREFs of DxgkGetIndirectDisplayRenderAdapterByHandle
 * Callers:
 *     DxgkHandleIndirectEscape
 * Callees:
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByHandle@DXGADAPTER_REFERENCE@@QEAA_NI@Z
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkGetIndirectDisplayRenderAdapterByHandle(unsigned int a1, _QWORD *a2, _QWORD *a3)
{
  struct DXGADAPTER *v6; // rbx
  int v8; // eax
  struct DXGADAPTER *v9; // rbx
  ADAPTER_DISPLAY *v10; // rcx
  __int64 v11; // rbx
  struct DXGADAPTER *v12[2]; // [rsp+58h] [rbp+7h] BYREF
  DXGADAPTER *v13[2]; // [rsp+68h] [rbp+17h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp+27h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp+37h] BYREF

  v12[0] = 0LL;
  DXGADAPTER_REFERENCE::AssignByHandle(v12, a1);
  v6 = v12[0];
  if ( !v12[0] )
  {
    WdLogSingleEntry2(3LL, a1, -1073741811LL);
    WdLogGlobalForLineNumber = 12252;
LABEL_3:
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return 3221225711LL;
  }
  if ( (*((_DWORD *)v12[0] + 111) & 0x100) == 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)v12[0], -1073741811LL);
    WdLogGlobalForLineNumber = 12264;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter (0x%I64x) is not a indirect display adapter, returning 0x%I64x.",
      (__int64)v6,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_3;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15, v12[0], 1);
  v8 = *((_DWORD *)v6 + 50);
  v9 = v12[0];
  if ( v8 != 1 || *((_BYTE *)v12[0] + 3065) )
  {
    WdLogSingleEntry2(3LL, (__int64)v12[0], -1073741130LL);
    WdLogGlobalForLineNumber = 12276;
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return 3221226166LL;
  }
  else
  {
    v10 = (ADAPTER_DISPLAY *)*((_QWORD *)v12[0] + 396);
    v13[0] = 0LL;
    ADAPTER_DISPLAY::GetPairedRenderAdapter(v10, v13, 0LL);
    if ( v13[0] )
    {
      *a2 = *(_QWORD *)((char *)v13[0] + 412);
    }
    else
    {
      *a2 = 0LL;
    }
    v11 = *((_QWORD *)v9 + 396);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(v11 + 200), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
    *a3 = *(_QWORD *)(v11 + 280);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
    DXGADAPTER_REFERENCE::Assign(v13, 0LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v15);
    DXGADAPTER_REFERENCE::Assign(v12, 0LL);
    return 0LL;
  }
}
