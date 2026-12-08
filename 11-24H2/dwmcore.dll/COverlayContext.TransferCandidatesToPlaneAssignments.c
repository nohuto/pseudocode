/*
 * XREFs of ?TransferCandidatesToPlaneAssignments@COverlayContext@@AEAAJXZ
 * Callers:
 *     ?ComputeOverlayConfigurationForAdapter@COverlayContext@@CAJAEBV?$span@PEAVCOverlayContext@@$0?0@gsl@@@Z
 * Callees:
 *     ?clear@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?erase@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@VOverlayPlaneInfo@COverlayContext@@@2@V?$basic_iterator@$$CBVOverlayPlaneInfo@COverlayContext@@@2@@Z
 *     ?GetLocalClipRect@OverlayPlaneInfo@COverlayContext@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 *     ?GetMonitorTransform@COverlayContext@@QEBAAEBVCMonitorTransform@@XZ
 *     ?swap@?$vector_facade@VOverlayPlaneInfo@COverlayContext@@V?$buffer_impl@VOverlayPlaneInfo@COverlayContext@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEAV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0xq_EventWriteTransfer
 */

__int64 __fastcall COverlayContext::TransferCandidatesToPlaneAssignments(COverlayContext *this)
{
  __int64 *v1; // r14
  __int64 *v3; // rdi
  __int64 v5; // r13
  const struct CMonitorTransform *MonitorTransform; // rax
  __int64 v7; // r8
  const struct CMonitorTransform *v8; // r12
  __int64 v9; // rdx
  unsigned int i; // ebp
  __int64 v11; // r15
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-48h] BYREF

  v1 = (__int64 *)((char *)this + 12680);
  detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::clear((__int64 *)this + 1585);
  v3 = (__int64 *)((char *)this + 88);
  if ( *((_QWORD *)this + 12) == *((_QWORD *)this + 11) )
  {
    return 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 280LL))(*(_QWORD *)this);
  MonitorTransform = COverlayContext::GetMonitorTransform(this);
  v7 = *((_QWORD *)this + 12);
  v8 = MonitorTransform;
  v9 = *v3;
  for ( i = 0; i < 438261969 * (unsigned int)((v7 - *((_QWORD *)this + 11)) >> 3); v9 = *v3 )
  {
    v11 = 392LL * i;
    v12 = v11 + v9;
    if ( !*(_BYTE *)(v11 + v9 + 366) )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(v12 + 16) + 264LL))(
             *(_QWORD *)(v12 + 16),
             *(_QWORD *)(v12 + 24),
             v5) < 0 )
      {
        if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x200) != 0 )
        {
          McTemplateU0xq_EventWriteTransfer(
            *(unsigned int *)(*(_QWORD *)(v12 + 16) + 40LL),
            &EVTDESC_DISPLAYSURFACE_REJECTCANDIDATE,
            *(unsigned int *)(*(_QWORD *)(v12 + 16) + 40LL) | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 40LL)) << 32),
            10);
        }
        v15 = v11 + *v3;
        detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::erase(
          (__int64 *)this + 11,
          &v16,
          &v15);
        goto LABEL_6;
      }
      COverlayContext::OverlayPlaneInfo::GetLocalClipRect(v12, &v17, (__int64)v8 + 152);
      (*(void (__fastcall **)(_QWORD, _EVENT_DATA_DESCRIPTOR *))(**(_QWORD **)this + 296LL))(*(_QWORD *)this, &v17);
      v13 = *(_QWORD *)(v12 + 16);
      LOBYTE(v14) = 1;
      *(_WORD *)(v12 + 366) = 257;
      (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 496LL))(v13, 2LL, v14);
    }
    ++i;
LABEL_6:
    v7 = *((_QWORD *)this + 12);
  }
  if ( v7 != v9 )
  {
    detail::vector_facade<COverlayContext::OverlayPlaneInfo,detail::buffer_impl<COverlayContext::OverlayPlaneInfo,16,1,detail::liberal_expansion_policy>>::swap(
      v1,
      (__int64 *)this + 11);
  }
  if ( *((_BYTE *)this + 19088) && !*((_BYTE *)this + 19208) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)this + 8LL) + 48LL))(*(_QWORD *)this + 8LL);
  }
  return 0LL;
}
