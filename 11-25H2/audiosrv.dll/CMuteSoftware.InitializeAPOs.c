/*
 * XREFs of ?InitializeAPOs@CMuteSoftware@@UEAAJ_KIPEAPEAUIAudioProcessingObject@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_com_query_to@UIAudioMuteAPO@@AEAPEAUIAudioProcessingObject@@@wil@@YA_NAEAPEAUIAudioProcessingObject@@PEAPEAUIAudioMuteAPO@@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Release@?$CComPtrBase@UIPart@@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMuteSoftware::InitializeAPOs(
        CMuteSoftware *this,
        __int64 a2,
        unsigned int a3,
        struct IAudioProcessingObject **a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned int v11; // ebx
  bool v12; // zf
  int v13; // eax
  const char *v15; // [rsp+28h] [rbp-30h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v16 = v4;
  if ( !a3 )
  {
    goto LABEL_9;
  }
  v8 = 0LL;
  do
  {
    ATL::CComPtrBase<IPart>::Release((_QWORD *)this + 6);
    if ( wil::try_com_query_to<IAudioMuteAPO,IAudioProcessingObject * &>(&a4[v8], (__int64)this + 48) )
    {
      break;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < a3 );
  v10 = *((_QWORD *)this + 6);
  if ( v10 )
  {
    v12 = *((_DWORD *)this + 6) == 0;
    v18 = 50000LL;
    LOBYTE(v9) = !v12;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v10 + 32LL))(
            v10,
            v9,
            0LL,
            1LL,
            &v18);
    v11 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        898LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_10;
    }
LABEL_9:
    v11 = 0;
    goto LABEL_10;
  }
  v11 = -2147467262;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    894LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
    (const char *)0x80004002LL,
    (unsigned __int64)"CMuteSoftware::InitializeAPOs: IAudioMuteAPO interface is not present on any APO!",
    v15);
LABEL_10:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
  return v11;
}
