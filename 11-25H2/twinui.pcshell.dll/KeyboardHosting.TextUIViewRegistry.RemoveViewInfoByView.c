/*
 * XREFs of ?RemoveViewInfoByView@TextUIViewRegistry@KeyboardHosting@@QEAA?AV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?OnViewDestroyedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Move_unchecked@PEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@PEAV12@@std@@YAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@0@PEAV10@00@Z
 *     ??4?$shared_ptr@UKBViewInfo@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall KeyboardHosting::TextUIViewRegistry::RemoveViewInfoByView(
        KeyboardHosting::TextUIViewRegistry *this,
        _QWORD *a2,
        struct IUnknown *a3)
{
  int PrimaryViewId_NoLock; // r14d
  __int64 *v7; // rbx
  __int64 *v8; // rbp
  struct IUnknown *v9; // rcx
  std::_Ref_count_base *v10; // rcx
  RTL_SRWLOCK *v12; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+10h]

  v13 = a2;
  *a2 = 0LL;
  a2[1] = 0LL;
  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this);
  PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock(this);
  v7 = (__int64 *)*((_QWORD *)this + 1);
  v8 = (__int64 *)*((_QWORD *)this + 2);
  while ( v7 != v8 )
  {
    v9 = *(struct IUnknown **)(*v7 + 56);
    if ( v9 )
    {
      if ( (unsigned int)SHIsSameObject(v9, a3) )
      {
        break;
      }
    }
    v7 += 2;
  }
  if ( v7 != *((__int64 **)this + 2) )
  {
    std::shared_ptr<KBViewInfo>::operator=(a2, v7);
    std::_Move_unchecked<std::shared_ptr<KeyboardHosting::TextUIViewInfo> *,std::shared_ptr<KeyboardHosting::TextUIViewInfo> *>(
      v7 + 2,
      *((__int64 **)this + 2),
      v7);
    v10 = *(std::_Ref_count_base **)(*((_QWORD *)this + 2) - 8LL);
    if ( v10 )
    {
      std::_Ref_count_base::_Decref(v10);
    }
    *((_QWORD *)this + 2) -= 16LL;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
  if ( *a2 )
  {
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged((RTL_SRWLOCK *)this, PrimaryViewId_NoLock);
  }
  return a2;
}
