/*
 * XREFs of ?_QueueUpdateWorkItem@CReadingPaneModuleInner@@IEAAJAEBUREADINGPANE_UPDATE_PARAMS@@@Z
 * Callers:
 *     ?_Update@CReadingPaneModuleInner@@IEAAJXZ
 * Callees:
 *     ?CreateInstance@CReadingPaneUpdateWorkItem@@SAJAEBUREADINGPANE_UPDATE_PARAMS@@PEAPEAUIFrameWorkItem@@@Z
 *     ?IUnknown_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z
 *     ?Release@CDUIViewFrame@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CReadingPaneModuleInner::_QueueUpdateWorkItem(
        IUnknown **this,
        const struct READINGPANE_UPDATE_PARAMS *a2)
{
  int Instance; // ebx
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
    {
      CDUIViewFrame::Release((CDUIViewFrame *)ppvOut);
    }
    else
    {
      v5();
    }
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
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  if ( v8 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)Instance;
}
