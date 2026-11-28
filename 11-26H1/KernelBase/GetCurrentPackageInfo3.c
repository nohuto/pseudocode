/*
 * XREFs of GetCurrentPackageInfo3 @ 0x1800C4AF0
 * Callers:
 *     GetCurrentPackageInfo2 @ 0x1800C4A50 (GetCurrentPackageInfo2.c)
 *     GetCurrentPackageInfo @ 0x1800C4AA0 (GetCurrentPackageInfo.c)
 * Callees:
 *     ?GetPackageAliases@@YAJIPEAIPEAX0@Z @ 0x18004A604 (-GetPackageAliases@@YAJIPEAIPEAX0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f830115b137f198007f866aa86b5a3f5_::operator() @ 0x18014F51C (_lambda_f830115b137f198007f866aa86b5a3f5_--operator().c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall GetCurrentPackageInfo3(
        unsigned int a1,
        unsigned int a2,
        unsigned int *a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int *v5; // rbx
  int PackageAliases; // ebx
  unsigned int v9; // ecx
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // edi
  bool v15; // cf
  unsigned int v16; // ecx
  char v17; // [rsp+30h] [rbp-61h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-5Dh] BYREF
  int v19; // [rsp+38h] [rbp-59h] BYREF
  unsigned int v20; // [rsp+3Ch] [rbp-55h] BYREF
  unsigned int *v21; // [rsp+40h] [rbp-51h] BYREF
  void *v22; // [rsp+48h] [rbp-49h] BYREF
  __int64 v23; // [rsp+50h] [rbp-41h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-39h] BYREF
  unsigned int *UserData; // [rsp+70h] [rbp-21h] BYREF
  __int64 *v26; // [rsp+78h] [rbp-19h]
  unsigned int *v27; // [rsp+80h] [rbp-11h]
  __int64 v28; // [rsp+88h] [rbp-9h]
  unsigned int **v29; // [rsp+90h] [rbp-1h]
  __int64 v30; // [rsp+98h] [rbp+7h]
  int *v31; // [rsp+A0h] [rbp+Fh]
  __int64 v32; // [rsp+A8h] [rbp+17h]
  __int64 *v33; // [rsp+B0h] [rbp+1Fh]
  __int64 v34; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+57h]
  unsigned int v36; // [rsp+F0h] [rbp+5Fh] BYREF

  v36 = a1;
  v5 = a5;
  v21 = a3;
  v22 = a4;
  if ( !a3 || *a3 && !a4 || !a5 && a4 && a2 != 16 )
    return 2147942487LL;
  RtlAcquireSRWLockShared(&ARI::Globals::s_packageInfoLock);
  if ( a2 == 16 )
  {
    v16 = *v21;
    if ( v5 )
      *v5 = 0;
    if ( v16 < 4 )
      goto LABEL_29;
    *(_DWORD *)v22 = ARI::Globals::s_generationId;
    *v21 = 4;
  }
  else
  {
    if ( !ARI::Globals::ppg )
    {
LABEL_9:
      RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
      return 2147958100LL;
    }
    if ( a2 <= 2 )
    {
      v20 = a2;
      if ( ARI::Globals::ppgStatic )
        v11 = *((_QWORD *)ARI::Globals::ppgStatic + 15);
      else
        v11 = 0LL;
      v18 = 0;
      v19 = 0;
      v17 = 0;
      UserData = &v36;
      v26 = &v23;
      v27 = &v20;
      v28 = (__int64)&v19;
      v29 = &v21;
      v30 = (__int64)&v22;
      v31 = (int *)&v18;
      v23 = v11;
      v32 = (__int64)&v17;
      v12 = lambda_f830115b137f198007f866aa86b5a3f5_::operator()(&UserData, 0LL);
      v14 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x184,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)v12);
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return v14;
      }
      if ( v17 && !v18 )
        goto LABEL_9;
      v15 = *v21 < v18;
      *v21 = v18;
      if ( v5 )
        *v5 = v19;
      if ( v15 )
        goto LABEL_29;
      LOBYTE(v13) = 1;
      PackageAliases = lambda_f830115b137f198007f866aa86b5a3f5_::operator()(&UserData, v13);
      if ( PackageAliases < 0 )
      {
        v10 = 405LL;
        goto LABEL_32;
      }
    }
    else
    {
      if ( a2 != 17 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B8,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)0x80070057LL);
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return 2147942487LL;
      }
      PackageAliases = GetPackageAliases(v36, v21, v22, v5);
      if ( PackageAliases == -2147024774 )
      {
        if ( (unsigned int)dword_1803ADCD8 > 4 )
        {
          v23 = 0x1000000LL;
          v19 = 1;
          v34 = 8LL;
          v9 = *v21;
          v33 = &v23;
          EventDescriptor.Keyword = 0LL;
          UserData = (unsigned int *)off_1803ADCE0;
          v18 = v9;
          v31 = &v19;
          v29 = (unsigned int **)&v18;
          v32 = 4LL;
          v30 = 4LL;
          *(_DWORD *)&EventDescriptor.Id = 184549376;
          *(_DWORD *)&EventDescriptor.Level = 4;
          LODWORD(v26) = *(unsigned __int16 *)off_1803ADCE0;
          v27 = (unsigned int *)&unk_18036BBD6;
          HIDWORD(v26) = 2;
          v28 = 0x100000072LL;
          v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
          EventWriteTransfer(qword_1803ADCF8, &EventDescriptor, 0LL, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)&UserData);
        }
LABEL_29:
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return 2147942522LL;
      }
      if ( PackageAliases < 0 )
      {
        v10 = 435LL;
LABEL_32:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
          (const char *)(unsigned int)PackageAliases);
        RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
        return (unsigned int)PackageAliases;
      }
    }
  }
  RtlReleaseSRWLockShared(&ARI::Globals::s_packageInfoLock);
  return 0LL;
}
