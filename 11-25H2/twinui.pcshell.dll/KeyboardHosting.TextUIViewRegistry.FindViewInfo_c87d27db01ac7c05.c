/*
 * XREFs of ?FindViewInfo@TextUIViewRegistry@KeyboardHosting@@QEAAJPEAUIApplicationFrameWrapper@@AEAV?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@@Z
 * Callers:
 *     ?NotifyPositionAndSizeUpdateCompleted@TextUIController@KeyboardHosting@@QEAAJPEAUIApplicationFrame@@@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??4?$shared_ptr@UTextUIViewInfo@KeyboardHosting@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?IsValid@TextUIViewInfo@KeyboardHosting@@QEBA_NXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall KeyboardHosting::TextUIViewRegistry::FindViewInfo(RTL_SRWLOCK *a1, struct IUnknown *a2, __int64 *a3)
{
  _QWORD *Ptr; // rdi
  _QWORD *v7; // rbx
  struct IUnknown *v8; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&SRWLock, a1);
  Ptr = a1[1].Ptr;
  v7 = a1[2].Ptr;
  while ( Ptr != v7 )
  {
    if ( KeyboardHosting::TextUIViewInfo::IsValid((KeyboardHosting::TextUIViewInfo *)*Ptr) )
    {
      v8 = *(struct IUnknown **)(*Ptr + 64LL);
      if ( v8 )
      {
        if ( (unsigned int)SHIsSameObject(v8, a2) )
        {
          std::shared_ptr<KeyboardHosting::TextUIViewInfo>::operator=(a3, Ptr);
          if ( SRWLock )
          {
            ReleaseSRWLockShared(SRWLock);
          }
          return 0LL;
        }
      }
    }
    Ptr += 2;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return 2147943568LL;
}
