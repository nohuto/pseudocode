/*
 * XREFs of ?IndexOf@?$SimpleVectorView@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@UEAAJUEventRegistrationToken@@PEAIPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Do@V_lambda_2640ecc7f56c7293f4389496837e9e14_@@V_lambda_055710efcf6058e7d814ae5fc8de4768_@@@?$InvalidationChecker@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UIntVersionTag@XWinRT@@@detail@XWinRT@@QEAAJPEAV?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@AEBV_lambda_2640ecc7f56c7293f4389496837e9e14_@@AEBV_lambda_055710efcf6058e7d814ae5fc8de4768_@@@Z
 *     ??0_lambda_2640ecc7f56c7293f4389496837e9e14_@@QEAA@PEAV?$SimpleVectorView@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAUEventRegistrationToken@@AEAPEAIAEAPEAE@Z
 */

__int64 Windows::Foundation::Collections::Internal::SimpleVectorView<EventRegistrationToken,Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>,XWinRT::PodLifetimeTraits,XWinRT::IntVersionTag,0>::IndexOf(
        __int64 a1,
        ...)
{
  _QWORD *v1; // rax
  __int64 v2; // rdx
  _QWORD v4[2]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v5[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v6; // [rsp+78h] [rbp+18h] BYREF
  va_list va; // [rsp+78h] [rbp+18h]
  _DWORD *v8; // [rsp+80h] [rbp+20h] BYREF
  va_list va1; // [rsp+80h] [rbp+20h]
  _BYTE *v10; // [rsp+88h] [rbp+28h] BYREF
  va_list va2; // [rsp+88h] [rbp+28h]
  va_list va3; // [rsp+90h] [rbp+30h] BYREF

  va_start(va3, a1);
  va_start(va2, a1);
  va_start(va1, a1);
  va_start(va, a1);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _DWORD *);
  va_copy(va3, va2);
  v10 = va_arg(va3, _BYTE *);
  *v8 = 0;
  *v10 = 0;
  va_copy((va_list)v4, va1);
  va_copy((va_list)&v4[1], va2);
  v1 = _lambda_2640ecc7f56c7293f4389496837e9e14_::_lambda_2640ecc7f56c7293f4389496837e9e14_(
         v5,
         a1,
         (__int64)va,
         (__int64)va1,
         (__int64)va2);
  return XWinRT::detail::InvalidationChecker<Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>,XWinRT::IntVersionTag>::Do<_lambda_2640ecc7f56c7293f4389496837e9e14_,_lambda_055710efcf6058e7d814ae5fc8de4768_>(
           (unsigned int *)(v2 + 48),
           *(_QWORD *)(v2 + 40),
           (_QWORD **)v1,
           (__int64)v4);
}
