/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z @ 0x180013D70
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ @ 0x1800E4EBC (-_Update@CReadingPaneModuleInner@@IEAAJXZ.c)
 * Callees:
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x1800139E8 (-CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkI.c)
 *     ?Release@CDUIViewFrame@@UEAAKXZ @ 0x180015240 (-Release@CDUIViewFrame@@UEAAKXZ.c)
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x180016F18 (-IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleInner::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  HRESULT Instance; // ebx
  void (*v5)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-20h] BYREF
  void *v8; // [rsp+38h] [rbp-18h] BYREF

  v8 = 0LL;
  ppvOut = 0LL;
  Instance = IUnknown_QueryService(this[27], &IID_IFrameManager, &GUID_00000000_0000_0000_c000_000000000046, &ppvOut);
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
    Instance = CReadingPaneUpdateWorkItem::CreateInstance(a2, (struct IFrameWorkItem **)&ppvOut);
    if ( Instance >= 0 )
    {
      IUnknown_Set(this + 38, (IUnknown *)ppvOut);
      Instance = (*(__int64 (__fastcall **)(void *, IUnknown *, void *, __int64))(*(_QWORD *)v8 + 24LL))(
                   v8,
                   this[38],
                   &TOID_ReadingPaneUpdateTask,
                   1LL);
    }
    if ( ppvOut )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( v8 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)Instance;
}
