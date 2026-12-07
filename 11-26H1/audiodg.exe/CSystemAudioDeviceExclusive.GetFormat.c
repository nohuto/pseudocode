/*
 * XREFs of ?GetFormat@CSystemAudioDeviceExclusive@@UEAAJ_KPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_CRITICAL_SECTION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Ds
 */

__int64 __fastcall CSystemAudioDeviceExclusive::GetFormat(
        CSystemAudioDeviceExclusive *this,
        __int64 a2,
        struct tWAVEFORMATEX **a3)
{
  __int64 v5; // rcx
  int v6; // ebx
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h]
  GUID ActivityId; // [rsp+48h] [rbp-20h] BYREF

  v9 = *(_OWORD *)((char *)this + 104);
  *(_QWORD *)&ActivityId.Data1 = v9;
  *(_QWORD *)ActivityId.Data4 = *((_QWORD *)this + 14);
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v5 = *((_QWORD *)this + 11);
  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v6 = (*(__int64 (__fastcall **)(__int64, struct tWAVEFORMATEX **))(*(_QWORD *)v5 + 24LL))(v5, a3);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::reset(
    &v8,
    0LL);
  if ( v6 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        (__int64)&WPP_72ac181e090833d83004babb07cb88df_Traceguids,
        v6,
        "CSystemAudioDeviceExclusive::GetFormat");
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceExclusive::GetFormat", 423, v6);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v8);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v6;
}
