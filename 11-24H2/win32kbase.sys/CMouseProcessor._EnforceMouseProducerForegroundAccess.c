/*
 * XREFs of ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 * Callers:
 *     ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 *     ?xxxProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?DeserializeSourceIdentity@CMouseEvent@CMouseProcessor@@QEBA?AVSourceSecurityIdentity@UIPrivilegeIsolation@@XZ
 *     ?SignaleInjectionCompleted@CMouseEvent@CMouseProcessor@@QEBAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionForegroundQAccessibleToMouseProducer
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsInputThread
 */

bool __fastcall CMouseProcessor::_EnforceMouseProducerForegroundAccess(
        __int64 a1,
        CMouseProcessor::CMouseEvent *a2,
        int a3)
{
  __int64 v5; // rdx
  __int64 v6; // r9
  char v7; // bl
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  unsigned int (__fastcall *v15)(_OWORD *, __int64); // rax
  __int64 v17; // rax
  unsigned int v18; // edi
  _OWORD v19[2]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
  {
    CMouseProcessor::CMouseEvent::DeserializeSourceIdentity((__int64)a2, (ULONG_PTR)v19);
    v13 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v9, v8, v10, v11) + 48);
    v15 = *(unsigned int (__fastcall **)(_OWORD *, __int64))(v13 + 4992);
    if ( v15 && v15(v19, 1LL) )
    {
      return 1;
    }
    if ( a3 == 1 )
    {
      if ( IsInputThread(v13, v12, v14) )
      {
        CMouseProcessor::CMouseEvent::SignaleInjectionCompleted(a2);
      }
    }
    return v7;
  }
  else
  {
    v17 = *((_QWORD *)a2 + 1);
    v18 = 1;
    if ( a3 != 1 || !*(_QWORD *)(v17 + 208) )
    {
      v18 = 0;
    }
    v19[0] = *(_OWORD *)(v17 + 172);
    return (unsigned int)ApiSetEditionForegroundQAccessibleToMouseProducer((__int64)v19, v5, v18, v6) != 0;
  }
}
