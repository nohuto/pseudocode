/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@VCWRLObjectWithGITSite@@U?$ChainInterfaces@UIImmersiveMonitorInternal@@UIImmersiveMonitor@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@U?$ChainInterfaces@VAgileProfferServiceImpl@@UIProfferService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIServiceProvider@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryService@CImmersiveMonitor@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?QueryService@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@AEBU_GUID@@1PEAPEAX@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,CWRLObjectWithGITSite,Microsoft::WRL::ChainInterfaces<IImmersiveMonitorInternal,IImmersiveMonitor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::ChainInterfaces<AgileProfferServiceImpl,IProfferService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IServiceProvider>>(
        __int64 a1,
        struct _GUID *a2,
        _QWORD *a3)
{
  int v3; // ebx
  unsigned int Data1; // r9d
  __int64 v6; // r9
  unsigned int v7; // ecx
  __int64 v8; // r9
  __int64 v9; // r9
  int v10; // eax
  int v12; // eax

  v3 = 0;
  *a3 = 0LL;
  Data1 = a2->Data1;
  if ( *(_QWORD *)&a2->Data1 != __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    || *(_DWORD *)&a2->Data4[4] != *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    if ( Data1 == -1796592748 )
    {
      if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
        && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
        && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
      {
        *a3 = a1;
        goto LABEL_19;
      }
    }
    else if ( Data1 == 3
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_19;
    }
    if ( a2->Data1 == -62389853
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4] )
    {
      *a3 = a1 + 32;
      goto LABEL_18;
    }
    v6 = a1 + 72;
    v7 = a2->Data1;
    if ( a2->Data1 == 1939327382 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4 )
      {
        goto LABEL_9;
      }
      v10 = *(_DWORD *)&GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1.Data4[4];
    }
    else
    {
      if ( v7 != -2012535048
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4 )
      {
        goto LABEL_9;
      }
      v10 = *(_DWORD *)&GUID_880b26f8_9197_43d0_8045_8702d0d72000.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v10 )
    {
      *a3 = v6;
      goto LABEL_18;
    }
LABEL_9:
    v8 = v6 + 8;
    if ( v7 == 1343284608 )
    {
      if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4 )
      {
        goto LABEL_11;
      }
      v12 = *(_DWORD *)&GUID_5010e580_d3e8_48a3_ba30_a921b9565cf5.Data4[4];
    }
    else
    {
      if ( v7 != -881685728
        || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data2
        || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4 )
      {
        goto LABEL_11;
      }
      v12 = *(_DWORD *)&GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0.Data4[4];
    }
    if ( *(_DWORD *)&a2->Data4[4] == v12 )
    {
      *a3 = v8;
      goto LABEL_18;
    }
LABEL_11:
    v9 = v8 + 56;
    if ( v7 == 1834041537
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4] )
    {
      *a3 = v9;
    }
    else
    {
      v3 = -2147467262;
    }
LABEL_18:
    if ( v3 < 0 )
    {
      return (unsigned int)v3;
    }
LABEL_19:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v3;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
