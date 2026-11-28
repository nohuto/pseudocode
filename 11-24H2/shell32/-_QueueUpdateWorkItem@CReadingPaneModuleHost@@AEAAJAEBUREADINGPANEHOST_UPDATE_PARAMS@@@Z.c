/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleHost@@AEAAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@@Z @ 0x18009F3D8
 * Callers:
 *     ?Update@CReadingPaneModuleHost@@QEAAXH_N@Z @ 0x18022EDBC (-Update@CReadingPaneModuleHost@@QEAAXH_N@Z.c)
 * Callees:
 *     ?CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18009F520 (-CreateInstance@CReadingPaneHostUpdateWorkItem@@SAJAEBUREADINGPANEHOST_UPDATE_PARAMS@@PEAPEAUIFr.c)
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x1800A06A0 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800A23A8 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleHost::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANEHOST_UPDATE_PARAMS *a2)
{
  HRESULT Instance; // ebx
  void (*v5)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  void *v8; // [rsp+38h] [rbp-18h] BYREF

  v8 = 0LL;
  ppvOut = 0LL;
  Instance = IUnknown_QueryService(this[44], &IID_IFrameManager, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
  if ( Instance >= 0 )
  {
    Instance = IUnknown_QueryObject(
                 (struct IUnknown *)ppvOut,
                 &OID_FrameTaskManager,
                 &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                 &v8);
    v5 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
    if ( (char *)v5 == (char *)CDUIViewFrame::Release )
      CDUIViewFrame::Release((CDUIViewFrame *)ppvOut);
    else
      v5();
  }
  if ( Instance >= 0 )
  {
    ppvOut = 0LL;
    Instance = CReadingPaneHostUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&ppvOut);
    if ( Instance >= 0 )
    {
      IUnknown_Set(this + 46, (IUnknown *)ppvOut);
      Instance = (*(__int64 (__fastcall **)(void *, void *, void *, __int64))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   ppvOut,
                   &TOID_ReadingPaneHostUpdateTask,
                   1LL);
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v8 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)Instance;
}
