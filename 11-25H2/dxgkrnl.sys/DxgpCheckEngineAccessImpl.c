/*
 * XREFs of DxgpCheckEngineAccessImpl
 * Callers:
 *     NtDxgkCheckEngineAccess
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERBYHANDLE@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?CheckEngineAccess@ADAPTER_RENDER@@QEAA?AW4_D3DKMT_ENGINE_ACCESS@@PEAVDXGPROCESS@@W4DXGK_ENGINE_TYPE@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetPairedRenderAdapter@ADAPTER_DISPLAY@@QEBAXAEAVDXGADAPTER_REFERENCE@@PEAU_GUID@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0ppqqq_EtwWriteTransfer
 */

__int64 __fastcall DxgpCheckEngineAccessImpl(unsigned int *a1)
{
  struct DXGADAPTER *v2; // rbx
  unsigned int v3; // edi
  struct _KTHREAD **Current; // rax
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r15
  const wchar_t *v9; // r9
  int v10; // eax
  __int64 v12; // [rsp+28h] [rbp-D8h]
  __int64 v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+38h] [rbp-C8h]
  struct DXGADAPTER *v15; // [rsp+50h] [rbp-B0h] BYREF
  DXGADAPTER *v16[2]; // [rsp+58h] [rbp-A8h] BYREF
  DXGADAPTER *v17[3]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v18[144]; // [rsp+80h] [rbp-80h] BYREF

  v2 = 0LL;
  v17[0] = 0LL;
  v15 = 0LL;
  v3 = 0;
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent();
  v5 = (__int64)Current;
  if ( !Current )
  {
    v3 = -1073741790;
    WdLogSingleEntry1(2LL, -1073741790LL);
    WdLogGlobalForLineNumber = 6195;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Current process is not a GUI process, returning 0x%x",
      -1073741790LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_18;
  }
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v16, *a1, Current, &v15, 1);
  v2 = v15;
  if ( v15 )
  {
    if ( (unsigned int)Feature_ExclusiveEngineAccess_PairedAdapterFix__private_IsEnabledDeviceUsageNoInline()
      && (*((_DWORD *)v2 + 111) & 0x100) != 0 )
    {
      ADAPTER_DISPLAY::GetPairedRenderAdapter(*((ADAPTER_DISPLAY **)v2 + 396), v17, 0LL);
      v2 = v17[0];
      v15 = v17[0];
    }
    if ( *((_QWORD *)v2 + 397) )
    {
      if ( *((_BYTE *)v2 + 209) )
      {
        a1[2] = 0;
      }
      else
      {
        COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v18, v2, 0LL);
        v10 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v18, 0LL);
        v3 = v10;
        if ( v10 >= 0 )
        {
          a1[2] = ADAPTER_RENDER::CheckEngineAccess(*((_QWORD *)v2 + 397), v5, a1[1]);
        }
        else
        {
          WdLogSingleEntry2(3LL, (__int64)v2, v10);
          WdLogGlobalForLineNumber = 6235;
        }
        COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v18);
      }
      goto LABEL_17;
    }
    v8 = -1073741823LL;
    v3 = -1073741823;
    WdLogSingleEntry2(2LL, *a1, -1073741823LL);
    v9 = L"hAdapter (0x%x) is not a render adapter, returning 0x%x";
    WdLogGlobalForLineNumber = 6223;
  }
  else
  {
    v8 = -1073741811LL;
    v3 = -1073741811;
    WdLogSingleEntry2(2LL, *a1, -1073741811LL);
    v9 = L"Invalid hAdapter (0x%x) specified, returning 0x%x";
    WdLogGlobalForLineNumber = 6206;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, *a1, v8, 0LL, 0LL, 0LL);
LABEL_17:
  DXGADAPTERBYHANDLE::~DXGADAPTERBYHANDLE(v16);
LABEL_18:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v14) = v3;
    LODWORD(v13) = a1[2];
    LODWORD(v12) = a1[1];
    McTemplateK0ppqqq_EtwWriteTransfer(v6, &EventCheckEngineAccess, v7, v2, v5, v12, v13, v14);
  }
  DXGADAPTER_REFERENCE::Assign(v17, 0LL);
  return v3;
}
