/*
 * XREFs of ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z
 * Callers:
 *     ?EnsureMyPeopleSettingsBroker@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJXZ
 * Callees:
 *     ??0?$__func@V_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@$$A6AJK@Z@__function@wistd@@QEAA@$$QEAV_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_@@@Z
 *     ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 *     ??_9IUserWatcher@System@Windows@@$BFA@AA
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 SmartCookie::Register<IMyPeopleSettingsBroker,long (IMyPeopleSettingsBroker::*)(IMyPeopleSettingsListener *,unsigned long *),long (IMyPeopleSettingsBroker::*)(unsigned long),SystemSettings::Taskbar::TaskbarSettingsSingleton *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  if ( *(_DWORD *)(a1 + 120) )
  {
    v5 = -2147019873;
    v6 = 41LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(retaddr, v6, (__int64)"shell\\inc\\SmartCookie.h", (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 =  Windows::System::IUserWatcher::`vcall'{80,{flat}}(a2, (__int64)&qword_1803AAF88);
  if ( v5 < 0 )
  {
    v6 = 42LL;
    goto LABEL_3;
  }
  v10 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)va);
  v8[0] = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v8);
  v8[1] = (__int64) Windows::System::IUserWatcher::`vcall'{88,{flat}};
  wistd::function<long (unsigned long)>::operator=(a1);
  *(_QWORD *)(a1 + 112) = wistd::__function::__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>::__func<_lambda_9b0b401bd0ab35d9d674a34f0456b1a4_,long (unsigned long)>(
                            (_QWORD *)(a1 + 8),
                            v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va);
  return 0LL;
}
