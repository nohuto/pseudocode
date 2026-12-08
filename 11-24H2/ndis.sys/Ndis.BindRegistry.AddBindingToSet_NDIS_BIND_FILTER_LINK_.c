/*
 * XREFs of ??$AddBindingToSet@UNDIS_BIND_FILTER_LINK@@@BindRegistry@Ndis@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@AEAV?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@_KAEAV?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@@Z
 * Callers:
 *     Ndis::BindRegistry::UpdateFiltersInner
 * Callees:
 *     ??0?$unique_ptr@UNDIS_BIND_PROTOCOL_LINK@@U?$default_delete@UNDIS_BIND_PROTOCOL_LINK@@@wistd@@@wistd@@QEAA@$$QEAV01@@Z
 *     ??1NDIS_BIND_LINK_BASE@@QEAA@XZ
 *     ?grow@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAA_N_K@Z
 *     ?LinkToDriver@NDIS_BIND_LINK_BASE@@QEAAXPEAUNDIS_BIND_DRIVER_BASE@@@Z
 *     ?moveElements@?$KArray@V?$unique_ptr@UNDIS_BIND_FILTER_LINK@@U?$default_delete@UNDIS_BIND_FILTER_LINK@@@wistd@@@wistd@@$00@Rtl@@AEAAXKKK@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAUNDIS_BIND_FILTER_LINK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetSource@BindState@Ndis@@QEAA_NW4BIND_SOURCE_STATE@@W4Flags@BindSource@2@@Z
 *     ?unref@?$KRef@UNDIS_BIND_FILTER_DRIVER@@@@AEAAXXZ
 *     __security_check_cookie
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

char __fastcall Ndis::BindRegistry::AddBindingToSet<NDIS_BIND_FILTER_LINK>(
        _NDIS_MINIPORT_BLOCK *a1,
        __int64 a2,
        unsigned __int64 a3,
        struct NDIS_BIND_FILTER_LINK **a4)
{
  struct NDIS_BIND_FILTER_LINK *v8; // rbx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r9
  char v11; // di
  __int64 v13; // rdx
  PVOID P[2]; // [rsp+40h] [rbp-E8h] BYREF
  struct _UNICODE_STRING v15[10]; // [rsp+50h] [rbp-D8h] BYREF

  (*a4)->BindState.Miniport = a1;
  if ( Ndis::BindState::SetSource(&(*a4)->BindState, AddBindSource, Registry) )
  {
    memset(v15, 0, sizeof(v15));
    if ( (unsigned __int8)byte_140121C1B >= 4u )
    {
      ndisGetBindLinkNameForTracing(*a4, v15);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_Zq(
          WPP_GLOBAL_Control->AutoLogContext,
          v13,
          0x1Cu,
          0xAu,
          (LPGUID)&WPP_388d5b0555a83352147e712e55d69f1d_Traceguids,
          v15[0].Buffer,
          *(_QWORD *)&v15[0].Length);
      }
    }
  }
  NDIS_BIND_LINK_BASE::LinkToDriver(&(*a4)->NDIS_BIND_LINK_BASE, &(*a4)->BindDriver._p->_t.NDIS_BIND_DRIVER_BASE);
  v8 = *a4;
  *a4 = 0LL;
  v9 = *(unsigned int *)(a2 + 4);
  P[0] = v8;
  if ( a3 > v9 )
  {
    v11 = 0;
  }
  else if ( Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::grow(
              (unsigned int *)a2,
              (unsigned int)(v9 + 1)) )
  {
    v10 = *(unsigned int *)(a2 + 4);
    if ( a3 < v10 )
    {
      Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK>>,1>::moveElements(
        (Rtl::KArray<wistd::unique_ptr<NDIS_BIND_FILTER_LINK,wistd::default_delete<NDIS_BIND_FILTER_LINK> >,1> *)a2,
        a3,
        a3 + 1,
        v10 - a3);
    }
    wistd::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>::unique_ptr<NDIS_BIND_PROTOCOL_LINK,wistd::default_delete<NDIS_BIND_PROTOCOL_LINK>>(
      (_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * a3),
      (__int64 *)P);
    ++*(_DWORD *)(a2 + 4);
    v11 = 1;
    v8 = (struct NDIS_BIND_FILTER_LINK *)P[0];
  }
  else
  {
    v11 = 0;
  }
  if ( v8 )
  {
    KRef<NDIS_BIND_FILTER_DRIVER>::unref(&v8->BindDriver);
    NDIS_BIND_LINK_BASE::~NDIS_BIND_LINK_BASE(&v8->NDIS_BIND_LINK_BASE);
    ExFreePoolWithTag(v8, 'LlFB');
  }
  if ( !v11 )
  {
    return 0;
  }
  a1->BindEngine.m_isDirty = 1;
  return 1;
}
