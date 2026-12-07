/*
 * XREFs of ?CommitResourceHandleSafe@DXGPROCESS@@QEAAXPEAVDXGRESOURCE@@@Z
 * Callers:
 *     ?CreateAllocation@DXGDEVICE@@QEAAJPEAU_D3DKMT_CREATEALLOCATION@@EEPEAU_DXGSHAREDALLOCOBJECT@@PEBU_D3DKM_CREATESTANDARDALLOCATION@@PEAVCOREDEVICEACCESS@@IPEAU_EPROCESS@@PEAIPEA_K6PEAU_D3DKMT_CREATESTANDARDALLOCATION@@PEAXIPEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::CommitResourceHandleSafe(DXGPROCESS *this, struct DXGRESOURCE *a2)
{
  unsigned __int64 *v2; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  unsigned int v11; // eax

  v2 = (unsigned __int64 *)((char *)this + 248);
  DXGPUSHLOCK::AcquireExclusive((DXGPROCESS *)((char *)this + 248));
  v5 = *((unsigned int *)a2 + 4);
  v6 = (*((_DWORD *)a2 + 4) >> 6) & 0xFFFFFF;
  if ( (unsigned int)v6 < *((_DWORD *)this + 74) )
  {
    v7 = *((_QWORD *)this + 35);
    if ( (((unsigned int)v5 >> 25) & 0x60) == (*(_BYTE *)(v7 + 16 * v6 + 8) & 0x60)
      && (*(_DWORD *)(v7 + 16 * v6 + 8) & 0x1F) != 0 )
    {
      v8 = 2 * ((v5 >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v7 + 8 * v8 + 8) & 0x2000) == 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        if ( bTracingEnabled )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x200000000LL) != 0 )
          {
            McTemplateK0zqqzxxxxx_EtwWriteTransfer(
              224LL,
              v9,
              v10,
              0LL,
              2,
              -1,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              224,
              0,
              0,
              0,
              0);
          }
        }
      }
      *(_DWORD *)(*((_QWORD *)this + 35) + 8 * v8 + 8) &= ~0x2000u;
    }
  }
  v11 = (*((_DWORD *)a2 + 4) >> 6) & 0xFFFFFF;
  if ( v11 < *((_DWORD *)this + 74) )
  {
    *(_DWORD *)(*((_QWORD *)this + 35) + 16LL * v11 + 8) &= ~0x4000u;
  }
  v2[1] = 0LL;
  ExReleasePushLockExclusiveEx(v2, 0);
  KeLeaveCriticalRegion();
}
