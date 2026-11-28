/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086088
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180086D78 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800029B4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x1800290D4 (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180029414 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450C4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x180082A2C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180085768 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x180086690 (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086794 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867E0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800AE528 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800AEA14 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800AEF0C (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F388C (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(struct _GUID *a1, void *a2, HKEY *a3)
{
  int UserSidFromToken; // eax
  unsigned int v6; // ebx
  int v7; // eax
  char *v8; // rbx
  int inserted; // eax
  int v10; // edi
  int appended; // eax
  int IsChildAppContainerSid; // eax
  __int64 v13; // r9
  int v14; // eax
  char *v15; // rdi
  int v16; // eax
  const char *v17; // rsi
  HKEY v18; // rsi
  HKEY v19; // rcx
  HKEY v20; // rdx
  NTSTATUS AppContainerParent; // eax
  struct _SID *v23; // rdx
  __int64 v24; // rdx
  struct _SID *v25; // rdx
  __int64 v26; // rdx
  struct _SID *v27; // rdx
  char *v28[2]; // [rsp+40h] [rbp-79h] BYREF
  int v29; // [rsp+50h] [rbp-69h]
  char *v30[2]; // [rsp+58h] [rbp-61h] BYREF
  int v31; // [rsp+68h] [rbp-51h]
  char *v32[2]; // [rsp+70h] [rbp-49h] BYREF
  int v33; // [rsp+80h] [rbp-39h]
  void **v34; // [rsp+88h] [rbp-31h] BYREF
  char **v35; // [rsp+90h] [rbp-29h]
  char **v36; // [rsp+98h] [rbp-21h]
  PSID Sid; // [rsp+A0h] [rbp-19h] BYREF
  const WCHAR *v38; // [rsp+A8h] [rbp-11h] BYREF
  __int64 (__fastcall **v39)(); // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v40[3]; // [rsp+B8h] [rbp-1h] BYREF
  int v41; // [rsp+D0h] [rbp+17h]
  __int64 v42; // [rsp+D8h] [rbp+1Fh]
  char v43; // [rsp+E0h] [rbp+27h]
  struct _GUID **v44; // [rsp+E8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct _GUID *v46; // [rsp+120h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+130h] [rbp+77h] BYREF
  HANDLE v48; // [rsp+138h] [rbp+7Fh] BYREF

  v46 = a1;
  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v40[0] = 0LL;
  v39 = &off_1801AD060;
  v40[2] = 0LL;
  v40[1] = &v39;
  v41 = 0;
  v42 = 0LL;
  v43 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v40);
  Sid = 0LL;
  v44 = &v46;
  UserSidFromToken = Common::SidHelper::GetUserSidFromToken((HANDLE)0xFFFFFFFFFFFFFFFALL, &Sid);
  v6 = UserSidFromToken;
  if ( UserSidFromToken < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)(unsigned int)UserSidFromToken);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)v6);
    goto LABEL_27;
  }
  v31 = 0;
  *(_OWORD *)v30 = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v30);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_71;
  }
  v8 = v30[1];
  v35 = v28;
  v34 = &Common::StringBufferBuilder::`vftable';
  v29 = 0;
  v36 = v28;
  *(_OWORD *)v28 = 0LL;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v34,
               _mm_cvtsi128_si32((__m128i)0LL),
               (const unsigned __int16 *)v30[1],
               (unsigned int)v30[0]);
  v10 = inserted;
  if ( inserted < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x110,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)inserted,
      (int)"Key %ws",
      v8);
LABEL_58:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v28);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
LABEL_34:
    v6 = v10;
    goto LABEL_27;
  }
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v34, 92);
  v10 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x111,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended);
LABEL_30:
    if ( v28[1] )
      Common::GlobalHeap::Free(v28[1]);
    if ( v8 )
      Common::GlobalHeap::Free(v8);
    goto LABEL_34;
  }
  v10 = Common::StringBuilder::AppendString(
          (Common::StringBuilder *)&v34,
          (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
  if ( v10 < 0 )
  {
    v26 = 274LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v26,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_58;
  }
  v10 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v34, 92);
  if ( v10 < 0 )
  {
    v26 = 275LL;
    goto LABEL_61;
  }
  LODWORD(AppContainerSidParent) = 0;
  IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(v46, a2, (int *)&AppContainerSidParent);
  v10 = IsChildAppContainerSid;
  if ( IsChildAppContainerSid < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x117,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)IsChildAppContainerSid,
      (int)"Key %ws",
      v28[1]);
    goto LABEL_30;
  }
  if ( v46 && (unsigned int)dword_1803ACE10 > 5 )
  {
    v38 = (const WCHAR *)v28[1];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      (__int64)&dword_1803ACE10,
      (__int64)&unk_18036A4A9,
      (__int64)v46,
      v13,
      &v38);
  }
  v33 = 0;
  *(_OWORD *)v32 = 0LL;
  if ( (_DWORD)AppContainerSidParent )
  {
    AppContainerSidParent = 0LL;
    AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
    if ( AppContainerParent >= 0 )
    {
      v10 = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)v32);
      if ( v10 < 0 )
      {
        v24 = 293LL;
      }
      else
      {
        v10 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)&v34,
                (const struct Common::COMMON_STRING *)v32);
        if ( v10 < 0 )
        {
          v24 = 294LL;
        }
        else
        {
          v10 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v34, 92);
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x127,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v10,
              (int)"Key %ws",
              v28[1]);
            goto LABEL_56;
          }
          v10 = Common::StringBuilder::AppendString(
                  (Common::StringBuilder *)&v34,
                  (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
          if ( v10 >= 0 )
          {
            v10 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v34, 92);
            if ( v10 >= 0 )
            {
              Common::DeleteSid((Common *)AppContainerSidParent, v23);
              goto LABEL_11;
            }
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x129,
              (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
              (const char *)(unsigned int)v10,
              (int)"Key %ws",
              v28[1]);
LABEL_56:
            Common::DeleteSid((Common *)AppContainerSidParent, v25);
LABEL_57:
            Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v32);
            goto LABEL_58;
          }
          v24 = 296LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
        (const char *)(unsigned int)v10);
      goto LABEL_56;
    }
    v6 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x124,
           (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           (const char *)(unsigned int)AppContainerParent,
           (unsigned __int64)"Key %ws",
           v28[1]);
    Common::DeleteSid((Common *)AppContainerSidParent, v27);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v32);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v28);
LABEL_71:
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
    goto LABEL_27;
  }
LABEL_11:
  v14 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v32);
  v10 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x12D,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v14,
      (int)"Key %ws",
      v32[1]);
    goto LABEL_57;
  }
  v15 = v32[1];
  v16 = Common::StringBuilder::InsertChars(
          (Common::StringBuilder *)&v34,
          *(_DWORD *)v35,
          (const unsigned __int16 *)v32[1],
          (unsigned int)v32[0]);
  LODWORD(v17) = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x12F,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v16,
      (int)"Key %ws",
      v15);
    if ( v15 )
      Common::GlobalHeap::Free(v15);
    if ( v28[1] )
      Common::GlobalHeap::Free(v28[1]);
    if ( v8 )
      Common::GlobalHeap::Free(v8);
  }
  else
  {
    v48 = 0LL;
    v17 = (const char *)(unsigned int)Common::RegistryKey::Open(&v48, HKEY_USERS, (PCWSTR)v35[1], 0x20019u);
    wil::details::in1diag3::Log_HrIfMsg(
      retaddr,
      (void *)0x137,
      (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v17,
      0,
      (bool)"Open %ws",
      v35[1]);
    if ( (int)v17 >= 0 )
    {
      v18 = (HKEY)v48;
      v19 = 0LL;
      v20 = *a3;
      v48 = 0LL;
      if ( v20 != v18 )
      {
        if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          RegCloseKey(v20);
          v19 = (HKEY)v48;
        }
        *a3 = v18;
      }
      if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v19);
      if ( v15 )
        Common::GlobalHeap::Free(v15);
      if ( v28[1] )
        Common::GlobalHeap::Free(v28[1]);
      if ( v8 )
        Common::GlobalHeap::Free(v8);
      v6 = 0;
      goto LABEL_27;
    }
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v48);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v32);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v28);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v30);
  }
  v6 = (unsigned int)v17;
LABEL_27:
  Common::GlobalHeap::Free(Sid);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v40);
  return v6;
}
