/*
 * XREFs of RaidAdapterSetSystemPowerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     GetRaidAdapter
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidAdapterSetSystemPowerCompletion(__int64 a1, __int64 a2)
{
  char v3; // r15
  _DWORD *RaidAdapter; // rax
  _DWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rax
  POWER_STATE v8; // ebx
  REQUEST_POWER_COMPLETE *v9; // r9
  void *Context; // rdx
  NTSTATUS v11; // esi
  bool v12; // cl
  char v13; // r14
  __int64 v15; // [rsp+28h] [rbp-30h]

  v3 = 1;
  RaidAdapter = GetRaidAdapter((_DEVICE_OBJECT *)a1);
  v5 = RaidAdapter;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x2Bu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      RaidAdapter,
      a2);
  }
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(int *)(v6 + 24);
  v8.SystemState = (_SYSTEM_POWER_STATE)DevicePowerStateTable[v7];
  if ( v5[86] < (int)v7 )
  {
    v3 = 0;
LABEL_7:
    v9 = (REQUEST_POWER_COMPLETE *)RaidAdapterSetDevicePowerCompletionRoutine;
    Context = (void *)a2;
    goto LABEL_8;
  }
  if ( !*((_QWORD *)v5 + 620) )
  {
    goto LABEL_7;
  }
  v9 = (REQUEST_POWER_COMPLETE *)StorPortAdapterPoFxD0Completion;
  Context = v5;
LABEL_8:
  if ( *(_BYTE *)(a2 + 65) )
  {
    *(_BYTE *)(v6 + 3) |= 1u;
  }
  v11 = *(_DWORD *)(a2 + 48);
  if ( v11 >= 0 )
  {
    v12 = (_DWORD)v7 != 1 && v5[86] < (int)v7;
    v13 = 2;
    v5[88] = *(_DWORD *)(*(_QWORD *)(a2 + 184) + 32LL);
    *((_BYTE *)v5 + 356) = v12;
    v5[86] = v7;
    v11 = PoRequestPowerIrp(*((PDEVICE_OBJECT *)v5 + 1), 2u, v8, v9, Context, 0LL);
    if ( v11 == STATUS_PENDING )
    {
      if ( v8.SystemState != PowerSystemWorking )
      {
        v13 = 4;
      }
      *((_BYTE *)v5 + 107) |= v13;
      v11 = 0;
    }
  }
  if ( v3 || v11 < 0 )
  {
    ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v5 + 42));
  }
  else
  {
    v11 = STATUS_MORE_PROCESSING_REQUIRED;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v15) = v11;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x2Cu,
      (__int64)&WPP_a72b83c4ac7d389d7fad6bf0a0766a47_Traceguids,
      v5,
      a2,
      v15);
  }
  return (unsigned int)v11;
}
