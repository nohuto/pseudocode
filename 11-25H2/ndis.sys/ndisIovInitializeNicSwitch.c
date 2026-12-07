/*
 * XREFs of ?ndisIovInitializeNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_NIC_SWITCH_PARAMETERS@@PEAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAPEAU_NDIS_PF_BLOCK@@PEAPEAU_NDIS_VPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisOidPostIovCreateNicSwitch@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisIovInitializeNicSwitch(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_NIC_SWITCH_PARAMETERS *a2,
        struct _NDIS_NIC_SWITCH_BLOCK **a3,
        struct _NDIS_PF_BLOCK **a4,
        struct _NDIS_VPORT_BLOCK **a5)
{
  unsigned int v5; // ebx
  _QWORD *Pool2; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  struct _NDIS_PF_BLOCK *v14; // rsi
  _QWORD *v15; // rax
  _DWORD *v16; // rax
  unsigned __int8 Number; // cl

  v5 = 0;
  if ( !a3 || !a4 || !a5 )
  {
    return (unsigned int)-1073741811;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x2A0uLL, 'oiDN');
  v11 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = Pool2;
    *Pool2 = Pool2;
    v12 = Pool2 + 10;
    v12[1] = v12;
    *v12 = v12;
    v11[8] = v11 + 7;
    v11[7] = v11 + 7;
    *((_DWORD *)v11 + 9) = a2->SwitchId;
    v11[2] = a1;
    *((_DWORD *)v11 + 8) = 1;
    v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'oiDN');
    v14 = (struct _NDIS_PF_BLOCK *)v13;
    if ( v13 )
    {
      *v13 = a1;
      v13[2] = v11;
      v15 = v13 + 4;
      v11[5] = v14;
      v15[1] = v15;
      *v15 = v15;
      v16 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x388uLL, 'oiDN');
      if ( v16 )
      {
        v16[16] |= 1u;
        *((_WORD *)v16 + 322) = -1;
        Number = a1->RssBaseProcessor.Number;
        *((_QWORD *)v16 + 9) = a1;
        *((_QWORD *)v16 + 10) = 0LL;
        *((_QWORD *)v16 + 11) = v11;
        *((_QWORD *)v16 + 12) = v14;
        *((_QWORD *)v16 + 14) = 49283456LL;
        v16[30] = *((_DWORD *)v11 + 9);
        v16[164] = 1;
        v16[31] = 0;
        v16[163] = 0;
        v16[162] = a2->NumQueuePairsForDefaultVPort;
        *((_WORD *)v16 + 336) = a1->RssBaseProcessor.Group;
        *((_QWORD *)v16 + 112) = 0LL;
        *((_QWORD *)v16 + 111) = 0LL;
        *((_QWORD *)v16 + 83) = 1LL << Number;
        *((_QWORD *)v16 + 110) = v16 + 218;
        *((_QWORD *)v16 + 109) = v16 + 218;
        *a3 = (struct _NDIS_NIC_SWITCH_BLOCK *)v11;
        *a4 = v14;
        *a5 = (struct _NDIS_VPORT_BLOCK *)v16;
        return v5;
      }
      v5 = -1073741670;
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      v5 = -1073741670;
    }
    ExFreePoolWithTag(v11, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
