/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCollapsibleDeviceList::_AddTileToHost(
        CCollapsibleDeviceList *this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        char a4)
{
  __int64 v7; // rsi
  int v8; // ebx
  void *v10[3]; // [rsp+40h] [rbp-18h] BYREF

  if ( a4 )
  {
    v7 = *(_QWORD *)this;
    v10[0] = 0LL;
    v8 = DirectUI::DuiPVLTrigger::EnsureObject(v10);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, struct DirectUI::Element *, __int64, _QWORD, int, _QWORD))(*(_QWORD *)v10[0] + 32LL))(
             v10[0],
             a2,
             v7,
             a3,
             1,
             0LL);
    }
    DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)v10);
  }
  else
  {
    v8 = DirectUI::Element::SetLayoutPos((__int64)a2, 1LL);
    if ( v8 >= 0 )
    {
      return (unsigned int)DirectUI::Element::Insert(*(_QWORD *)this, (__int64)a2, a3);
    }
  }
  return (unsigned int)v8;
}
