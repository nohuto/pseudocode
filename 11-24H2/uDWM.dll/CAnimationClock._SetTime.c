/*
 * XREFs of ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?End@CAnimationClock@@QEAAJXZ
 *     ?SetTime@CAnimationClock@@QEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??$?9V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@YA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@0@$$T@Z
 *     ??4?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$T@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi@@@details@wil@@QEAA_NXZ
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?_SetTimeToNextFrame@CAnimationClock@@AEAAJPEBT_LARGE_INTEGER@@PEAT2@@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?s_GetElapsedMillsecondsFromTime@CAnimationClock@@CA_JPEBT_LARGE_INTEGER@@@Z
 *     McTemplateU0ji_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationClock::_SetTime(union _LARGE_INTEGER *a1, int a2, const union _LARGE_INTEGER *a3)
{
  LONGLONG ElapsedMillsecondsFromTime; // rax
  __int64 v7; // r9
  int Frame; // ebx
  void **v9; // rcx
  CAnimationClock *v10; // rcx
  int v11; // eax
  __int64 v13; // rcx
  union _LARGE_INTEGER *v14; // r8
  union _LARGE_INTEGER *v15; // r14
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LONGLONG v18; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 )
  {
    ElapsedMillsecondsFromTime = CAnimationClock::s_GetElapsedMillsecondsFromTime(a3);
    v7 = -ElapsedMillsecondsFromTime;
    if ( ElapsedMillsecondsFromTime > 0 )
    {
      v7 = ElapsedMillsecondsFromTime;
    }
    if ( v7 > 5000 )
    {
      return (unsigned int)-2147024809;
    }
  }
  if ( !a2 )
  {
    if ( ((a1[10].LowPart - 1) & 0xFFFFFFFD) == 0 )
    {
      v18 = 0LL;
      if ( a3 )
      {
        v14 = a1 + 11;
      }
      else
      {
        v14 = (union _LARGE_INTEGER *)&v18;
      }
      v15 = a1 + 11;
      Frame = CAnimationClock::_SetTimeToNextFrame((CAnimationClock *)a1, a3, v14);
      if ( Frame >= 0 )
      {
        Frame = CAnimationClock::_SetState((__int64)a1, 2u);
        if ( !a3 )
        {
          v15->QuadPart = v18;
        }
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0ji_EtwEventWriteTransfer(v16, &UdwmAnimationClock_Start, (__int64)&a1[15], v15->QuadPart);
        }
      }
      return (unsigned int)Frame;
    }
    return (unsigned int)-2147019873;
  }
  if ( a2 == 1 )
  {
    if ( a1[10].LowPart - 1 <= 3 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SynchronizedLayoutPublicApi>::GetImpl'::`2'::impl) )
      {
        v9 = (void **)&a1[14];
      }
      else
      {
        if ( !wil::operator!=<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((union _LARGE_INTEGER *)&a1[14].QuadPart) )
        {
          goto LABEL_16;
        }
        v11 = NtDCompositionCommitSynchronizationObject(a1[14].QuadPart);
        if ( v11 < 0 )
        {
          return wil::details::in1diag3::Return_NtStatus(
                   retaddr,
                   (void *)0x1E9,
                   (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
                   (const char *)(unsigned int)v11);
        }
        v9 = (void **)&a1[14];
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator=(v9);
LABEL_16:
      Frame = CAnimationClock::_SetTimeToNextFrame(v10, a3, a1 + 12);
      if ( Frame >= 0 )
      {
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0ji_EtwEventWriteTransfer(v13, &UdwmAnimationClock_Cancel, (__int64)&a1[15], a1[12].QuadPart);
        }
        return (unsigned int)CAnimationClock::_SetState((__int64)a1, 5u);
      }
      return (unsigned int)Frame;
    }
    return (unsigned int)-2147019873;
  }
  return (unsigned int)-2147024809;
}
