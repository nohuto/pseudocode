/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x1800A6D30
 * Callers:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x1800A69B4 (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1800A6B3C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800A6BB8 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x1801425E4 (-GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x1800A6EB0 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD350 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E72B8 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x18013C7B8 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     _lambda_3b46470e118fe2a59f60358384c1f122_::operator() @ 0x1801413D0 (_lambda_3b46470e118fe2a59f60358384c1f122_--operator().c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3)
{
  __int64 v3; // rdx
  int UserProfileFolderPath; // edi
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  PVOID v10; // rax
  char *v12; // [rsp+28h] [rbp-58h]
  int v13; // [rsp+30h] [rbp-50h]
  int v14; // [rsp+38h] [rbp-48h]
  char *v15[2]; // [rsp+40h] [rbp-40h] BYREF
  int v16; // [rsp+50h] [rbp-30h]
  char v17; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  char *v20; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF

  LODWORD(v20) = a2;
  v3 = *((_QWORD *)this + 2);
  P = 0LL;
  v16 = 0;
  *(_OWORD *)v15 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6LL, v3, v15);
  if ( UserProfileFolderPath < 0 )
  {
    LODWORD(v12) = (_DWORD)v20;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x66C,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (int)"GetUserProfileFolderPath %u",
      v12);
    if ( v15[1] )
      Common::GlobalHeap::Free(v15[1]);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return (unsigned int)UserProfileFolderPath;
  }
  else
  {
    v7 = *((unsigned int *)this + 8);
    v21 = v7 + LODWORD(v15[0]) + 10LL;
    if ( (_DWORD)v20 && *(_DWORD *)this )
      v21 = v7 + LODWORD(v15[0]) + 22LL;
    v8 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
           (unsigned int)&v17,
           (unsigned int)&P,
           (unsigned int)&v21,
           (unsigned int)v15,
           (__int64)this,
           (__int64)&v20);
    v9 = lambda_3b46470e118fe2a59f60358384c1f122_::operator()(v8);
    if ( v9 < 0 )
    {
      v14 = v21;
      v13 = (int)v20;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x691,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v9,
        (int)"path %ws %u %u",
        v15[1],
        v13,
        v14);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v15);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&P);
      return (unsigned int)v9;
    }
    else
    {
      v10 = 0LL;
      *(_QWORD *)a3 = P;
      *((_DWORD *)a3 + 2) = v21;
      P = 0LL;
      if ( v15[1] )
      {
        Common::GlobalHeap::Free(v15[1]);
        v10 = P;
      }
      if ( v10 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return 0LL;
    }
  }
}
