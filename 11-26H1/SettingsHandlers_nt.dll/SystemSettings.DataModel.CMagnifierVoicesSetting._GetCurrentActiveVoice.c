/*
 * XREFs of ?_GetCurrentActiveVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXXZ
 *     ?GetValue@CMagnifierVoicesSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z
 *     ?HandleNotification@CMagnifierVoicesSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_FindVoice@CMagnifierVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetCurrentActiveVoice@CMagnifierVoicesSingleton@DataModel@SystemSettings@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierVoicesSetting::_GetCurrentActiveVoice(
        SystemSettings::DataModel::CMagnifierVoicesSetting *this,
        unsigned __int16 **a2)
{
  const WCHAR ***v4; // rdi
  unsigned __int16 *v5; // rbx
  const WCHAR **v6; // rax
  unsigned int v7; // edi
  BSTR v8; // rcx
  BSTR pbstr; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp+10h] BYREF

  SystemSettings::DataModel::CMagnifierVoicesSingleton::GetCurrentActiveVoice((unsigned __int16 *)this, &pbstr);
  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 41);
  v4 = (const WCHAR ***)((char *)this + 288);
  v5 = 0LL;
  if ( SysStringLen(pbstr) )
  {
    *v4 = SystemSettings::DataModel::CMagnifierVoicesSetting::_FindVoice(this, pbstr, 0);
  }
  v6 = *v4;
  if ( !*v4 )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 38) )
    {
      v6 = (const WCHAR **)**((_QWORD **)this + 37);
      *v4 = v6;
    }
  }
  v7 = v6 == 0LL ? 0x8000000A : 0;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  if ( a2 )
  {
    if ( SysStringLen(pbstr) )
    {
      v8 = pbstr;
      pbstr = 0LL;
      v5 = v8;
    }
    *a2 = v5;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&pbstr);
  return v7;
}
