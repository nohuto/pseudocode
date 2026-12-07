/*
 * XREFs of ?GetFormat@CSystemAudioDeviceSharedBase@@UEAAJ_KPEAPEAUtWAVEFORMATEX@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetFormat(
        CSystemAudioDeviceSharedBase *this,
        __int64 a2,
        struct tWAVEFORMATEX **a3)
{
  __int64 v5; // rcx
  __int64 v6; // rdx
  int v7; // ebx
  _RTL_CRITICAL_SECTION *v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  GUID ActivityId; // [rsp+38h] [rbp-20h] BYREF

  v10 = *(_OWORD *)((char *)this + 104);
  *(_QWORD *)&ActivityId.Data1 = v10;
  *(_QWORD *)ActivityId.Data4 = *((_QWORD *)this + 14);
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v5 = *((_QWORD *)this + 23);
  v6 = *((_QWORD *)this + 21);
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v7 = (*(__int64 (__fastcall **)(__int64, __int64, struct tWAVEFORMATEX **))(*(_QWORD *)v5 + 104LL))(v5, v6, a3);
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
        v7);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::GetFormat", 439, v7);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v9);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v7;
}
