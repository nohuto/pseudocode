/*
 * XREFs of _lambda_fa0e14e32fcee8091200e5dec73485df_::operator() @ 0x180141A14
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180084A40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     CloseHandle @ 0x18001EA80 (CloseHandle.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031EA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x1800A4E38 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF6C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BC750 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800EB7C0 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x1800F512C (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x1800F6D9C (--0StateSpace@@AEAA@XZ.c)
 *     AppContainerLookupMoniker @ 0x180102C40 (AppContainerLookupMoniker.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_fa0e14e32fcee8091200e5dec73485df_::operator()(__int64 a1)
{
  const char **v1; // r14
  const char *v3; // rcx
  int EffectiveToken; // ebx
  const char *v6; // rax
  __int64 v7; // rdx
  StateSpace *Heap; // rax
  __int64 v9; // rdi
  const unsigned __int16 **v10; // r12
  char *v11; // rcx
  int v12; // r10d
  char *v13; // r8
  char *v14; // rcx
  int v15; // esi
  int v16; // eax
  unsigned int v17; // eax
  __int64 v18; // r8
  const char *v19; // rax
  __int64 v20; // rdx
  char *v21; // [rsp+28h] [rbp-D8h]
  const char *v22; // [rsp+30h] [rbp-D0h]
  unsigned int v23; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int TokenHandle[3]; // [rsp+44h] [rbp-BCh] BYREF
  enum _APPCONTAINER_SID_TYPE v25; // [rsp+50h] [rbp-B0h] BYREF
  char *v26; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v28[80]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[112]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v1 = *(const char ***)a1;
  v25 = NotAppContainerSidType;
  v27 = 0LL;
  TokenHandle[0] = 0;
  v3 = *v1;
  v23 = 0;
  v26 = 0LL;
  EffectiveToken = StringCchLengthW((const unsigned __int16 *)v3, 65LL, (unsigned __int64 *)&v26);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v21);
    return (unsigned int)EffectiveToken;
  }
  if ( (unsigned __int64)v26 > 0x40 )
  {
    LODWORD(v21) = (_DWORD)v26;
    EffectiveToken = -2147024809;
    v6 = "StringCchLengthW %u";
    v7 = 211LL;
LABEL_6:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)v6,
      v21);
    return (unsigned int)EffectiveToken;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    Heap = StateSpace::StateSpace(Heap);
  v9 = *(_QWORD *)(a1 + 8);
  v10 = *(const unsigned __int16 ***)(a1 + 16);
  *(_QWORD *)v9 = Heap;
  if ( !Heap )
  {
    EffectiveToken = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Package %ws userSid %ws",
      *v1,
      *v10);
    return (unsigned int)EffectiveToken;
  }
  EffectiveToken = StringCchLengthW(*v10, 0x7FFFFFFFLL, &v27);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchLengthW",
      v21);
    return (unsigned int)EffectiveToken;
  }
  *(_QWORD *)(*(_QWORD *)v9 + 16LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2 * v27 + 2);
  v11 = *(char **)(*(_QWORD *)v9 + 16LL);
  if ( !v11 )
  {
    EffectiveToken = -2147024882;
    LODWORD(v21) = v27;
    v7 = 220LL;
    v6 = "RtlAllocateHeap %u";
    goto LABEL_6;
  }
  EffectiveToken = StringCchCopyW(v11, v27 + 1, (char *)*v10);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v21) = v12;
    v6 = "StringCchCopyW %u";
    v7 = 223LL;
    goto LABEL_6;
  }
  v13 = v26;
  *(_DWORD *)(*(_QWORD *)v9 + 52LL) = v12;
  *(_QWORD *)(*(_QWORD *)v9 + 24LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (_QWORD)v13 + 2);
  v14 = *(char **)(*(_QWORD *)v9 + 24LL);
  if ( !v14 )
  {
    EffectiveToken = -2147024882;
    LODWORD(v21) = (_DWORD)v26;
    v7 = 231LL;
    v6 = "RtlAllocateHeap %u";
    goto LABEL_6;
  }
  v15 = (int)v26;
  EffectiveToken = StringCchCopyW(v14, (__int64)(v26 + 1), (char *)*v1);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"StringCchCopyW %ws %u",
      *v1,
      v15);
    return (unsigned int)EffectiveToken;
  }
  *(_DWORD *)(*(_QWORD *)v9 + 32LL) = v15;
  v16 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(unsigned __int16 **)(*(_QWORD *)v9 + 24LL),
          TokenHandle,
          0LL,
          &v23,
          0LL);
  EffectiveToken = v16;
  if ( !v16 )
  {
    LODWORD(v21) = v15;
    v6 = "PackageNameAndPublisherIdFromFamilyName %u";
    EffectiveToken = -2147418113;
    v7 = 246LL;
    goto LABEL_6;
  }
  if ( v16 != 122 )
  {
    if ( v16 > 0 )
      EffectiveToken = (unsigned __int16)v16 | 0x80070000;
    if ( EffectiveToken >= 0 )
      return (unsigned int)EffectiveToken;
    LODWORD(v21) = v15;
    v6 = "PackageNameAndPublisherIdFromFamilyName %u";
    v7 = 249LL;
    goto LABEL_6;
  }
  if ( TokenHandle[0] > 0x33 )
  {
    LODWORD(v21) = v15;
    v6 = "size %u";
    EffectiveToken = -2147418113;
    v7 = 253LL;
    goto LABEL_6;
  }
  *(_QWORD *)(*(_QWORD *)v9 + 40LL) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v23);
  if ( !*(_QWORD *)(*(_QWORD *)v9 + 40LL) )
  {
    EffectiveToken = -2147024882;
    LODWORD(v21) = v23;
    v7 = 256LL;
    v6 = "RtlAllocateHeap %u";
    goto LABEL_6;
  }
  v17 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(unsigned __int16 **)(*(_QWORD *)v9 + 24LL),
          TokenHandle,
          v29,
          &v23,
          *(_QWORD *)(*(_QWORD *)v9 + 40LL));
  if ( v17 )
  {
    LODWORD(v21) = TokenHandle[0];
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x104,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v17,
             (unsigned __int64)"PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
             v21,
             v23);
  }
  *(_DWORD *)(*(_QWORD *)v9 + 48LL) = v23 - 1;
  *(_QWORD *)&TokenHandle[1] = 0LL;
  EffectiveToken = CommonHelper::GetEffectiveToken((PHANDLE)&TokenHandle[1]);
  if ( EffectiveToken < 0 )
  {
    v19 = "GetEffectiveToken %ls %ls";
    v22 = *v1;
    v21 = (char *)*v10;
    v20 = 269LL;
LABEL_37:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v20,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)v19,
      v21,
      v22);
    goto LABEL_38;
  }
  EffectiveToken = Common::SidHelper::GetAppContainerSid(*(HANDLE *)&TokenHandle[1], &v25, v18, v28);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v21) = *(_DWORD *)(*(_QWORD *)v9 + 48LL);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x114,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (unsigned __int64)"GetAppContainerSid %u",
      v21);
LABEL_38:
    if ( (unsigned __int64)(*(_QWORD *)&TokenHandle[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)&TokenHandle[1]);
    return (unsigned int)EffectiveToken;
  }
  if ( v25 == ChildAppContainerSidType )
  {
    **(_DWORD **)v9 = 1;
    EffectiveToken = AppContainerLookupMoniker(v28, (_QWORD *)(*(_QWORD *)v9 + 8LL));
    if ( EffectiveToken < 0 )
    {
      v19 = "AppContainerLookupMoniker %u %u";
      LODWORD(v22) = *(_DWORD *)(*(_QWORD *)v9 + 48LL);
      v20 = 286LL;
      LODWORD(v21) = 1;
      goto LABEL_37;
    }
  }
  ***(_QWORD ***)(a1 + 24) = *(_QWORD *)v9;
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle[1]);
  return 0LL;
}
