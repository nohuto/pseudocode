/*
 * XREFs of ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callers:
 *     ?WinMain@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAHH@Z
 * Callees:
 *     ??0_lambda_a1abafb90744ae9b01c4cbc40f730f27_@@QEAA@PEAV?$SimpleVectorIterator@UEventRegistrationToken@@V?$Vector@UEventRegistrationToken@@UEventRegistrationTokenEqual@Internal@Devices@Media@Windows@@UPodLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@UEventRegistrationToken@@@3Collections@Foundation@6@@Internal@Collections@Foundation@Windows@@UPodLifetimeTraits@XWinRT@@UIntVersionTag@8@$0A@@Internal@Collections@Foundation@Windows@@AEAPEAUEventRegistrationToken@@@Z
 *     ?PostMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     _lambda_29a295f24fb795ae86329e868208ab38_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ATL::CAtlExeModuleT<CAudioDGModule>::Run(CAudioDGModule *this, int a2)
{
  __int64 *v3; // rax
  void *v4; // rdx
  wil::details *v5; // rcx
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = _lambda_a1abafb90744ae9b01c4cbc40f730f27_::_lambda_a1abafb90744ae9b01c4cbc40f730f27_(
         v7,
         (__int64)this,
         (__int64)&v8);
  *((_DWORD *)this + 28) = lambda_29a295f24fb795ae86329e868208ab38_::operator()(v3);
  v5 = (wil::details *)*((_QWORD *)this + 16);
  if ( v5 )
  {
    wil::details::SetEvent(v5, v4);
  }
  result = *((unsigned int *)this + 28);
  if ( (_DWORD)result )
  {
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  else
  {
    CAudioDGModule::RunMessageLoop((HANDLE *)this, (__int64)v4);
  }
  return CAudioDGModule::PostMessageLoop(this);
}
