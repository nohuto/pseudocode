/*
 * XREFs of ?SendWnfNotificationToVmProcess@DXGGLOBAL@@SAJPEAVDXGPROCESS@@PEBU_WNF_STATE_NAME@@IPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 *     memmove
 */

__int64 __fastcall DXGGLOBAL::SendWnfNotificationToVmProcess(
        unsigned __int64 a1,
        const struct _WNF_STATE_NAME *a2,
        unsigned int a3,
        void *a4)
{
  size_t v4; // rsi
  unsigned int v8; // ebp
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  int v11; // eax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx

  v4 = a3;
  v8 = a3 + 47;
  v9 = operator new[](a3 + 103, 0x4B677844u, POOL_FLAG_NON_PAGED);
  v10 = v9;
  if ( !v9 )
  {
    return 3221225495LL;
  }
  v9[2] = DXGGLOBAL::SendWnfNotificationToVmProcessWorkItem;
  v11 = *(_DWORD *)(a1 + 408);
  if ( (v11 & 0x100) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 592);
  }
  else
  {
    v12 = a1 & -(__int64)((v11 & 0x80u) != 0);
  }
  v10[5] = *(_QWORD *)(v12 + 592);
  *((_DWORD *)v10 + 12) = v8;
  v10[3] = v10;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 88LL);
  v10[7] = 0LL;
  *((_DWORD *)v10 + 16) = 0;
  v10[11] = v13;
  *((_BYTE *)v10 + 68) = 2;
  *((_DWORD *)v10 + 17) &= 0x1FFu;
  *((_DWORD *)v10 + 18) = 4;
  *((_DWORD *)v10 + 24) = v4;
  memmove((char *)v10 + 100, a4, v4);
  v10[10] = *a2;
  DXG_DEFERRED_WORK_QUEUE::QueueWorkItem(
    (DXG_DEFERRED_WORK_QUEUE *)(*(_QWORD *)&DXGGLOBAL::m_pGlobal + 2152LL),
    (struct DXG_DEFERRED_QUEUE_WORK_ITEM *)v10);
  return 0LL;
}
