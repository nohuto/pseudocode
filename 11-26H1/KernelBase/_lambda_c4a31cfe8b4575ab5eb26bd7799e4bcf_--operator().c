/*
 * XREFs of _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510
 * Callers:
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180042F40 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013FC0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180056DCC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180073EB4 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800A1800 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x1800A1F88 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ?GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z @ 0x1800A35F8 (-GetEffectiveToken@CommonHelper@@SAJPEAPEAX@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BDCD0 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x1800FAEAC (--0StateSpace@@AEAA@XZ.c)
 *     AppContainerLookupMoniker @ 0x1801001B0 (AppContainerLookupMoniker.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator()(unsigned __int16 ***a1)
{
  unsigned __int16 **v2; // rcx
  const unsigned __int16 *v3; // rcx
  int EffectiveToken; // edi
  char *v6; // rsi
  const char *v7; // rax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  StateSpace *Heap; // rax
  StateSpace *v11; // rcx
  __int64 v12; // r9
  const char **v13; // rax
  char *v14; // rdi
  unsigned __int16 *v15; // rcx
  int v16; // r14d
  unsigned __int16 *v17; // rcx
  int v18; // eax
  unsigned int v19; // edi
  __int64 v20; // rcx
  _OWORD *v21; // rax
  unsigned int v22; // eax
  __int64 v23; // r8
  const char *v24; // rax
  __int64 v25; // rdx
  char *v26; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *v27; // [rsp+30h] [rbp-D0h]
  unsigned int v28; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD TokenHandle[3]; // [rsp+44h] [rbp-BCh] BYREF
  enum _APPCONTAINER_SID_TYPE v30; // [rsp+50h] [rbp-B0h] BYREF
  char *v31; // [rsp+58h] [rbp-A8h] BYREF
  char *v32; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v33[80]; // [rsp+70h] [rbp-90h] BYREF
  char v34[112]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v30 = NotAppContainerSidType;
  v2 = *a1;
  v32 = 0LL;
  TokenHandle[0] = 0;
  v28 = 0;
  v3 = *v2;
  v31 = 0LL;
  EffectiveToken = StringCchLengthW(v3, 65LL, (unsigned __int64 *)&v31);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD1,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (__int64)"StringCchLengthW",
      v26);
    return (unsigned int)EffectiveToken;
  }
  v6 = v31;
  if ( (unsigned __int64)v31 > 0x40 )
  {
    v7 = "StringCchLengthW %u";
    v8 = -2147024809;
    v9 = 211LL;
LABEL_6:
    LODWORD(v26) = (_DWORD)v6;
LABEL_7:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v8,
      (__int64)v7,
      v26);
    return v8;
  }
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v11 = StateSpace::StateSpace(Heap);
  else
    v11 = 0LL;
  *a1[1] = (unsigned __int16 *)v11;
  v12 = (__int64)*a1[2];
  if ( !*a1[1] )
  {
    v13 = (const char **)*a1;
    v8 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (__int64)"Package %ws userSid %ws",
      *v13,
      v12);
    return v8;
  }
  EffectiveToken = StringCchLengthW(*a1[2], 0x7FFFFFFFLL, (unsigned __int64 *)&v32);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xD8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (__int64)"StringCchLengthW",
      v26);
    return (unsigned int)EffectiveToken;
  }
  v14 = v32;
  *((_QWORD *)*a1[1] + 2) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (_QWORD)v32 + 2);
  v15 = (unsigned __int16 *)*((_QWORD *)*a1[1] + 2);
  if ( !v15 )
  {
    LODWORD(v26) = (_DWORD)v14;
    v7 = "RtlAllocateHeap %u";
    v8 = -2147024882;
    v9 = 220LL;
    goto LABEL_7;
  }
  v16 = StringCchCopyW(v15, (unsigned __int64)(v14 + 1), *a1[2]);
  if ( v16 < 0 )
  {
    LODWORD(v26) = (_DWORD)v14;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xDF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v16,
      (__int64)"StringCchCopyW %u",
      v26);
    return (unsigned int)v16;
  }
  *((_DWORD *)*a1[1] + 13) = (_DWORD)v14;
  *((_QWORD *)*a1[1] + 3) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (_QWORD)v6 + 2);
  v17 = (unsigned __int16 *)*((_QWORD *)*a1[1] + 3);
  if ( !v17 )
  {
    v7 = "RtlAllocateHeap %u";
    v8 = -2147024882;
    v9 = 231LL;
    goto LABEL_6;
  }
  EffectiveToken = StringCchCopyW(v17, (unsigned __int64)(v6 + 1), **a1);
  if ( EffectiveToken < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xEB,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (__int64)"StringCchCopyW %ws %u",
      (const char *)**a1,
      (_DWORD)v6);
    return (unsigned int)EffectiveToken;
  }
  *((_DWORD *)*a1[1] + 8) = (_DWORD)v6;
  v18 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *((unsigned __int16 **)*a1[1] + 3),
          TokenHandle,
          0LL,
          &v28,
          0LL);
  EffectiveToken = v18;
  if ( !v18 )
  {
    v7 = "PackageNameAndPublisherIdFromFamilyName %u";
    v8 = -2147418113;
    v9 = 246LL;
    goto LABEL_6;
  }
  if ( v18 != 122 )
  {
    if ( v18 > 0 )
      EffectiveToken = (unsigned __int16)v18 | 0x80070000;
    if ( EffectiveToken < 0 )
    {
      LODWORD(v26) = (_DWORD)v6;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xF9,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)EffectiveToken,
        (__int64)"PackageNameAndPublisherIdFromFamilyName %u",
        v26);
    }
    return (unsigned int)EffectiveToken;
  }
  if ( TokenHandle[0] > 0x33u )
  {
    v7 = "size %u";
    v8 = -2147418113;
    v9 = 253LL;
    goto LABEL_6;
  }
  v19 = v28;
  *((_QWORD *)*a1[1] + 5) = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v28);
  v20 = (__int64)*a1[1];
  v21 = *(_OWORD **)(v20 + 40);
  if ( !v21 )
  {
    LODWORD(v26) = v19;
    v7 = "RtlAllocateHeap %u";
    v8 = -2147024882;
    v9 = 256LL;
    goto LABEL_7;
  }
  v22 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
          *(unsigned __int16 **)(v20 + 24),
          TokenHandle,
          v34,
          &v28,
          v21);
  if ( v22 )
  {
    LODWORD(v26) = TokenHandle[0];
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x104,
             (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)v22,
             (__int64)"PackageNameAndPublisherIdFromFamilyName %u publisherSize %u",
             v26,
             v28);
  }
  *((_DWORD *)*a1[1] + 12) = v28 - 1;
  *(_QWORD *)&TokenHandle[1] = 0LL;
  EffectiveToken = CommonHelper::GetEffectiveToken((PHANDLE)&TokenHandle[1]);
  if ( EffectiveToken < 0 )
  {
    v24 = "GetEffectiveToken %ls %ls";
    v27 = **a1;
    v26 = (char *)*a1[2];
    v25 = 269LL;
LABEL_39:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v25,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (__int64)v24,
      v26,
      v27);
    goto LABEL_40;
  }
  EffectiveToken = Common::SidHelper::GetAppContainerSid(*(HANDLE *)&TokenHandle[1], &v30, v23, v33);
  if ( EffectiveToken < 0 )
  {
    LODWORD(v26) = *((_DWORD *)*a1[1] + 12);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x114,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)EffectiveToken,
      (__int64)"GetAppContainerSid %u",
      v26);
LABEL_40:
    if ( (unsigned __int64)(*(_QWORD *)&TokenHandle[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)&TokenHandle[1]);
    return (unsigned int)EffectiveToken;
  }
  if ( v30 == ChildAppContainerSidType )
  {
    *(_DWORD *)*a1[1] = 1;
    EffectiveToken = AppContainerLookupMoniker(v33, (void **)*a1[1] + 1);
    if ( EffectiveToken < 0 )
    {
      v24 = "AppContainerLookupMoniker %u %u";
      LODWORD(v27) = *((_DWORD *)*a1[1] + 12);
      v25 = 286LL;
      LODWORD(v26) = 1;
      goto LABEL_39;
    }
  }
  *(_QWORD *)*a1[3] = *a1[1];
  if ( (unsigned __int64)(*(_QWORD *)&TokenHandle[1] - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(*(HANDLE *)&TokenHandle[1]);
  return 0LL;
}
