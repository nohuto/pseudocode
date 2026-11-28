/*
 * XREFs of ?GetStatus@Internal@ARI@@YAJPEBGPEAI@Z @ 0x180024B00
 * Callers:
 *     GetEffectivePackageStatusForUser @ 0x1800248C0 (GetEffectivePackageStatusForUser.c)
 *     GetPackageStatus @ 0x180024940 (GetPackageStatus.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x180029538 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?UpdateStatus@Internal@ARI@@YAJPEBGII@Z @ 0x1800A8304 (-UpdateStatus@Internal@ARI@@YAJPEBGII@Z.c)
 *     GetEffectivePackageStatusForUserSid @ 0x1800F2260 (GetEffectivePackageStatusForUserSid.c)
 *     ?IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z @ 0x180109094 (-IsIntegrityCheckRequiredSideloadedApp@AppIntegrityExtensions@@CA_NW4PackageOrigin@@PEBG@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z @ 0x1800439A8 (-EtwGetPackageStatusError@Internal@ARI@@YAXPEBGJ@Z.c)
 *     RegOpenKeyExInternalW @ 0x18004A700 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D790 (RegQueryValueExW.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DDA4 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3B0C (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall ARI::Internal::GetStatus(ARI::Internal *this, unsigned __int16 *a2, unsigned int *a3)
{
  __int64 v4; // r8
  _WORD *v5; // rcx
  __int16 v7; // ax
  _WORD *v8; // rax
  int v9; // esi
  __int64 v10; // rcx
  _WORD *v11; // rax
  NTSTATUS v12; // eax
  __int64 v13; // rdx
  ARI::Internal *v14; // rcx
  __int64 v15; // r9
  __int64 v16; // rax
  char *v17; // r8
  __int16 v18; // dx
  ARI::Internal *v19; // rax
  ULONG v20; // ebx
  __int64 v21; // rax
  int PersistedRegKeyPath; // eax
  unsigned int v25; // ebx
  void *v26; // rbx
  unsigned int v27; // eax
  int v28; // r8d
  unsigned int v29; // edi
  __int64 v30; // rdx
  unsigned int Value; // edi
  int v32; // r8d
  int lpData; // [rsp+20h] [rbp-E0h]
  ULONGLONG RegHandle; // [rsp+30h] [rbp-D0h] BYREF
  DWORD Type[2]; // [rsp+38h] [rbp-C8h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v38[3]; // [rsp+50h] [rbp-B0h] BYREF
  int v39; // [rsp+68h] [rbp-98h]
  int v40; // [rsp+6Ch] [rbp-94h]
  _WORD v41[144]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v42[240]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4 = 140LL;
  v5 = v41;
  do
  {
    if ( v4 == -2147483506 )
      break;
    v7 = *(_WORD *)((char *)v5 + (char *)L"PackageList\\" - (char *)v41);
    if ( !v7 )
      break;
    *v5++ = v7;
    --v4;
  }
  while ( v4 );
  v8 = v5 - 1;
  if ( v4 )
    v8 = v5;
  v9 = 0;
  v10 = 140LL;
  *v8 = 0;
  v11 = v41;
  do
  {
    if ( !*v11 )
      break;
    ++v11;
    --v10;
  }
  while ( v10 );
  v12 = -1073741811;
  v13 = 140 - v10;
  if ( v10 )
  {
    v14 = (ARI::Internal *)&v41[v13];
    v15 = 140 - v13;
    if ( 140 != v13 )
    {
      v16 = 2147483646LL;
      v17 = (char *)(this - v14);
      do
      {
        if ( !v16 )
          break;
        v18 = *(_WORD *)((char *)v14 + (_QWORD)v17);
        if ( !v18 )
          break;
        *(_WORD *)v14 = v18;
        --v16;
        v14 = (ARI::Internal *)((char *)v14 + 2);
        --v15;
      }
      while ( v15 );
    }
    v19 = (ARI::Internal *)((char *)v14 - 2);
    if ( v15 )
      v19 = v14;
    *(_WORD *)v19 = 0;
    v12 = -2147483643;
    if ( v15 )
      v12 = 0;
  }
  if ( v12 >= 0 )
  {
    RegHandle = 0LL;
    *(_QWORD *)Type = v41;
    PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxStateChange,
                            (const unsigned __int16 **)Type,
                            1uLL,
                            (unsigned __int16 **)&RegHandle);
    v25 = PersistedRegKeyPath;
    if ( PersistedRegKeyPath < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x102,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\packagestatusinternal.cpp",
        (const char *)(unsigned int)PersistedRegKeyPath,
        lpData);
      Common::GlobalHeap::Free((void *)RegHandle);
      return v25;
    }
    v26 = (void *)RegHandle;
    hKey = 0LL;
    v27 = RegOpenKeyExInternalW(HKEY_LOCAL_MACHINE, (PCWSTR)RegHandle, (PHANDLE)&hKey, 0LL);
    v29 = v27;
    if ( v27 )
    {
      if ( v27 == 2 || v27 == -2147024894 )
      {
        if ( !this
          || (memset_0(v42, 0, sizeof(v42)),
              Type[0] = 240,
              (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                              this,
                              v30,
                              Type,
                              v42) == 87) )
        {
          v29 = 87;
LABEL_46:
          ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)v29, v28);
          Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&RegHandle);
          return v29;
        }
      }
      else if ( v27 != 1168 )
      {
        goto LABEL_46;
      }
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
        *(_DWORD *)Data = 0;
      }
      else
      {
        if ( Value )
        {
          ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)Value, v32);
          Common::GlobalHeap::Free(v26);
          return Value;
        }
        if ( Type[0] != 4 )
        {
          ARI::Internal::EtwGetPackageStatusError(this, (const unsigned __int16 *)0x3D55, v32);
          Common::GlobalHeap::Free(v26);
          return 15701LL;
        }
        v9 = *(_DWORD *)Data;
      }
    }
    *(_DWORD *)a2 = v9;
    Common::GlobalHeap::Free(v26);
    return 0LL;
  }
  v20 = RtlNtStatusToDosErrorNoTeb(v12);
  Type[0] = v20;
  v38[1] = 4LL;
  v38[0] = Type;
  v21 = -1LL;
  v38[2] = this;
  while ( *((_WORD *)this + ++v21) != 0 )
    ;
  v40 = 0;
  v39 = 2 * v21 + 2;
  RegHandle = 0LL;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, &RegHandle)
    && !(unsigned int)EventSetInformation(
                        RegHandle,
                        2LL,
                        &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
                        (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits) )
  {
    EtwEventWrite(RegHandle, &AppModelPackageStatusGetFailed, 2u, (PEVENT_DATA_DESCRIPTOR)v38);
    EtwEventUnregister(RegHandle);
  }
  return v20;
}
