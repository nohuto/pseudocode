/*
 * XREFs of ?GetStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180072278
 * Callers:
 *     ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x180071F2C (-GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x180072094 (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180072110 (-GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014B450 (-GetStateRootPathBase@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x180055650 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006B9F8 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800EA070 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_ @ 0x1801458BC (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--_lambda_2f5d7658ec62ba543db52ed5a90b9564_.c)
 *     _lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator() @ 0x18014A230 (_lambda_abdec2d4a3f1de0bfb974928caf03f2b_--operator().c)
 */

__int64 __fastcall StateSpace::GetStateRootPathInternal(
        StateSpace *this,
        int a2,
        struct StateSpace::BucketRootPath *a3,
        const char *a4)
{
  const WCHAR *v4; // rdx
  int UserProfileFolderPath; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  int v10; // ebx
  PVOID v11; // r8
  char *v12; // rcx
  char *v14; // [rsp+28h] [rbp-58h]
  int v15; // [rsp+30h] [rbp-50h]
  int v16; // [rsp+38h] [rbp-48h]
  char *v17[2]; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+50h] [rbp-30h]
  char v19; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  PVOID P; // [rsp+A0h] [rbp+20h] BYREF
  char *v22; // [rsp+A8h] [rbp+28h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+38h] BYREF

  LODWORD(v22) = a2;
  v4 = (const WCHAR *)*((_QWORD *)this + 2);
  P = 0LL;
  v18 = 0;
  *(_OWORD *)v17 = 0LL;
  UserProfileFolderPath = Common::UserProfile::GetUserProfileFolderPath(6, v4, (Common::StringBuffer *)v17, a4);
  if ( UserProfileFolderPath < 0 )
  {
    LODWORD(v14) = (_DWORD)v22;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x66C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)UserProfileFolderPath,
      (__int64)"GetUserProfileFolderPath %u",
      v14);
    if ( v17[1] )
      Common::GlobalHeap::Free(v17[1]);
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return (unsigned int)UserProfileFolderPath;
  }
  else
  {
    v8 = *((unsigned int *)this + 8);
    v23 = v8 + LODWORD(v17[0]) + 10LL;
    if ( (_DWORD)v22 && *(_DWORD *)this )
      v23 = v8 + LODWORD(v17[0]) + 22LL;
    v9 = lambda_2f5d7658ec62ba543db52ed5a90b9564_::_lambda_2f5d7658ec62ba543db52ed5a90b9564_(
           (unsigned int)&v19,
           (unsigned int)&P,
           (unsigned int)&v23,
           (unsigned int)v17,
           (__int64)this,
           (__int64)&v22);
    v10 = lambda_abdec2d4a3f1de0bfb974928caf03f2b_::operator()(v9);
    if ( v10 < 0 )
    {
      v16 = v23;
      v15 = (int)v22;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x691,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)v10,
        (__int64)"path %ws %u %u",
        v17[1],
        v15,
        v16);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v17);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&P);
      return (unsigned int)v10;
    }
    else
    {
      v11 = 0LL;
      v12 = v17[1];
      *(_QWORD *)a3 = P;
      *((_DWORD *)a3 + 2) = v23;
      P = 0LL;
      if ( v12 )
      {
        Common::GlobalHeap::Free(v12);
        v11 = P;
      }
      if ( v11 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      return 0LL;
    }
  }
}
