/*
 * XREFs of ?VmBusSendDdiQueryAdapterInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEBU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callers:
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 * Callees:
 *     ??1DXGVMBUSMESSAGE@@QEAA@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?InitializeMessage@DXGVMBUSMESSAGE@@QEAAXPEAUDXG_VMBUS_CHANNEL_BASE@@IPEAI11@Z
 *     ?VmBusSendSyncMessage@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAUDXGVMBUSMESSAGE@@PEAXPEAI@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiQueryAdapterInfo(
        DXG_GUEST_VIRTUALGPU_VMBUS *this,
        const struct _DXGKARG_QUERYADAPTERINFO *a2)
{
  UINT OutputDataSize; // edi
  unsigned int v5; // edx
  unsigned int v6; // eax
  UINT InputDataSize; // ebx
  __int64 v8; // rbx
  _DWORD *v9; // r14
  char *v11; // rbx
  int v12; // ebp
  unsigned int v13[4]; // [rsp+30h] [rbp-158h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-148h] BYREF
  int v15; // [rsp+50h] [rbp-138h]
  char v16; // [rsp+54h] [rbp-134h] BYREF

  OutputDataSize = a2->OutputDataSize;
  v5 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 434);
  if ( a2->Type == DXGKQAITYPE_DRIVERCAPS )
  {
    v6 = v5 < 0x28 ? 584 : 592;
  }
  else
  {
    if ( a2->Type != DXGKQAITYPE_PHYSICALADAPTERCAPS )
    {
      goto LABEL_7;
    }
    v6 = v5 < 0x1B ? 24 : 32;
  }
  if ( v6 < OutputDataSize )
  {
    OutputDataSize = v6;
  }
LABEL_7:
  InputDataSize = a2->InputDataSize;
  v15 = 0;
  v8 = InputDataSize + 40;
  v13[0] = (OutputDataSize + 7) & 0xFFFFFFF8;
  *(_OWORD *)P = 0LL;
  DXGVMBUSMESSAGE::InitializeMessage((DXGVMBUSMESSAGE *)P, this, v13[0] + v8, 0LL, 0LL, 0LL);
  v9 = P[0];
  if ( P[0] )
  {
    *(_QWORD *)P[0] = 0LL;
    v9[2] = 0;
    v9[5] = 0;
    *((_BYTE *)v9 + 12) = 0;
    v9[3] &= 0x1FFu;
    v9[4] = 3;
    v9[6] = a2->Type;
    v9[7] = a2->InputDataSize;
    v9[8] = OutputDataSize;
    memmove(v9 + 9, a2->pInputData, a2->InputDataSize);
    v11 = (char *)v9 + v8;
    v12 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSyncMessage(
            (struct _KTHREAD **)this,
            (struct DXGVMBUSMESSAGE *)P,
            v11,
            v13);
    if ( v12 >= 0 )
    {
      if ( v13[0] >= OutputDataSize )
      {
        switch ( v9[6] )
        {
          case 1:
            *((_DWORD *)v11 + 12) &= 0x3Fu;
            *((_DWORD *)v11 + 13) &= ~0x80000000;
            *((_DWORD *)v11 + 15) &= 0x7Fu;
            *((_DWORD *)v11 + 16) &= 0x1FFFu;
            *((_DWORD *)v11 + 17) &= 0x3FFFFu;
            *((_DWORD *)v11 + 144) &= 0x1FFu;
            if ( *((int *)v11 + 84) > 12800 )
            {
              *((_DWORD *)v11 + 84) = 12800;
            }
            break;
          case 0xD:
            *(_DWORD *)v11 &= 0x1FFFu;
            *((_DWORD *)v11 + 5) &= 1u;
            break;
          case 0xF:
            *((_DWORD *)v11 + 4) &= 0x1FFu;
            break;
        }
        if ( OutputDataSize >= a2->OutputDataSize )
        {
          OutputDataSize = a2->OutputDataSize;
        }
        memmove(a2->pOutputData, v11, OutputDataSize);
      }
      else
      {
        v12 = -1073741823;
      }
    }
    DXGVMBUSMESSAGE::~DXGVMBUSMESSAGE((DXGVMBUSMESSAGE *)P);
    return (unsigned int)v12;
  }
  else
  {
    if ( P[1] )
    {
      if ( P[1] != &v16 )
      {
        ExFreePoolWithTag(P[1], 'MvxD');
      }
    }
    return 3221225495LL;
  }
}
