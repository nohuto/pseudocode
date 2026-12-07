/*
 * XREFs of ?_SetNotificationTexts@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@WRL@Microsoft@@PEAUHSTRING__@@1@Z
 * Callers:
 *     ?_CreateAndShowNotification@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@PEAUNotificationData@@@Z
 * Callees:
 *     ?_XmlCreateTextNode@StoreFrontNotificationHelper@@AEAAJV?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@V?$ComPtr@UIXmlDocument@Dom@Xml@Data@Windows@@@34@PEAUHSTRING__@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?TraceLoggingInfo@StoreFrontHelperTelemetry@@SAXPEBDZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall StoreFrontNotificationHelper::_SetNotificationTexts(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, __int64 *); // rbx
  unsigned int v10; // eax
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, _QWORD); // rdi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD); // rdi
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-48h] BYREF
  __int64 v20; // [rsp+30h] [rbp-40h] BYREF
  __int64 v21; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h]

  if ( a3 )
  {
    v8 = *a2;
    v19 = 0;
    v20 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v8 + 128LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"text", 5u, 4u);
    v7 = v9(v8, v24, &v20);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 48LL))(v20, &v19);
      if ( v7 >= 0 )
      {
        v10 = v19;
        if ( !v19 )
        {
          goto LABEL_12;
        }
        v11 = v20;
        v18 = 0LL;
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v20 + 56LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        v7 = v12(v11, 0LL, &v18);
        if ( v7 >= 0 )
        {
          v21 = *a2;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
          v13 = v18;
          v22 = v18;
          if ( v18 )
          {
            ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[1])(v18);
          }
          v7 = StoreFrontNotificationHelper::_XmlCreateTextNode(v13, (__int64 *)&v22, &v21, a3);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        if ( v7 >= 0 )
        {
          v10 = v19;
LABEL_12:
          if ( v10 <= 1 || !a4 )
          {
            goto LABEL_20;
          }
          v14 = v20;
          v18 = 0LL;
          v15 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v20 + 56LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          v7 = v15(v14, 1LL, &v18);
          if ( v7 >= 0 )
          {
            v21 = *a2;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v21);
            v16 = v18;
            v22 = v18;
            if ( v18 )
            {
              ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v18)[1])(v18);
            }
            StoreFrontNotificationHelper::_XmlCreateTextNode(v16, (__int64 *)&v22, &v21, a4);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
          if ( v7 >= 0 )
          {
            goto LABEL_20;
          }
        }
      }
    }
    StoreFrontHelperTelemetry::TraceLoggingInfo("_SetNotificationTexts failed! with 0x%x", v7);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v20);
    goto LABEL_21;
  }
  v7 = -2147024809;
LABEL_21:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a2);
  return (unsigned int)v7;
}
