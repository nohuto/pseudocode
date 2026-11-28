/*
 * XREFs of ?HandleNotification@CInboxATRunningStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18003D090
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800501AC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1800511F8 (--$InvokeDelegates@V_lambda_204e1d9f08ed4b7fb7d27102477ce16b_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180051370 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalAddRef@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ @ 0x18005BF64 (-InternalAddRef@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CInboxATRunningStateSetting::HandleNotification(__int64 a1, int a2)
{
  RTL_SRWLOCK *v2; // rdi
  char v3; // bl
  RTL_SRWLOCK *v4; // rsi
  HRESULT v5; // eax
  int v6; // edx
  unsigned int v7; // r8d
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r9
  PVOID Ptr; // r8
  __int64 v12; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp-40h] BYREF
  HSTRING v15; // [rsp+38h] [rbp-38h] BYREF
  PVOID v16; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  HSTRING string; // [rsp+60h] [rbp-10h] BYREF

  v2 = (RTL_SRWLOCK *)(a1 - 208);
  if ( a2 == 1 )
  {
    v3 = *(_BYTE *)(a1 + 32);
    if ( v3 != (*((unsigned __int8 (__fastcall **)(__int64))v2->Ptr + 33))(a1 - 208) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged((SystemSettings::DataModel::CSettingBase *)v2, L"Value");
  }
  else if ( a2 == 2 )
  {
    v4 = v2 + 16;
    string = 0LL;
    v5 = WindowsCreateStringReference(L"Value", 5u, &hstringHeader, &string);
    if ( v5 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5, v6, v7);
      __debugbreak();
    }
    v15 = string;
    v14 = v2;
    v13[0] = &v14;
    v13[1] = &v15;
    v8 = 0LL;
    AcquireSRWLockExclusive(v2 + 17);
    Ptr = v4->Ptr;
    if ( v4->Ptr )
    {
      v16 = v4->Ptr;
      Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalAddRef(&v16, v9, Ptr, v10);
      v8 = v12;
    }
    if ( v2 != (RTL_SRWLOCK *)-136LL )
      ReleaseSRWLockExclusive(v2 + 17);
    if ( v8 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_204e1d9f08ed4b7fb7d27102477ce16b_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
        v13,
        v8,
        v4);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v8);
    }
  }
}
