/*
 * XREFs of ?CreatePowerReferenceSubBlocker@CSleepStudyPowerReferenceManager@@QEAAJPEAVCVADServer@@PEAV?$shared_ptr@VCSleepStudyPowerReference@@@std@@@Z
 * Callers:
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 * Callees:
 *     ??$make_shared@VCSleepStudyPowerReference@@$$V@std@@YA?AV?$shared_ptr@VCSleepStudyPowerReference@@@0@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SLEEPSTUDY_BLOCKER@@P6AJPEAU1@@Z$1?SleepstudyHelperDestroyBlocker@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_SLEEPSTUDY_BLOCKER_BUILDER@@P6AJPEAU1@@Z$1?SleepstudyHelperDestroyBlockerBuilder@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetClientFriendlyName@CAudioStream@@QEAAPEBGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_SLEEPSTUDY_BLOCKER@@P6AJPEAU1@@Z$1?SleepstudyHelperDestroyBlocker@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_SLEEPSTUDY_BLOCKER@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wchar_t *ClientFriendlyName; // rax
  int BlockerFromGuid; // eax
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rdi
  std::_Ref_count_base *v12; // rbx
  std::_Ref_count_base *v13; // rcx
  int active; // eax
  __int64 result; // rax
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // edi
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+30h] [rbp-68h] BYREF
  __int64 v22; // [rsp+38h] [rbp-60h] BYREF
  __int64 *v23; // [rsp+40h] [rbp-58h] BYREF
  std::_Ref_count_base *v24; // [rsp+48h] [rbp-50h]
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-48h] BYREF
  __int128 v26; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  try
  {
    if ( !a1[1] || !*a1 )
    {
      return 0LL;
    }
    DestinationString = 0LL;
    ClientFriendlyName = CAudioStream::GetClientFriendlyName(*(CAudioStream **)(a2 + 176));
    RtlInitUnicodeString(&DestinationString, ClientFriendlyName);
    v26 = *(_OWORD *)(a2 + 256);
    LODWORD(v20) = 8;
    BlockerFromGuid = SleepstudyHelperCreateBlockerFromGuid(
                        *a1,
                        (__int64)(a1 + 2),
                        (__int64)&v26,
                        (__int64)&DestinationString,
                        v20,
                        (__int64)&v21,
                        0LL);
    if ( BlockerFromGuid < 0 )
    {
      v16 = wil::details::in1diag3::Return_NtStatus(
              retaddr,
              (void *)0xF4,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
              (const char *)(unsigned int)BlockerFromGuid);
      if ( v21 )
      {
        SleepstudyHelperDestroyBlockerBuilder();
      }
      result = v16;
    }
    else
    {
      v9 = SleepstudyHelperSetBlockerParentHandle(v21, a1[1]);
      if ( v9 < 0 )
      {
        v18 = wil::details::in1diag3::Return_NtStatus(
                retaddr,
                (void *)0xF6,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                (const char *)(unsigned int)v9);
        wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER_BUILDER *,long (*)(_SLEEPSTUDY_BLOCKER_BUILDER *),&long SleepstudyHelperDestroyBlockerBuilder(_SLEEPSTUDY_BLOCKER_BUILDER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER_BUILDER *,_SLEEPSTUDY_BLOCKER_BUILDER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER_BUILDER *,long (*)(_SLEEPSTUDY_BLOCKER_BUILDER *),&long SleepstudyHelperDestroyBlockerBuilder(_SLEEPSTUDY_BLOCKER_BUILDER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER_BUILDER *,_SLEEPSTUDY_BLOCKER_BUILDER *,0,std::nullptr_t>>(&v21);
        result = v18;
      }
      else
      {
        v22 = 0LL;
        v10 = SleepstudyHelperBuildBlocker(v21, (__int64)&v22);
        if ( v10 < 0 )
        {
          v17 = wil::details::in1diag3::Return_NtStatus(
                  retaddr,
                  (void *)0xF9,
                  (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                  (const char *)(unsigned int)v10);
          if ( v22 )
          {
            SleepstudyHelperDestroyBlocker();
          }
          if ( v21 )
          {
            SleepstudyHelperDestroyBlockerBuilder();
          }
          result = v17;
        }
        else
        {
          v21 = 0LL;
          std::make_shared<CSleepStudyPowerReference,>(&v23);
          v11 = v23;
          if ( v23 )
          {
            if ( v23 != &v22 )
            {
              wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>::reset(
                v23,
                v22);
              v22 = 0LL;
            }
            v12 = v24;
            if ( v24 )
            {
              _InterlockedIncrement((volatile signed __int32 *)v24 + 2);
              v12 = v24;
              v11 = v23;
            }
            *(_QWORD *)a3 = v11;
            v13 = *(std::_Ref_count_base **)(a3 + 8);
            *(_QWORD *)(a3 + 8) = v12;
            if ( v13 )
            {
              std::_Ref_count_base::_Decref(v13);
            }
            active = SleepstudyHelperBlockerActiveReference(**(_QWORD **)a3);
            if ( active >= 0 )
            {
              if ( v12 )
              {
                std::_Ref_count_base::_Decref(v12);
              }
              if ( v22 )
              {
                SleepstudyHelperDestroyBlocker();
              }
              if ( v21 )
              {
                SleepstudyHelperDestroyBlockerBuilder();
              }
              return 0LL;
            }
            v19 = wil::details::in1diag3::Return_NtStatus(
                    retaddr,
                    (void *)0x103,
                    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                    (const char *)(unsigned int)active);
            if ( v12 )
            {
              std::_Ref_count_base::_Decref(v12);
            }
            wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER *,long (*)(_SLEEPSTUDY_BLOCKER *),&long SleepstudyHelperDestroyBlocker(_SLEEPSTUDY_BLOCKER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER *,_SLEEPSTUDY_BLOCKER *,0,std::nullptr_t>>(&v22);
            wil::details::unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER_BUILDER *,long (*)(_SLEEPSTUDY_BLOCKER_BUILDER *),&long SleepstudyHelperDestroyBlockerBuilder(_SLEEPSTUDY_BLOCKER_BUILDER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER_BUILDER *,_SLEEPSTUDY_BLOCKER_BUILDER *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_SLEEPSTUDY_BLOCKER_BUILDER *,long (*)(_SLEEPSTUDY_BLOCKER_BUILDER *),&long SleepstudyHelperDestroyBlockerBuilder(_SLEEPSTUDY_BLOCKER_BUILDER *),wistd::integral_constant<unsigned __int64,0>,_SLEEPSTUDY_BLOCKER_BUILDER *,_SLEEPSTUDY_BLOCKER_BUILDER *,0,std::nullptr_t>>(&v21);
            result = v19;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              255LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
              (const char *)0x8007000ELL);
            if ( v24 )
            {
              std::_Ref_count_base::_Decref(v24);
            }
            if ( v22 )
            {
              SleepstudyHelperDestroyBlocker();
            }
            if ( v21 )
            {
              SleepstudyHelperDestroyBlockerBuilder();
            }
            result = 2147942414LL;
          }
        }
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x108,
                           (unsigned int)"avcore\\audiocore\\server\\audiosrv\\dll\\powerreference.cpp",
                           a4);
  }
  return result;
}
