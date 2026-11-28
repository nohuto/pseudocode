/*
 * XREFs of ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A5050
 * Callers:
 *     ?GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A8290 (-GetSecureStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18007F5EC (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z @ 0x1800A47D4 (-AddRestrictedAppContainerPathIfNeccessary@StateSpace@@AEAAJPEAG_K@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x1800AE9B4 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 */

__int64 __fastcall StateSpace::GetSecureStateRootPathInternal(
        StateSpace *this,
        __int64 a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v3; // rdx
  int UserProfileFolderPath; // edi
  __int64 v7; // rsi
  unsigned __int64 v8; // r14
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  const char *v14; // r9
  unsigned __int64 v15; // r8
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  __int64 v18; // r9
  signed __int64 v19; // r8
  __int16 v20; // ax
  char *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // r14d
  char *v27; // rcx
  unsigned int v29; // eax
  unsigned int v30; // esi
  unsigned int v31; // eax
  unsigned int v32; // ebx
  char *v33; // [rsp+28h] [rbp-38h]
  char *v34[2]; // [rsp+40h] [rbp-20h] BYREF
  int v35; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  PVOID P; // [rsp+90h] [rbp+30h] BYREF

  v3 = *((_QWORD *)this + 2);
  P = 0LL;
  v35 = 0;
  *(_OWORD *)v34 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(4LL, v3, v34);
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x751,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (int)"GetUserProfileFolderPath",
      v33);
LABEL_34:
    if ( v34[1] )
      Common::GlobalHeap::Free(v34[1]);
    return (unsigned int)UserProfileFolderPath;
  }
  v7 = LODWORD(v34[0])
     + *((unsigned int *)this + 8)
     + *((unsigned int *)this + 13)
     + (*(_DWORD *)this != 0 ? 23LL : 11LL);
  v8 = v7 + 1;
  v9 = (unsigned __int16 *)State::Allocate<unsigned short>(v7 + 1);
  v10 = v9;
  if ( !v9 )
  {
    UserProfileFolderPath = -2147024882;
    LODWORD(v33) = v7;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x75E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (int)"Allocate %d",
      v33);
    goto LABEL_34;
  }
  P = v9;
  v11 = RtlStringCchCopyW(v9, v7 + 1, (const unsigned __int16 *)v34[1]);
  if ( v11 < 0 )
  {
    v29 = wil::details::in1diag3::Return_NtStatusMsg(
            retaddr,
            (void *)0x762,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v11,
            (unsigned __int64)"RtlStringCchCopyW %ws %d",
            v34[1],
            v7);
  }
  else
  {
    if ( v8 > 0x7FFFFFFF )
    {
      v14 = v8 > 0x7FFFFFFF ? (const char *)0xC000000DLL : 0LL;
    }
    else
    {
      v12 = v7 + 1;
      v13 = v10;
      do
      {
        if ( !*v13 )
          break;
        ++v13;
        --v12;
      }
      while ( v12 );
      v14 = v12 == 0 ? (const char *)0xC000000DLL : 0LL;
      if ( v12 )
        v15 = v8 - v12;
      else
        v15 = 0LL;
      if ( v12 )
      {
        v16 = (char *)&v10[v15];
        v17 = v8 - v15;
        if ( v8 != v15 )
        {
          v18 = 2147483646LL;
          v19 = (char *)L"\\Packages\\" - v16;
          do
          {
            if ( !v18 )
              break;
            v20 = *(_WORD *)&v16[v19];
            if ( !v20 )
              break;
            *(_WORD *)v16 = v20;
            --v18;
            v16 += 2;
            --v17;
          }
          while ( v17 );
        }
        v21 = v16 - 2;
        if ( v17 )
          v21 = v16;
        v14 = v17 == 0 ? (const char *)0x80000005LL : 0LL;
        *(_WORD *)v21 = 0;
      }
    }
    if ( (int)v14 < 0 )
    {
      LODWORD(v33) = v7;
      v29 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x766,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              v14,
              (unsigned __int64)"RtlStringCchCatW PROFILE_SUBDIR %d",
              v33);
    }
    else
    {
      v22 = RtlStringCchCatW(v10, v7 + 1, *((const unsigned __int16 **)this + 3));
      if ( v22 < 0 )
      {
        LODWORD(v33) = v7;
        v31 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x76A,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v22,
                (unsigned __int64)"RtlStringCchCatW Family %d",
                v33);
        goto LABEL_46;
      }
      v23 = RtlStringCchCatW(v10, v7 + 1, L"\\");
      if ( v23 >= 0 )
      {
        v24 = RtlStringCchCatW(v10, v7 + 1, *((const unsigned __int16 **)this + 2));
        if ( v24 >= 0 )
        {
          v25 = StateSpace::AddRestrictedAppContainerPathIfNeccessary((const unsigned __int16 **)this, v10, v7);
          v26 = v25;
          if ( v25 >= 0 )
          {
            v27 = v34[1];
            *(_QWORD *)a3 = v10;
            *((_DWORD *)a3 + 2) = v7;
            if ( v27 )
              Common::GlobalHeap::Free(v27);
            return 0LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x774,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
            (const char *)(unsigned int)v25);
          v32 = v26;
LABEL_47:
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v34);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&P);
          return v32;
        }
        LODWORD(v33) = v7;
        v31 = wil::details::in1diag3::Return_NtStatusMsg(
                retaddr,
                (void *)0x770,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
                (const char *)(unsigned int)v24,
                (unsigned __int64)"RtlStringCchCatW userSid %d",
                v33);
LABEL_46:
        v32 = v31;
        goto LABEL_47;
      }
      LODWORD(v33) = v7;
      v29 = wil::details::in1diag3::Return_NtStatusMsg(
              retaddr,
              (void *)0x76E,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
              (const char *)(unsigned int)v23,
              (unsigned __int64)"RtlStringCchCatW \\ %d",
              v33);
    }
  }
  v30 = v29;
  if ( v34[1] )
    Common::GlobalHeap::Free(v34[1]);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v30;
}
