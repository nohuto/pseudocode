/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180071128
 * Callers:
 *     ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800706E8 (-GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800570A8 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180072200 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18009EE58 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800FD388 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3,
        const char *a4)
{
  const WCHAR *v4; // rdx
  int UserProfileFolderPath; // ebx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  int v13; // eax
  unsigned __int64 v14; // rdx
  unsigned __int16 *i; // rax
  __int64 v16; // r9
  const unsigned __int16 *v17; // rcx
  unsigned __int16 *v18; // r8
  __int64 v19; // rax
  unsigned __int16 *v20; // rcx
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  unsigned int v25; // edi
  char *v26; // rcx
  unsigned int v28; // eax
  unsigned int v29; // eax
  char *v30; // [rsp+28h] [rbp-38h]
  char *v31[2]; // [rsp+40h] [rbp-20h] BYREF
  int v32; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned __int16 *v34; // [rsp+90h] [rbp+30h] BYREF

  v4 = (const WCHAR *)*((_QWORD *)this + 2);
  v32 = 0;
  *(_OWORD *)v31 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4, v4, (Common::StringBuffer *)v31, a4);
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x751,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (__int64)"GetUserProfileFolderPath",
      v30);
  }
  else
  {
    v8 = LODWORD(v31[0]) + *((unsigned int *)this + 8) + (unsigned __int64)*((unsigned int *)this + 13);
    v9 = (*(_DWORD *)this != 0 ? 0xC : 0) + v8 + 11;
    v10 = (*(_DWORD *)this != 0 ? 0xC : 0) + v8 + 12;
    v11 = (unsigned __int16 *)State::Allocate<unsigned short>(v10, (unsigned int)-*(_DWORD *)this);
    v12 = v11;
    if ( v11 )
    {
      v34 = v11;
      v13 = RtlStringCchCopyW(v11, v10, (const unsigned __int16 *)v31[1]);
      if ( v13 >= 0 )
      {
        if ( v10 > 0x7FFFFFFF )
        {
          v16 = 3221225485LL;
        }
        else
        {
          v14 = v10;
          for ( i = v12; v14; --v14 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v16 = v14 == 0 ? 0xC000000D : 0;
          if ( v14 )
          {
            v17 = L"\\Packages\\";
            v18 = &v12[(v10 - v14) & -(__int64)(v14 != 0)];
            v19 = 2147483646LL;
            do
            {
              if ( !v19 )
                break;
              if ( !*v17 )
                break;
              *v18++ = *v17++;
              --v19;
              --v14;
            }
            while ( v14 );
            v20 = v18 - 1;
            v16 = v14 == 0 ? 0x80000005 : 0;
            if ( v14 )
              v20 = v18;
            *v20 = 0;
            if ( v14 )
            {
              v21 = RtlStringCchCatW(v12, v10, *((const unsigned __int16 **)this + 3));
              if ( v21 < 0 )
              {
                LODWORD(v30) = v9;
                v29 = wil::details::in1diag3::Return_NtStatusMsg(
                        retaddr,
                        (void *)0x76A,
                        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (const char *)(unsigned int)v21,
                        (__int64)"RtlStringCchCatW Family %d",
                        v30);
                goto LABEL_39;
              }
              v22 = RtlStringCchCatW(v12, v10, L"\\");
              if ( v22 >= 0 )
              {
                v23 = RtlStringCchCatW(v12, v10, *((const unsigned __int16 **)this + 2));
                if ( v23 >= 0 )
                {
                  v24 = StateSpace::AddRestrictedAppContainerPathIfNeccessary(this, v12, v9);
                  v25 = v24;
                  if ( v24 >= 0 )
                  {
                    v26 = v31[1];
                    *(_QWORD *)a3 = v12;
                    *((_DWORD *)a3 + 2) = v9;
                    if ( v26 )
                      Common::GlobalHeap::Free(v26);
                    return 0LL;
                  }
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x774,
                    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                    (const char *)(unsigned int)v24);
                  goto LABEL_40;
                }
                LODWORD(v30) = v9;
                v29 = wil::details::in1diag3::Return_NtStatusMsg(
                        retaddr,
                        (void *)0x770,
                        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                        (const char *)(unsigned int)v23,
                        (__int64)"RtlStringCchCatW userSid %d",
                        v30);
LABEL_39:
                v25 = v29;
LABEL_40:
                Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v31);
                wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((PVOID *)&v34);
                return v25;
              }
              LODWORD(v30) = v9;
              v28 = wil::details::in1diag3::Return_NtStatusMsg(
                      retaddr,
                      (void *)0x76E,
                      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                      (const char *)(unsigned int)v22,
                      (__int64)"RtlStringCchCatW \\ %d",
                      v30);
LABEL_24:
              v25 = v28;
              if ( v31[1] )
                Common::GlobalHeap::Free(v31[1]);
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
              return v25;
            }
          }
        }
        LODWORD(v30) = v9;
        v28 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x766,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)v16,
                (__int64)"RtlStringCchCatW PROFILE_SUBDIR %d",
                v30);
        goto LABEL_24;
      }
      v28 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x762,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v13,
              (__int64)"RtlStringCchCopyW %ws %d",
              v31[1],
              v9);
      goto LABEL_24;
    }
    UserProfileFolderPath = -2147024882;
    LODWORD(v30) = v9;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x75E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (__int64)"Allocate %d",
      v30);
  }
  if ( v31[1] )
    Common::GlobalHeap::Free(v31[1]);
  return (unsigned int)UserProfileFolderPath;
}
