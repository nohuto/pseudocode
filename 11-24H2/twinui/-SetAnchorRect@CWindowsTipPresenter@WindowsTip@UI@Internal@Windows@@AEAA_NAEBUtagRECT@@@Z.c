/*
 * XREFs of ?SetAnchorRect@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAA_NAEBUtagRECT@@@Z @ 0x180332CC4
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x180330AFC (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x18033573C (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJP.c)
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::SetAnchorRect(
        RTL_SRWLOCK *this,
        const struct tagRECT *a2)
{
  RECT *v3; // rsi
  bool v4; // bl
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (RECT *)&this[64];
  wil::AcquireSRWLockExclusive(&v6, this + 67);
  v4 = 0;
  if ( !EqualRect(a2, v3) )
    v4 = CopyRect(v3, a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  return v4;
}
