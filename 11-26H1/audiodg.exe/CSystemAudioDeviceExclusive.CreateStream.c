/*
 * XREFs of ?CreateStream@CSystemAudioDeviceExclusive@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUAUDIO_DEVICE_MODE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ValidateAudioStreamDirection@@YAJW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSystemAudioDeviceExclusive::CreateStream(
        CSystemAudioDeviceExclusive *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct AUDIO_DEVICE_MODE_DESCRIPTOR *a3,
        struct IUnknown *a4,
        struct IAudioGraphCallback *a5,
        struct SYSTEM_AUDIO_STREAM *a6)
{
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ecx
  unsigned __int64 v13; // r9
  HRESULT v14; // eax
  __int64 v15; // rdx
  HANDLE v16; // rbx
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int64 v19; // r9
  int v20; // eax
  int v21; // eax
  GUID v22; // xmm0
  __int64 v24; // [rsp+40h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION *v25; // [rsp+48h] [rbp-11h] BYREF
  void *v26; // [rsp+50h] [rbp-9h] BYREF
  __int64 v27; // [rsp+58h] [rbp-1h] BYREF
  __int128 v28; // [rsp+60h] [rbp+7h]
  GUID ActivityId; // [rsp+70h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+4Fh]

  v28 = *(_OWORD *)((char *)this + 104);
  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !a2 )
  {
    v9 = -2147467261;
    v10 = 278LL;
LABEL_47:
    v13 = v9;
    goto LABEL_48;
  }
  if ( a3 )
  {
    v10 = 279LL;
LABEL_46:
    v9 = -2147024809;
    goto LABEL_47;
  }
  if ( *((_QWORD *)a2 + 8) != *(_QWORD *)&GUID_00000000_0000_0000_0000_000000000000.Data1
    || *((_QWORD *)a2 + 9) != *(_QWORD *)GUID_00000000_0000_0000_0000_000000000000.Data4 )
  {
    v10 = 283LL;
    goto LABEL_46;
  }
  *((_DWORD *)a6 + 236) = 0;
  v11 = ValidateAudioStreamDirection(*(_DWORD *)a2);
  v9 = v11;
  if ( v11 < 0 )
  {
    v13 = (unsigned int)v11;
    v10 = 288LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
      (const char *)v13);
    goto LABEL_49;
  }
  if ( (unsigned int)(v12 - 2) <= 1 || *((_DWORD *)a2 + 82) )
  {
    v10 = 294LL;
    goto LABEL_46;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v25 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v24 = 0LL;
  v14 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 11))(
          *((_QWORD *)this + 11),
          &GUID_d4952f5a_a0b2_4cc4_8b82_9358488dd8ac,
          &v24);
  v9 = v14;
  if ( v14 < 0 )
  {
    v15 = 299LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
      (const char *)(unsigned int)v14);
LABEL_14:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
    CSAutoLock<1>::~CSAutoLock<1>(&v25);
    goto LABEL_49;
  }
  v14 = CoImpersonateClient();
  v9 = v14;
  if ( v14 < 0 )
  {
    v15 = 301LL;
    goto LABEL_13;
  }
  v16 = OpenProcess(0x40u, 0, *((_DWORD *)a2 + 3));
  v26 = v16;
  CoRevertToSelf();
  v17 = *((_QWORD *)a2 + 4);
  if ( (*((_DWORD *)this + 20) & 0x40000) != 0 )
  {
    if ( !v17 )
    {
      v18 = 318LL;
LABEL_20:
      v9 = -2005139379;
LABEL_21:
      v19 = v9;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
        (const char *)v19);
LABEL_23:
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v26);
      goto LABEL_14;
    }
    if ( v17 < *((_QWORD *)this + 28) || v17 > 50000000 )
    {
      v9 = -2005139386;
      v18 = 321LL;
      goto LABEL_21;
    }
    if ( v17 != *((_QWORD *)a2 + 3) )
    {
      v9 = -2005139371;
      v18 = 324LL;
      goto LABEL_21;
    }
  }
  else
  {
    if ( v17 && (v17 < *((_QWORD *)this + 28) || v17 > 50000000) )
    {
      v9 = -2005139386;
      v18 = 339LL;
      goto LABEL_21;
    }
    if ( *((_QWORD *)a2 + 3) > 0x2FAF080uLL )
    {
      v18 = 346LL;
      goto LABEL_20;
    }
  }
  v26 = 0LL;
  v20 = (*(__int64 (__fastcall **)(__int64, HANDLE))(*(_QWORD *)v24 + 48LL))(v24, v16);
  v9 = v20;
  if ( v20 < 0 )
  {
    v19 = (unsigned int)v20;
    v18 = 355LL;
    goto LABEL_22;
  }
  *((_DWORD *)a6 + 236) = 2;
  v27 = 0LL;
  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))v24)(v24, &GUID_44b2c783_5fa3_4983_9d74_9207de1f9e63, &v27);
  if ( v27 )
  {
    v21 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 64LL))(v27, (char *)a6 + 24);
    v9 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        364LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodeviceexclusive.cpp",
        (const char *)(unsigned int)v21);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v27);
      goto LABEL_23;
    }
  }
  if ( *(_DWORD *)a2 )
  {
    v22 = GUID_1fe45ed3_b842_4cf2_8df6_43e3d6d10e64;
  }
  else
  {
    v22 = GUID_20404060_f24f_4f89_84c6_8af80b0a17cb;
  }
  *(GUID *)a6 = v22;
  *((_DWORD *)a6 + 234) = 1;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v27);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v26);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v24);
  CSAutoLock<1>::~CSAutoLock<1>(&v25);
  v9 = 0;
LABEL_49:
  EtwEventActivityIdControl(4u, &ActivityId);
  return v9;
}
