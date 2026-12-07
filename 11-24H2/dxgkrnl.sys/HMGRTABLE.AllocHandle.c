/*
 * XREFs of ?AllocHandle@HMGRTABLE@@QEAAIPEAXW4_HMGRENTRY_TYPE@@IH@Z
 * Callers:
 *     ?AllocateHandle@DXGCHANNELENDPOINTPROXY@@UEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?AllocHandle@DXGGLOBAL@@QEAAIPEAXW4_HMGRENTRY_TYPE@@I@Z
 *     ?AllocHandleSafe@DXGPROCESS@@QEAAIPEAXW4_HMGRENTRY_TYPE@@@Z
 *     ?CreateAllocationObjects@DXGDEVICE@@QEAAJIPEAPEAVDXGALLOCATION@@PEAVDXGRESOURCE@@0@Z
 *     ?CreateHandle@DXGADAPTER@@QEAAJPEAVDXGPROCESS@@PEAI@Z
 *     ?CreateResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 *     ?DxgkpCreateSharedVmObjectsForExistingResource@@YAJPEAVDXGPROCESSVMWP@@PEAXPEAU_DXGSHAREDALLOCOBJECT@@PEAPEAVDXGSHAREDVMOBJECT@@PEAI@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 *     ?Initialize@DXGDEVICESYNCOBJECT@@QEAAJPEAVDXGSYNCOBJECT@@U_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@I@Z
 *     ?Initialize@DXGDOORBELL@@IEAAJPEAU_D3DKMT_CREATE_DOORBELL@@@Z
 *     ?InitializeOnHost@DXGHWQUEUE@@IEAAJPEAU_D3DKMT_CREATEHWQUEUE@@PEAX@Z
 *     ?Open@DXGKEYEDMUTEX@@QEAAJPEAIPEAXI_N@Z
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?Open@DXGSYNCOBJECT@@QEAAJPEAVADAPTER_RENDER@@PEAVDXGDEVICE@@PEAPEAVDXGDEVICESYNCOBJECT@@PEAIPEAPEAXPEA_KIPEAPEAVDXGADAPTERSYNCOBJECT@@_NU_D3DDDI_SYNCHRONIZATIONOBJECT_FLAGS@@PEAVDXGPAGINGQUEUE@@PEAE77@Z
 *     ?VmBusCreateNtSharedObject@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     ?VmBusCreateProcess@DXG_HOST_GLOBAL_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?ExpandTable@HMGRTABLE@@QEAAEXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall HMGRTABLE::AllocHandle(unsigned int *a1, __int64 a2, int a3, __int16 a4, int a5)
{
  __int64 v9; // rbp
  __int64 v10; // rdx
  unsigned int v11; // ecx
  __int64 v12; // rax
  unsigned int v13; // r8d
  int v14; // r8d
  int v15; // eax
  __int64 v17; // rax
  const wchar_t *v18; // r9

  if ( a3 > 31 )
  {
    WdLogSingleEntry0(1LL);
    v17 = 150LL;
    v18 = L"Type <= HMGRENTRY_TYPE_LIMIT";
LABEL_19:
    WdLogGlobalForLineNumber = v17;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, v18, v17, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_3;
  }
  if ( a3 <= 0 )
  {
    WdLogSingleEntry0(1LL);
    v17 = 151LL;
    v18 = L"Type > HMGRENTRY_TYPE_FREE";
    goto LABEL_19;
  }
LABEL_3:
  if ( a1[5] <= 0x80 && !HMGRTABLE::ExpandTable((HMGRTABLE *)a1) )
  {
    return 0LL;
  }
  v9 = a1[2];
  if ( (unsigned int)v9 >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 169;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"Index < m_TableSize", 169LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) & 0x1F) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 170;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_pEntryTable[Index].Type == HMGRENTRY_TYPE_FREE",
      170LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v10 = *(_QWORD *)a1;
  v11 = *(_DWORD *)(*(_QWORD *)a1 + 16LL * a1[2]);
  v12 = 2LL * a1[3];
  a1[2] = v11;
  a1[3] = *(_DWORD *)(v10 + 8 * v12);
  if ( v11 >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 177;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeHandleListHead < m_TableSize",
      177LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( a1[3] >= a1[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 178;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_FreeHandleListTail < m_TableSize",
      178LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8);
  *(_QWORD *)(*(_QWORD *)a1 + 16 * v9) = a2;
  v14 = (v13 >> 5) & 3;
  *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) ^= ((unsigned __int8)a3 ^ (unsigned __int8)*(_DWORD *)(*(_QWORD *)a1
                                                                                                + 16 * v9
                                                                                                + 8)) & 0x1F;
  v15 = *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8);
  *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(a4 << 7)) & 0x1F80;
  *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) = *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) & 0xFFFFDFFF | (a5 != 0 ? 0x2000 : 0);
  *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) &= ~0x4000u;
  if ( (unsigned int)(a3 - 4) <= 1 )
  {
    *(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) |= 0x4000u;
  }
  --a1[5];
  return (*(_DWORD *)(*(_QWORD *)a1 + 16 * v9 + 8) >> 7) & 0x3F | (((v14 << 24) | (unsigned int)v9 & 0xFFFFFF) << 6);
}
