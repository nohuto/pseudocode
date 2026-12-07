/*
 * XREFs of ?MapGpuVirtualAddressToAllocation@@YAJPEAVADAPTER_RENDER@@PEAVDXGALLOCATION@@@Z
 * Callers:
 *     ?DxgkCddOpenResource@@YAJPEAU_D3DKMT_OPENRESOURCE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 *     ?DxgkCddOpenResourceFromNtHandle@@YAJPEAU_D3DKMT_OPENRESOURCEFROMNTHANDLE@@IPEAU_EPROCESS@@PEAIPEAPEAXPEA_K@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?ReplicateGdiContent@DXGADAPTER@@QEBAEXZ
 *     ?VidMmMapGpuVirtualAddress@VIDMM_EXPORT@@QEAAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_MULTI_ALLOC@@PEAUD3DDDI_MAPGPUVIRTUALADDRESS@@_NI@Z
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall MapGpuVirtualAddressToAllocation(struct ADAPTER_RENDER *a1, struct DXGALLOCATION *a2)
{
  DXGADAPTER *v4; // rcx
  __int64 v5; // r13
  int v6; // r15d
  int v7; // r14d
  __int64 v8; // rsi
  __int64 v9; // rax
  struct DXGPROCESS *Current; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  __int64 v14; // rax
  const wchar_t *v15; // r9
  __int64 v17; // r9
  struct DXGPROCESS *v18; // rax
  int v19; // eax
  _BYTE v20[16]; // [rsp+50h] [rbp-69h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS v21; // [rsp+60h] [rbp-59h] BYREF

  memset(&v21, 0, sizeof(v21));
  v4 = (DXGADAPTER *)*((_QWORD *)a1 + 2);
  v21.Protection.Value = 1LL;
  if ( DXGADAPTER::ReplicateGdiContent(v4) )
  {
    v5 = *((_QWORD *)a2 + 5);
    v6 = 0;
    v7 = 0;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v20, (struct DXGFASTMUTEX *const)(v5 + 80), 0);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v20);
    v8 = *(_QWORD *)(v5 + 24);
    while ( 1 )
    {
      v9 = *((_QWORD *)a1 + 2);
      if ( !v8 )
      {
        break;
      }
      if ( *(_BYTE *)(v9 + 209) )
      {
        Current = DXGPROCESS::GetCurrent();
        v11 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4712LL),
                *((_DWORD *)Current + 122),
                *(const struct DXGDEVICE **)(v5 + 8),
                0,
                *(_DWORD *)(v8 + 20),
                &v21);
      }
      else
      {
        v11 = VIDMM_EXPORT::VidMmMapGpuVirtualAddress(
                *((VIDMM_EXPORT **)a1 + 95),
                *((struct VIDMM_GLOBAL **)a1 + 96),
                0LL,
                *(struct VIDMM_MULTI_ALLOC **)(v8 + 24),
                &v21,
                0,
                (*(_DWORD *)(v8 + 72) >> 12) & 0x3F);
      }
      v12 = v11;
      if ( v11 < 0 )
      {
        WdLogSingleEntry1(3LL, v11);
        WdLogGlobalForLineNumber = 1759;
        goto LABEL_13;
      }
      v21.BaseAddress = v21.VirtualAddress;
      v13 = 1 << ((*(_DWORD *)(v8 + 72) >> 12) & 0x3F);
      if ( (v13 & v6) != 0 )
      {
        WdLogSingleEntry0(2LL);
        v14 = 1769LL;
        v15 = L"For GDI replication a resource should have only one allocation per physical adapter";
LABEL_11:
        WdLogGlobalForLineNumber = v14;
        DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v15, v14, 0LL, 0LL, 0LL, 0LL);
        v12 = -1073741811;
LABEL_13:
        DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
        return v12;
      }
      v8 = *(_QWORD *)(v8 + 64);
      v6 |= v13;
      ++v7;
    }
    if ( v7 != *(_DWORD *)(v9 + 296) )
    {
      WdLogSingleEntry0(2LL);
      v14 = 1778LL;
      v15 = L"For GDI replication a resource must have one allocation per physical adapter";
      goto LABEL_11;
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v20);
    return 0LL;
  }
  v17 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v17 + 209) )
  {
    v18 = DXGPROCESS::GetCurrent();
    v19 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(
            (DXG_GUEST_VIRTUALGPU_VMBUS *)(*((_QWORD *)a1 + 2) + 4712LL),
            *((_DWORD *)v18 + 122),
            *(const struct DXGDEVICE **)(*((_QWORD *)a2 + 5) + 8LL),
            0,
            *((_DWORD *)a2 + 5),
            &v21);
  }
  else
  {
    v19 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct D3DDDI_MAPGPUVIRTUALADDRESS *, _BYTE, _DWORD))(*(_QWORD *)(*((_QWORD *)a1 + 95) + 8LL) + 744LL))(
            *((_QWORD *)a1 + 96),
            0LL,
            *((_QWORD *)a2 + 3),
            &v21,
            0,
            *(_DWORD *)(v17 + 3196));
  }
  v12 = v19;
  if ( v19 >= 0 )
  {
    return 0LL;
  }
  WdLogSingleEntry1(3LL, v19);
  WdLogGlobalForLineNumber = 1808;
  return v12;
}
