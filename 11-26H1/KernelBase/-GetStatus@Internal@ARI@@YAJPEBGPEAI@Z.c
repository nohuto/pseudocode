/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180054E90
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x18007024C (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     GetEffectivePackageStatusForUser @ 0x1800EF8C0 (GetEffectivePackageStatusForUser.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800F3170 (GetEffectivePackageStatusForUserSid.c)
 *     GetPackageStatus @ 0x1800FF2C0 (GetPackageStatus.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180043324 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180053CA0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800561D4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18006FAC8 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18006FAC8.c)
 *     ?AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z @ 0x180074960 (-AppendPathSegment@PathHelpers@Common@@SAJPEAVStringBuffer@2@PEBG@Z.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x18011909C (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v3; // r11
  const wchar_t *v4; // r8
  _WORD *v5; // r9
  __int64 v7; // r10
  __int64 v8; // rcx
  _WORD *v10; // rcx
  __int64 v11; // rdx
  _WORD *v12; // rax
  NTSTATUS v13; // ecx
  ARI::Internal *v14; // rcx
  _WORD *v15; // r8
  _WORD *v16; // rcx
  ULONG v17; // ebx
  __int64 v18; // rax
  int PersistedRegKeyPath; // eax
  unsigned int v22; // ebx
  const WCHAR *v23; // rdi
  int v24; // ebx
  _WORD *v25; // rax
  __int64 v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // rdi
  int appended; // eax
  WCHAR *v31; // rbx
  unsigned int v32; // eax
  int v33; // r8d
  unsigned int v34; // edi
  __int64 v35; // rdx
  unsigned int Value; // edi
  int v37; // r8d
  int v38; // eax
  int lpData; // [rsp+20h] [rbp-E0h]
  int lpDatab; // [rsp+20h] [rbp-E0h]
  int lpDataa; // [rsp+20h] [rbp-E0h]
  ULONGLONG RegHandle; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  PCWSTR SourceString[2]; // [rsp+50h] [rbp-B0h] BYREF
  ARI::Internal *v47; // [rsp+60h] [rbp-A0h]
  int v48; // [rsp+68h] [rbp-98h]
  int v49; // [rsp+6Ch] [rbp-94h]
  _WORD v50[144]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v51[240]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v3 = 2147483646LL;
  v4 = L"PackageList\\";
  v5 = v50;
  v7 = 140LL;
  v8 = 2147483646LL;
  do
  {
    if ( !v8 )
      break;
    if ( !*v4 )
      break;
    *v5++ = *v4++;
    --v8;
    --v7;
  }
  while ( v7 );
  v10 = v5 - 1;
  v11 = 140LL;
  v12 = v50;
  if ( v7 )
    v10 = v5;
  *v10 = 0;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v11;
  }
  while ( v11 );
  v13 = -1073741811;
  if ( v11 )
  {
    v14 = this;
    v15 = &v50[140 - v11];
    do
    {
      if ( !v3 )
        break;
      if ( !*(_WORD *)v14 )
        break;
      *v15 = *(_WORD *)v14;
      v14 = (ARI::Internal *)((char *)v14 + 2);
      ++v15;
      --v3;
      --v11;
    }
    while ( v11 );
    v16 = v15 - 1;
    if ( v11 )
      v16 = v15;
    *v16 = 0;
    v13 = -2147483643;
    if ( v11 )
      v13 = 0;
  }
  if ( v13 < 0 )
  {
    v17 = RtlNtStatusToDosErrorNoTeb(v13);
    Type[0] = v17;
    SourceString[1] = (PCWSTR)4;
    SourceString[0] = (PCWSTR)Type;
    v18 = -1LL;
    v47 = this;
    while ( *((_WORD *)this + ++v18) != 0 )
      ;
    v49 = 0;
    v48 = 2 * v18 + 2;
    RegHandle = 0LL;
    if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle)
      && !(unsigned int)EventSetInformation(
                          RegHandle,
                          2LL,
                          &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
                          22LL) )
    {
      EtwEventWrite(RegHandle, &AppModelPackageStatusGetFailed, 2u, (PEVENT_DATA_DESCRIPTOR)SourceString);
      EtwEventUnregister(RegHandle);
    }
    return v17;
  }
  *(_QWORD *)Type = v50;
  RegHandle = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                          (unsigned __int16 **)&RegHandle);
  v22 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      lpData);
    v27 = (void *)RegHandle;
    goto LABEL_44;
  }
  v23 = (const WCHAR *)RegHandle;
  LODWORD(v47) = 0;
  v24 = 0;
  *(_OWORD *)SourceString = 0LL;
  if ( RegHandle )
  {
    v25 = (_WORD *)RegHandle;
    v26 = 1073741822LL;
    while ( *v25 )
    {
      ++v25;
      if ( !--v26 )
      {
        v22 = -2147024809;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x195,
          (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
          (const char *)0x80070057LL,
          lpData);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18E,
          (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
          (const char *)0x80070057LL,
          lpDatab);
        if ( SourceString[1] )
          Common::GlobalHeap::Free((void *)SourceString[1]);
        v27 = (void *)v23;
        goto LABEL_44;
      }
    }
    v24 = 1073741822 - v26;
  }
  v28 = (void *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  if ( v28 )
    Common::GlobalHeap::Free(v28);
  SourceString[1] = v23;
  LODWORD(v47) = v24 + 1;
  v29 = 0LL;
  LODWORD(SourceString[0]) = v24;
  while ( 1 )
  {
    if ( v29 || !*(_QWORD *)Type )
    {
      v31 = (WCHAR *)SourceString[1];
      RegHandle = (ULONGLONG)SourceString[1];
      SourceString[1] = 0LL;
      LODWORD(SourceString[0]) = 0;
      LODWORD(v47) = 0;
      Common::GlobalHeap::Free(0LL);
      hKey = 0LL;
      v32 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, v31, (PHANDLE)&hKey, 0LL);
      v34 = v32;
      if ( v32 )
      {
        if ( v32 == 2 || v32 == -2147024894 )
        {
          if ( !this
            || (memset_0(v51, 0, sizeof(v51)),
                Type[0] = 240,
                (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                                (__int16 *)this,
                                v35,
                                Type,
                                (__int64)v51) == 87) )
          {
            v34 = 87;
LABEL_66:
            ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v34, v33);
            Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)&RegHandle);
            return v34;
          }
        }
        else if ( v32 != 1168 )
        {
          goto LABEL_66;
        }
        *(_DWORD *)a2 = 0;
      }
      else
      {
        *(_DWORD *)Data = 0;
        Type[0] = 0;
        LODWORD(RegHandle) = 4;
        Value = RegQueryValueExW(hKey, L"PackageStatus", 0LL, Type, Data, (LPDWORD)&RegHandle);
        RegCloseKey(hKey);
        if ( Value == 2 )
        {
          v38 = 0;
          *(_DWORD *)Data = 0;
        }
        else
        {
          if ( Value )
          {
            ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)Value, v37);
            Common::GlobalHeap::Free(v31);
            return Value;
          }
          if ( Type[0] != 4 )
          {
            ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)0x3D55, v37);
            Common::GlobalHeap::Free(v31);
            return 15701LL;
          }
          v38 = *(_DWORD *)Data;
        }
        *(_DWORD *)a2 = v38;
      }
      Common::GlobalHeap::Free(v31);
      return 0LL;
    }
    appended = Common::PathHelpers::AppendPathSegment(
                 (struct Common::StringBuffer *)SourceString,
                 *(const unsigned __int16 **)Type);
    v22 = appended;
    if ( appended < 0 )
      break;
    v29 = 1LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x193,
    (unsigned int)"onecore\\base\\appmodel\\common\\stateseparation.cpp",
    (const char *)(unsigned int)appended,
    lpData);
  if ( SourceString[1] )
    Common::GlobalHeap::Free((void *)SourceString[1]);
  v27 = 0LL;
LABEL_44:
  Common::GlobalHeap::Free(v27);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x102,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
    (const char *)v22,
    lpDataa);
  Common::GlobalHeap::Free(0LL);
  return v22;
}
