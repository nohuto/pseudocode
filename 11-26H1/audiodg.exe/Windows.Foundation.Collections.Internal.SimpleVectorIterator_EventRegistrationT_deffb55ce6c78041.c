/*
 * XREFs of ?get_HasCurrent@?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_DoWithInvalidationCheck@V_lambda_9835e5a99f3990437469a88b380ca07f_@@V_lambda_fbaa3f4cf77b88998a4b8377ed0953e1_@@@?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAAJAEBV_lambda_9835e5a99f3990437469a88b380ca07f_@@AEBV_lambda_fbaa3f4cf77b88998a4b8377ed0953e1_@@@Z
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<EventRegistrationToken,Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>,XWinRT::PodLifetimeTraits,XWinRT::IntVersionTag,0>::get_HasCurrent(
        __int64 a1,
        _BYTE *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // r9
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF
  _BYTE *v6; // [rsp+48h] [rbp+10h] BYREF
  _BYTE **v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a2;
  *a2 = 0;
  v7 = &v6;
  v2 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(v5, (__int64)&v6, a1);
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<EventRegistrationToken,Windows::Foundation::Collections::Internal::Vector<EventRegistrationToken,Windows::Media::Devices::Internal::EventRegistrationTokenEqual,XWinRT::PodLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<EventRegistrationToken>>,XWinRT::PodLifetimeTraits,XWinRT::IntVersionTag,0>::_DoWithInvalidationCheck<_lambda_9835e5a99f3990437469a88b380ca07f_,_lambda_fbaa3f4cf77b88998a4b8377ed0953e1_>(
           v3,
           (__int64)v2,
           &v7);
}
