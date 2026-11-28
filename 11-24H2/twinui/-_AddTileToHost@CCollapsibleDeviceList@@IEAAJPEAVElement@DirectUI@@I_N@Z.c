/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x1803B4454
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B1B60 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1800C9194 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ @ 0x1801575F0 (-EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        char a4)
{
  DirectUI::Element *v7; // rsi
  int v8; // ebx
  void *v10[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( a4 )
  {
    v7 = *this;
    v10[0] = 0LL;
    v8 = DirectUI::DuiPVLTrigger::EnsureObject(v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, DirectUI::Element *, _QWORD, int, _QWORD))(*(_QWORD *)v10[0] + 32LL))(
             v10[0],
             a2,
             v7,
             a3,
             1,
             0LL);
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v10);
  }
  else
  {
    v8 = DirectUI::Element::SetLayoutPos(a2, 1);
    if ( v8 >= 0 )
      return (unsigned int)DirectUI::Element::Insert(*this, a2, a3);
  }
  return (unsigned int)v8;
}
