/*
 * XREFs of ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x18006830C
 * Callers:
 *     ?LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x1800681E4 (-LookupStringValue@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x180001A20 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18004202C (-GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180043354 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?DeleteSid@Common@@YAXPEAU_SID@@@Z @ 0x18004966C (-DeleteSid@Common@@YAXPEAU_SID@@@Z.c)
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ @ 0x180049838 (--1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x1800560E4 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800688F8 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180068A18 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180069344 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z @ 0x1800693BC (-IsChildAppContainerSid@AppContainerRegistration@@CAJPEBU_GUID@@QEAXPEAH@Z.c)
 *     ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180069604 (-Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F3D50 (--1RegistryKey@Common@@QEAA@XZ.c)
 */

__int64 __fastcall AppContainerRegistration::OpenAppContainerKey(struct _GUID *a1, void *a2, HKEY *a3)
{
  int UserSidFromToken; // eax
  unsigned int v6; // ebx
  int v7; // eax
  char *v8; // rbx
  int inserted; // eax
  int appended; // edi
  int v11; // eax
  int IsChildAppContainerSid; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // eax
  char *v16; // rsi
  int v17; // eax
  LSTATUS v18; // eax
  HKEY v19; // rdi
  HKEY v20; // rcx
  HKEY v21; // rdx
  NTSTATUS AppContainerParent; // eax
  struct _SID *v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  struct _SID *v27; // rdx
  struct _SID *v28; // rdx
  char *v29[2]; // [rsp+40h] [rbp-79h] BYREF
  int v30; // [rsp+50h] [rbp-69h]
  char *v31[2]; // [rsp+58h] [rbp-61h] BYREF
  int v32; // [rsp+68h] [rbp-51h]
  char *v33[2]; // [rsp+70h] [rbp-49h] BYREF
  int v34; // [rsp+80h] [rbp-39h]
  void **v35; // [rsp+88h] [rbp-31h] BYREF
  char **v36; // [rsp+90h] [rbp-29h]
  char **v37; // [rsp+98h] [rbp-21h]
  PSID Sid; // [rsp+A0h] [rbp-19h] BYREF
  const WCHAR *v39; // [rsp+A8h] [rbp-11h] BYREF
  __int64 (__fastcall **v40)(); // [rsp+B0h] [rbp-9h] BYREF
  _QWORD v41[3]; // [rsp+B8h] [rbp-1h] BYREF
  int v42; // [rsp+D0h] [rbp+17h]
  __int64 v43; // [rsp+D8h] [rbp+1Fh]
  char v44; // [rsp+E0h] [rbp+27h]
  struct _GUID **v45; // [rsp+E8h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct _GUID *v47; // [rsp+120h] [rbp+67h] BYREF
  PSID AppContainerSidParent; // [rsp+130h] [rbp+77h] BYREF
  HANDLE v49; // [rsp+138h] [rbp+7Fh] BYREF

  v47 = a1;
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
  v41[0] = 0LL;
  v40 = &off_1801A9CC8;
  v41[2] = 0LL;
  v41[1] = &v40;
  v42 = 0;
  v43 = 0LL;
  v44 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v41);
  Sid = 0LL;
  v45 = &v47;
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
    goto LABEL_29;
  }
  v34 = 0;
  *(_OWORD *)v33 = 0LL;
  v7 = Common::SidHelper::ConvertSidToString(Sid, (struct Common::StringBuffer *)v33);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10C,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_68;
  }
  v8 = v33[1];
  v36 = v29;
  v30 = 0;
  v35 = &Common::StringBufferBuilder::`vftable';
  v37 = v29;
  *(_OWORD *)v29 = 0LL;
  inserted = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v35,
               0,
               (const unsigned __int16 *)v33[1],
               (unsigned int)v33[0]);
  appended = inserted;
  if ( inserted >= 0 )
  {
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 0x5Cu);
    if ( appended < 0 )
    {
      v25 = 273LL;
    }
    else
    {
      appended = Common::StringBuilder::AppendString(
                   (Common::StringBuilder *)&v35,
                   (const struct Common::COMMON_STRING *)&AppContainerRegistration::sidNameMappingsRegistryLocationString);
      if ( appended >= 0 )
      {
        v11 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 0x5Cu);
        appended = v11;
        if ( v11 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x113,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)v11);
          goto LABEL_57;
        }
        LODWORD(AppContainerSidParent) = 0;
        IsChildAppContainerSid = AppContainerRegistration::IsChildAppContainerSid(
                                   v47,
                                   a2,
                                   (int *)&AppContainerSidParent);
        appended = IsChildAppContainerSid;
        if ( IsChildAppContainerSid < 0 )
        {
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x117,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)IsChildAppContainerSid,
            (__int64)"Key %ws",
            v29[1]);
          goto LABEL_41;
        }
        if ( v47 && (unsigned int)dword_1803ADE10 > 5 )
        {
          v39 = (const WCHAR *)v29[1];
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v13,
            (__int64)&unk_18036C0B5,
            (__int64)v47,
            v14,
            &v39);
        }
        v32 = 0;
        *(_OWORD *)v31 = 0LL;
        if ( !(_DWORD)AppContainerSidParent )
          goto LABEL_11;
        AppContainerSidParent = 0LL;
        AppContainerParent = RtlGetAppContainerParent(a2, &AppContainerSidParent);
        if ( AppContainerParent >= 0 )
        {
          appended = Common::SidHelper::ConvertSidToString(AppContainerSidParent, (struct Common::StringBuffer *)v31);
          if ( appended < 0 )
          {
            v26 = 293LL;
          }
          else
          {
            appended = Common::StringBuilder::InsertChars(
                         (Common::StringBuilder *)&v35,
                         *(_DWORD *)v36,
                         (const unsigned __int16 *)v31[1],
                         (unsigned int)v31[0]);
            if ( appended < 0 )
            {
              v26 = 294LL;
            }
            else
            {
              appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 0x5Cu);
              if ( appended < 0 )
              {
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0x127,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)appended,
                  (__int64)"Key %ws",
                  v29[1]);
                goto LABEL_55;
              }
              appended = Common::StringBuilder::AppendString(
                           (Common::StringBuilder *)&v35,
                           (const struct Common::COMMON_STRING *)&AppContainerRegistration::childrenKeyNameString);
              if ( appended >= 0 )
              {
                appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 0x5Cu);
                if ( appended >= 0 )
                {
                  Common::DeleteSid((Common *)AppContainerSidParent, v24);
LABEL_11:
                  v15 = Common::SidHelper::ConvertSidToString(a2, (struct Common::StringBuffer *)v31);
                  appended = v15;
                  if ( v15 >= 0 )
                  {
                    v16 = v31[1];
                    v17 = Common::StringBuilder::InsertChars(
                            (Common::StringBuilder *)&v35,
                            *(_DWORD *)v36,
                            (const unsigned __int16 *)v31[1],
                            (unsigned int)v31[0]);
                    appended = v17;
                    if ( v17 >= 0 )
                    {
                      v49 = 0LL;
                      v18 = RegOpenKeyExInternalW(HKEY_USERS, (PCWSTR)v36[1], 0, 0x20019u, &v49, 0LL);
                      appended = v18;
                      if ( v18 > 0 )
                        appended = (unsigned __int16)v18 | 0x80070000;
                      wil::details::in1diag3::Log_HrIfMsg(
                        retaddr,
                        (void *)0x137,
                        (unsigned int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                        (const char *)(unsigned int)appended,
                        0,
                        (bool)"Open %ws",
                        v36[1]);
                      if ( appended >= 0 )
                      {
                        v19 = (HKEY)v49;
                        v20 = 0LL;
                        v21 = *a3;
                        v49 = 0LL;
                        if ( v21 != v19 )
                        {
                          if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          {
                            RegCloseKey(v21);
                            v20 = (HKEY)v49;
                          }
                          *a3 = v19;
                        }
                        if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
                          RegCloseKey(v20);
                        if ( v16 )
                          Common::GlobalHeap::Free(v16);
                        if ( v29[1] )
                          Common::GlobalHeap::Free(v29[1]);
                        if ( v8 )
                          Common::GlobalHeap::Free(v8);
                        v6 = 0;
                        goto LABEL_29;
                      }
                      Common::RegistryKey::~RegistryKey((Common::RegistryKey *)&v49);
                      goto LABEL_56;
                    }
                    wil::details::in1diag3::Return_HrMsg(
                      retaddr,
                      (void *)0x12F,
                      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                      (const char *)(unsigned int)v17,
                      (__int64)"Key %ws",
                      v16);
                    if ( v16 )
                      Common::GlobalHeap::Free(v16);
LABEL_41:
                    if ( v29[1] )
                      Common::GlobalHeap::Free(v29[1]);
                    if ( v8 )
                      Common::GlobalHeap::Free(v8);
                    goto LABEL_45;
                  }
                  wil::details::in1diag3::Return_HrMsg(
                    retaddr,
                    (void *)0x12D,
                    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                    (const char *)(unsigned int)v15,
                    (__int64)"Key %ws",
                    v31[1]);
LABEL_56:
                  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v31);
                  goto LABEL_57;
                }
                wil::details::in1diag3::Return_HrMsg(
                  retaddr,
                  (void *)0x129,
                  (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
                  (const char *)(unsigned int)appended,
                  (__int64)"Key %ws",
                  v29[1]);
LABEL_55:
                Common::DeleteSid((Common *)AppContainerSidParent, v27);
                goto LABEL_56;
              }
              v26 = 296LL;
            }
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
            (const char *)(unsigned int)appended);
          goto LABEL_55;
        }
        v6 = wil::details::in1diag3::Return_NtStatusMsg(
               retaddr,
               (void *)0x124,
               (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
               (const char *)(unsigned int)AppContainerParent,
               (__int64)"Key %ws",
               v29[1]);
        Common::DeleteSid((Common *)AppContainerSidParent, v28);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v31);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v29);
LABEL_68:
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v33);
        goto LABEL_29;
      }
      v25 = 274LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (const char *)(unsigned int)appended);
    goto LABEL_41;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x110,
    (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
    (const char *)(unsigned int)inserted,
    (__int64)"Key %ws",
    v8);
LABEL_57:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v29);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v33);
LABEL_45:
  v6 = appended;
LABEL_29:
  Common::GlobalHeap::Free(Sid);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v41);
  return v6;
}
