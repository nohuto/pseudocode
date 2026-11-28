/*
 * XREFs of ?GetPublisherRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18009EC78
 * Callers:
 *     ?GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18009E984 (-GetPublisherRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z @ 0x18009EACC (-GetPublisherCacheFolder@StateSpace@@QEAAJPEBGPEAGPEAI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18009EE58 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_ @ 0x18014589C (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_.c)
 *     _lambda_c726f31e03c50d02569dcbe4246736fb_::operator() @ 0x18014AAC4 (_lambda_c726f31e03c50d02569dcbe4246736fb_--operator().c)
 */

__int64 __fastcall StateSpace::GetPublisherRootPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath **a2,
        __int64 a3,
        const char *a4)
{
  __int64 result; // rax
  struct StateSpace::BucketRootPath *v5; // rbx
  int UserProfileFolderPath; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  PVOID v11; // rsi
  __int64 v12; // rax
  PVOID v13; // r8
  char *v14; // rcx
  int v15; // [rsp+30h] [rbp-50h]
  char *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  int v17; // [rsp+50h] [rbp-30h]
  char v18; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  __int64 v21; // [rsp+B0h] [rbp+30h] BYREF

  result = 0LL;
  P = 0LL;
  v5 = (StateSpace *)((char *)this + 136);
  v17 = 0;
  *(_OWORD *)v16 = 0LL;
  if ( *((_QWORD *)this + 17) )
  {
    *a2 = v5;
    return result;
  }
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(
                            6,
                            *((const WCHAR **)this + 2),
                            (Common::StringBuffer *)v16,
                            a4);
  v9 = UserProfileFolderPath;
  if ( UserProfileFolderPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6DA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath);
    if ( v16[1] )
      Common::GlobalHeap::Free(v16[1]);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v9;
  }
  v10 = *((unsigned int *)this + 12);
  v21 = v10 + LODWORD(v16[0]) + 12LL;
  v11 = (PVOID)State::Allocate<unsigned short>(v10 + LODWORD(v16[0]) + 13LL, v10);
  if ( P != v11 )
  {
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    P = v11;
  }
  v12 = lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_(
          (unsigned int)&v18,
          (unsigned int)&P,
          (unsigned int)&v21,
          (unsigned int)v16,
          (__int64)this);
  v9 = lambda_c726f31e03c50d02569dcbe4246736fb_::operator()(v12);
  if ( (v9 & 0x80000000) != 0 )
  {
    v15 = v21;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6F4,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v9,
      (__int64)"Path %ws size %u",
      v16[1],
      v15);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v16);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&P);
    return v9;
  }
  v13 = 0LL;
  v14 = v16[1];
  *(_QWORD *)v5 = P;
  *((_DWORD *)this + 36) = v21;
  P = 0LL;
  *a2 = v5;
  if ( v14 )
  {
    Common::GlobalHeap::Free(v14);
    v13 = P;
  }
  if ( v13 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
  return 0LL;
}
