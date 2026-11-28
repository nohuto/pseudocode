/*
 * XREFs of ?GetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800D7390
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18005AF0C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180064FF8 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800DC004 (-_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::GetValue(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  unsigned int v4; // r8d
  int CurrentActiveVoice; // edi
  unsigned int v6; // r8d
  const WCHAR **Ptr; // rax
  const WCHAR *v8; // rcx
  unsigned int v9; // r8d
  BSTR pbstr; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v12; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  if ( LODWORD(this[35].Ptr) )
  {
    pbstr = 0LL;
    CurrentActiveVoice = SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
                           (SystemSettings::DataModel::CMagnifierVoicesSetting *)this,
                           (unsigned __int16 **)&pbstr);
    if ( CurrentActiveVoice < 0 )
    {
      if ( SysStringLen(pbstr) )
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(pbstr, a2, v9);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockShared(&v12, this + 48);
      Ptr = (const WCHAR **)this[36].Ptr;
      if ( Ptr )
      {
        v8 = Ptr[3];
        if ( !v8 || !*v8 )
          v8 = *Ptr;
        CurrentActiveVoice = SystemSettings::DataModel::PropValueHelper::CreateString(v8, a2, v6);
      }
      else
      {
        CurrentActiveVoice = -2147467259;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v12);
    }
    SysFreeString(pbstr);
  }
  else
  {
    (*((void (__fastcall **)(RTL_SRWLOCK *, RTL_SRWLOCK *))this->Ptr + 36))(this, this);
    return (unsigned int)SystemSettings::DataModel::PropValueHelper::CreateString(&LocaleName, a2, v4);
  }
  return (unsigned int)CurrentActiveVoice;
}
