/*
 * XREFs of ?WindowEnterpriseIdChanged@EDPNotificationHost@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22_____lambda_4eac433ba236deffb381b6a9968cdb22___
 */

__int64 __fastcall EDPNotificationHost::WindowEnterpriseIdChanged(RTL_SRWLOCK *this, __int64 a2)
{
  int CallbackArray; // eax
  unsigned int Ptr_high; // edi
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 v10[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct IObjectArray *v12; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  v12 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  CallbackArray = CGITRegistrationList::GetCallbackArray(this + 8, &v12);
  if ( CallbackArray >= 0 )
  {
    v10[0] = (__int64)v12;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v10);
    v10[1] = a2;
    Ptr_high = HIDWORD(this[7].Ptr);
    v6 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4eac433ba236deffb381b6a9968cdb22_____lambda_4eac433ba236deffb381b6a9968cdb22___(
           &v13,
           (volatile signed __int32 *)v10);
    v7 = (__int64)*v6;
    *v6 = 0LL;
    v8 = v13;
    v14 = v7;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v8);
    }
    SHTaskPoolQueueTask(3LL, 2LL, Ptr_high, 0LL, v7, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v10);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      348LL,
      (__int64)"shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
      (const char *)(unsigned int)CallbackArray);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return 0LL;
}
