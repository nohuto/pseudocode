/*
 * XREFs of ?SystemInitialize@CPenSession@@UEAAHXZ @ 0x180033C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001100 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z @ 0x180002A70 (-CreateEventInSession@@YAPEAXKPEAGKHHPEAX@Z.c)
 *     _tlgKeywordOn @ 0x18000E830 (_tlgKeywordOn.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002AFDC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002AFDC.c)
 *     WPP_SF_sd @ 0x18002FB78 (WPP_SF_sd.c)
 */

_BOOL8 __fastcall CPenSession::SystemInitialize(CPenSession *this)
{
  signed int v2; // ebx
  __int64 v3; // rcx
  __int64 v4; // r8
  HANDLE EventInSession; // rax
  signed int LastError; // eax
  __int64 v7; // r8
  HANDLE v8; // rax
  signed int v9; // eax
  __int64 v10; // r8
  HANDLE v11; // rax
  signed int v12; // eax
  __int64 v13; // r8
  HANDLE v14; // rax
  signed int v15; // eax
  __int64 v16; // r8
  HANDLE v17; // rax
  signed int v18; // eax
  int v20; // [rsp+20h] [rbp-10h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+60h] [rbp+30h] BYREF

  v2 = 0;
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    v20 = *((_DWORD *)this + 3);
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      13LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::SystemInitialize");
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v3,
      (__int64)&unk_180042AFF);
  if ( !*((_QWORD *)this + 7) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
      goto LABEL_9;
    EventInSession = CreateEventInSession(
                       *((_DWORD *)this + 3),
                       L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request2",
                       v4,
                       0,
                       v20,
                       SecurityDescriptor);
    *((_QWORD *)this + 7) = EventInSession;
    if ( !EventInSession )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_46;
    }
    LocalFree(SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 10) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
      goto LABEL_9;
    v8 = CreateEventInSession(
           *((_DWORD *)this + 3),
           L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sdl",
           v7,
           0,
           v20,
           SecurityDescriptor);
    *((_QWORD *)this + 10) = v8;
    if ( v8 )
    {
      v2 = 0;
    }
    else
    {
      v9 = GetLastError();
      v2 = v9;
      if ( v9 > 0 )
        v2 = (unsigned __int16)v9 | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_46;
    }
    LocalFree(SecurityDescriptor);
  }
  if ( !*((_QWORD *)this + 8) )
  {
    SecurityDescriptor = 0LL;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
            L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
            1u,
            &SecurityDescriptor,
            0LL) )
      goto LABEL_9;
    v11 = CreateEventInSession(
            *((_DWORD *)this + 3),
            L"{DFFDE213-8CB4-46a9-90EB-3DA843AF66F9}-request3",
            v10,
            0,
            v20,
            SecurityDescriptor);
    *((_QWORD *)this + 8) = v11;
    if ( v11 )
    {
      v2 = 0;
    }
    else
    {
      v12 = GetLastError();
      v2 = v12;
      if ( v12 > 0 )
        v2 = (unsigned __int16)v12 | 0x80070000;
      if ( v2 < 0 )
        goto LABEL_46;
    }
    LocalFree(SecurityDescriptor);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    if ( !*((_QWORD *)this + 15) )
    {
      SecurityDescriptor = 0LL;
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
              L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
              1u,
              &SecurityDescriptor,
              0LL) )
        goto LABEL_9;
      v14 = CreateEventInSession(
              *((_DWORD *)this + 3),
              L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoff",
              v13,
              0,
              v20,
              SecurityDescriptor);
      *((_QWORD *)this + 15) = v14;
      if ( v14 )
      {
        v2 = 0;
      }
      else
      {
        v15 = GetLastError();
        v2 = v15;
        if ( v15 > 0 )
          v2 = (unsigned __int16)v15 | 0x80070000;
        if ( v2 < 0 )
          goto LABEL_46;
      }
      LocalFree(SecurityDescriptor);
    }
    if ( !*((_QWORD *)this + 16) )
    {
      SecurityDescriptor = 0LL;
      if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(
             L"O:SYG:SYD:(A;;0x1F0003;;;SY)",
             1u,
             &SecurityDescriptor,
             0LL) )
      {
        v17 = CreateEventInSession(
                *((_DWORD *)this + 3),
                L"{773F1B9A-35B9-4E95-83A0-A210F2DE3B37}-sessionlogoffcancelled",
                v16,
                0,
                v20,
                SecurityDescriptor);
        *((_QWORD *)this + 16) = v17;
        if ( v17 )
        {
          v2 = 0;
        }
        else
        {
          v18 = GetLastError();
          v2 = v18;
          if ( v18 > 0 )
            v2 = (unsigned __int16)v18 | 0x80070000;
        }
        goto LABEL_46;
      }
LABEL_9:
      v2 = -2147467259;
LABEL_46:
      LocalFree(SecurityDescriptor);
    }
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_sd(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      14LL,
      (__int64)&WPP_804f3c95faa9385c714cd669a7cf754c_Traceguids,
      (__int64)"PENSERVICE_CPenSession::SystemInitialize");
  return v2 >= 0;
}
