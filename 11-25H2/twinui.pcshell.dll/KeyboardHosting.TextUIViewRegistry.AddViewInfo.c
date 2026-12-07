/*
 * XREFs of ?AddViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAA_NV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@?$vector@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@V?$allocator@V?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@1@QEAV21@$$QEAV21@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPrimaryViewId_NoLock@TextUIViewRegistry@KeyboardHosting@@AEBAIXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?PublishPrimaryViewIdIfChanged@TextUIViewRegistry@KeyboardHosting@@AEBAXI@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=2
char __fastcall KeyboardHosting::TextUIViewRegistry::AddViewInfo(RTL_SRWLOCK *this, _QWORD *a2)
{
  char v4; // si
  int PrimaryViewId_NoLock; // r12d
  char *Ptr; // r14
  char *v7; // r15
  struct IUnknown *v8; // rcx
  struct IUnknown *v9; // rdx
  char *v10; // rdx
  std::_Ref_count_base *v11; // rcx
  RTL_SRWLOCK *v13; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+58h] [rbp+10h]

  v14 = a2;
  v4 = 0;
  wil::AcquireSRWLockExclusive(&v13, this);
  PrimaryViewId_NoLock = KeyboardHosting::TextUIViewRegistry::GetPrimaryViewId_NoLock((KeyboardHosting::TextUIViewRegistry *)this);
  Ptr = (char *)this[1].Ptr;
  v7 = (char *)this[2].Ptr;
  while ( Ptr != v7 )
  {
    v8 = *(struct IUnknown **)(*(_QWORD *)Ptr + 56LL);
    if ( v8 )
    {
      v9 = *(struct IUnknown **)(*a2 + 56LL);
      if ( v9 )
      {
        if ( (unsigned int)SHIsSameObject(v8, v9) )
        {
          goto LABEL_11;
        }
      }
    }
    Ptr += 16;
  }
  v10 = (char *)this[2].Ptr;
  if ( v10 == this[3].Ptr )
  {
    std::vector<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>::_Emplace_reallocate<std::shared_ptr<KeyboardHosting::TextUIViewInfo>>(
      &this[1].Ptr,
      v10,
      a2);
  }
  else
  {
    *(_QWORD *)v10 = 0LL;
    *((_QWORD *)v10 + 1) = 0LL;
    *(_QWORD *)v10 = *a2;
    *((_QWORD *)v10 + 1) = a2[1];
    *a2 = 0LL;
    a2[1] = 0LL;
    this[2].Ptr = (char *)this[2].Ptr + 16;
  }
  v4 = 1;
LABEL_11:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  if ( v4 )
  {
    KeyboardHosting::TextUIViewRegistry::PublishPrimaryViewIdIfChanged(this, PrimaryViewId_NoLock);
  }
  v11 = (std::_Ref_count_base *)a2[1];
  if ( v11 )
  {
    std::_Ref_count_base::_Decref(v11);
  }
  return v4;
}
