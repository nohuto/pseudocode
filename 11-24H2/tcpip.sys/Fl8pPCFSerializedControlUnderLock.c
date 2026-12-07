/*
 * XREFs of Fl8pPCFSerializedControlUnderLock
 * Callers:
 *     Fl8pPCFControlInterface
 * Callees:
 *     Fl8pPCFClearAllFilters
 *     Fl8pPCFUpdateIpv4AddressTriggeredFilters
 *     Fl8pPCFUpdateUDPMulticastTriggeredFilters
 */

void __fastcall Fl8pPCFSerializedControlUnderLock(__int64 a1, int a2, _LOCK_STATE_EX *a3)
{
  unsigned int v6; // ecx
  int v7; // edi
  int v8; // edi
  int v9; // edi
  int v10; // edx
  int v11; // eax
  _NDIS_RW_LOCK_EX *v12; // rcx
  int v13; // eax

  if ( ExAcquireRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u) )
  {
    v6 = *(_DWORD *)(a1 + 976) | 8;
    for ( *(_DWORD *)(a1 + 976) = v6; a2; *(_DWORD *)(a1 + 976) = v6 )
    {
      v7 = a2 - 1;
      if ( v7 )
      {
        v8 = v7 - 1;
        if ( v8 )
        {
          v9 = v8 - 2;
          if ( v9 )
          {
            if ( v9 != 4 )
            {
              goto LABEL_19;
            }
            *(_DWORD *)(a1 + 976) = v6 | 4;
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a3);
            Fl8pPCFClearAllFilters(a1);
            ExFreePoolWithTag(*(PVOID *)(a1 + 984), 0);
            goto LABEL_18;
          }
          v10 = *(unsigned __int8 *)(*(_QWORD *)(a1 + 32) + 640LL);
          if ( ((v6 & 2) != 0) == (_BYTE)v10 )
          {
            goto LABEL_19;
          }
          v11 = v6 ^ (v6 ^ (2 * v10)) & 2;
          v12 = *(_NDIS_RW_LOCK_EX **)(a1 + 40);
          *(_DWORD *)(a1 + 976) = v11;
          NdisReleaseRWLock(v12, a3);
          if ( (*(_DWORD *)(a1 + 976) & 2) == 0 )
          {
            Fl8pPCFClearAllFilters(a1);
            goto LABEL_18;
          }
          if ( *(_WORD *)(*(_QWORD *)(a1 + 32) + 92LL) == 2 )
          {
            Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
          }
        }
        else
        {
          if ( (v6 & 2) == 0 )
          {
            goto LABEL_19;
          }
          NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a3);
        }
        Fl8pPCFUpdateUDPMulticastTriggeredFilters(a1);
      }
      else
      {
        if ( (v6 & 2) == 0 )
        {
          goto LABEL_19;
        }
        NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a3);
        Fl8pPCFUpdateIpv4AddressTriggeredFilters(a1);
      }
LABEL_18:
      NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)(a1 + 40), a3, 0);
LABEL_19:
      v13 = (*(_DWORD *)(a1 + 976) >> 4) & 0xF;
      if ( ((*(_DWORD *)(a1 + 976) >> 4) & 8) != 0 )
      {
        a2 = 8;
      }
      else
      {
        if ( ((*(_DWORD *)(a1 + 976) >> 4) & 4) == 0 )
        {
          if ( (*(_DWORD *)(a1 + 976) & 0x10) != 0 )
          {
            a2 = 1;
            v13 = (*(_DWORD *)(a1 + 976) >> 4) & 0xE;
          }
          else if ( ((*(_DWORD *)(a1 + 976) >> 4) & 2) != 0 )
          {
            a2 = 2;
            v13 = (*(_DWORD *)(a1 + 976) >> 4) & 0xD;
          }
          else
          {
            a2 = 0;
          }
          goto LABEL_29;
        }
        a2 = 4;
      }
      v13 = 0;
LABEL_29:
      v6 = (16 * v13) | *(_DWORD *)(a1 + 976) & 0xFFFFFF0F;
    }
    *(_DWORD *)(a1 + 976) = v6 & 0xFFFFFFF7;
    ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a1 + 80), 1u);
  }
}
