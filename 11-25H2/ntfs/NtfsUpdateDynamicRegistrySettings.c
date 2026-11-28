/*
 * XREFs of NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0
 * Callers:
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsQueryValueKeyWithFallBack @ 0x1400BBD5C (NtfsQueryValueKeyWithFallBack.c)
 *     NtfsInitializeCompatibilityModeKeyPath @ 0x1400BBE74 (NtfsInitializeCompatibilityModeKeyPath.c)
 *     IoPerfRegistryUpdateConfig @ 0x14012FF48 (IoPerfRegistryUpdateConfig.c)
 *     NtfsForEachVcb @ 0x14019F030 (NtfsForEachVcb.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueryValueKey @ 0x140286D20 (NtfsQueryValueKey.c)
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v2; // rsi
  int v3; // edi
  unsigned int v4; // eax
  int v5; // eax
  unsigned int v6; // eax
  int v7; // eax
  unsigned int v8; // edx
  int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // edx
  int v12; // edi
  unsigned int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // eax
  int v17; // r13d
  unsigned int v18; // r15d
  __int64 v19; // r12
  unsigned int v20; // edi
  unsigned int v21; // edx
  int v22; // ecx
  unsigned int v23; // edx
  int v24; // ecx
  int v25; // edx
  unsigned int v26; // edx
  int v27; // esi
  int v28; // edi
  unsigned int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // ecx
  __int64 v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  unsigned int v40; // r8d
  bool v41; // zf
  int v42; // eax
  int v43; // edi
  _BYTE v44[4]; // [rsp+30h] [rbp-448h] BYREF
  int ValueKeyWithFallBack; // [rsp+34h] [rbp-444h]
  int v46; // [rsp+38h] [rbp-440h] BYREF
  PVOID P; // [rsp+40h] [rbp-438h] BYREF
  __int128 v48; // [rsp+48h] [rbp-430h] BYREF
  char v49; // [rsp+58h] [rbp-420h]
  char v50; // [rsp+59h] [rbp-41Fh]
  char v51; // [rsp+5Ah] [rbp-41Eh]
  char v52; // [rsp+5Bh] [rbp-41Dh]
  char v53; // [rsp+5Ch] [rbp-41Ch]
  char v54; // [rsp+5Dh] [rbp-41Bh]
  char v55; // [rsp+5Eh] [rbp-41Ah]
  char v56; // [rsp+5Fh] [rbp-419h]
  char v57; // [rsp+60h] [rbp-418h]
  char v58; // [rsp+61h] [rbp-417h]
  char v59; // [rsp+62h] [rbp-416h]
  char v60; // [rsp+63h] [rbp-415h]
  char v61; // [rsp+64h] [rbp-414h]
  char v62; // [rsp+65h] [rbp-413h]
  __int128 v63; // [rsp+68h] [rbp-410h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-400h] BYREF
  unsigned int v65; // [rsp+88h] [rbp-3F0h]
  unsigned int v66; // [rsp+8Ch] [rbp-3ECh]
  unsigned int v67; // [rsp+90h] [rbp-3E8h]
  unsigned int v68; // [rsp+94h] [rbp-3E4h]
  int v69; // [rsp+98h] [rbp-3E0h]
  int v70; // [rsp+9Ch] [rbp-3DCh]
  int v71; // [rsp+A0h] [rbp-3D8h]
  unsigned int v72; // [rsp+A4h] [rbp-3D4h]
  unsigned int v73; // [rsp+A8h] [rbp-3D0h]
  unsigned int v74; // [rsp+ACh] [rbp-3CCh]
  unsigned int v75; // [rsp+B0h] [rbp-3C8h]
  unsigned int v76; // [rsp+B4h] [rbp-3C4h]
  unsigned int v77; // [rsp+B8h] [rbp-3C0h]
  unsigned int v78; // [rsp+BCh] [rbp-3BCh]
  unsigned int v79; // [rsp+C0h] [rbp-3B8h]
  int v80; // [rsp+C4h] [rbp-3B4h]
  unsigned int v81; // [rsp+C8h] [rbp-3B0h]
  __int128 v82; // [rsp+D0h] [rbp-3A8h] BYREF
  int v83; // [rsp+E0h] [rbp-398h]
  int v84[2]; // [rsp+E8h] [rbp-390h] BYREF
  unsigned int v85; // [rsp+F0h] [rbp-388h]
  int v86; // [rsp+F4h] [rbp-384h]
  int v87; // [rsp+F8h] [rbp-380h]
  int v88; // [rsp+FCh] [rbp-37Ch]
  int v89; // [rsp+100h] [rbp-378h]
  int v90; // [rsp+104h] [rbp-374h]
  int v91; // [rsp+108h] [rbp-370h]
  int v92; // [rsp+10Ch] [rbp-36Ch]
  int v93; // [rsp+110h] [rbp-368h]
  int v94; // [rsp+114h] [rbp-364h]
  int v95; // [rsp+118h] [rbp-360h]
  int v96; // [rsp+11Ch] [rbp-35Ch]
  unsigned __int64 v97; // [rsp+120h] [rbp-358h]
  int v98; // [rsp+128h] [rbp-350h]
  unsigned int v99; // [rsp+12Ch] [rbp-34Ch]
  int v100; // [rsp+130h] [rbp-348h]
  int v101; // [rsp+134h] [rbp-344h]
  int v102; // [rsp+138h] [rbp-340h]
  int v103; // [rsp+13Ch] [rbp-33Ch]
  int v104; // [rsp+140h] [rbp-338h]
  unsigned int v105; // [rsp+144h] [rbp-334h]
  int v106; // [rsp+148h] [rbp-330h]
  int v107; // [rsp+14Ch] [rbp-32Ch]
  int v108; // [rsp+150h] [rbp-328h]
  _OWORD v109[2]; // [rsp+158h] [rbp-320h] BYREF
  __int64 v110; // [rsp+178h] [rbp-300h]
  _BYTE v111[544]; // [rsp+180h] [rbp-2F8h] BYREF
  char v112; // [rsp+3A0h] [rbp-D8h] BYREF

  memset(v111, 0, sizeof(v111));
  *(_QWORD *)v84 = v111;
  memset(v109, 0, sizeof(v109));
  v110 = 0LL;
  v55 = 0;
  DestinationString = 0LL;
  v63 = 0LL;
  v48 = 0LL;
  v46 = 156;
  P = &v112;
  v44[0] = 0;
  v91 = 0;
  v53 = 0;
  v98 = 0;
  v58 = 0;
  v86 = 0;
  v72 = 1;
  v73 = 0;
  v74 = 16;
  v59 = 0;
  v75 = 1;
  v60 = 0;
  v79 = 1;
  v61 = 0;
  v76 = 0;
  v62 = 0;
  v93 = 0;
  v56 = 0;
  v87 = 70;
  v88 = 8;
  v107 = 100000;
  v108 = 25;
  v50 = 0;
  v51 = 0;
  v102 = 0;
  v57 = 0;
  v92 = -2147483645;
  v99 = 0;
  v103 = 3;
  v104 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v96 = 0;
  v52 = 0;
  v89 = 30000;
  v49 = 0;
  v85 = 2;
  v81 = 0x4000;
  v83 = 0;
  v97 = 0x40000000LL;
  v69 = 65534;
  v70 = 32;
  v71 = 512;
  v90 = 4;
  v80 = 0x4000;
  v54 = 0;
  if ( byte_14009949A != 1 )
  {
    v70 = 512;
    v71 = 0x2000;
  }
  v1 = NtfsInitializeTopLevelIrp((__int64)v109, 0, 0LL);
  memset(v111, 0, sizeof(v111));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v84) >= 0 )
  {
    v2 = *(_QWORD *)v84;
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v84, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v82 = *(_OWORD *)L"fh";
    v3 = NtfsInitializeCompatibilityModeKeyPath();
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
      v63 = *(_OWORD *)L"z|";
      do
      {
        if ( v3 == -1073741432 )
          NtfsCheckpointForLogFileFull(v2);
        if ( v2 )
          NtfsPreRequestProcessingExtend(v2, (unsigned int)v3);
        *((_QWORD *)&v48 + 1) = L"DisableDeleteNotification";
        LODWORD(v48) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v91 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v48 + 1) = L"DisableDeleteNotificationDrain";
        LODWORD(v48) = 4063292;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
          v98 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"NtfsDisable8dot3NameCreation";
        LODWORD(v48) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (__int64)&DestinationString,
                                   (__int64)&v63,
                                   (__int64)&v48,
                                   (__int64)&v46,
                                   (__int64)&P,
                                   (__int64)v44);
          if ( ValueKeyWithFallBack < 0 )
            v4 = 2;
          else
            v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        else
        {
          v4 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v4 > 3 )
          v4 = 2;
        v106 = v4;
        *((_QWORD *)&v48 + 1) = L"NtfsDisableLastAccessUpdate";
        LODWORD(v48) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                   (__int64)&DestinationString,
                                   (__int64)&v63,
                                   (__int64)&v48,
                                   (__int64)&v46,
                                   (__int64)&P,
                                   (__int64)v44);
          if ( ValueKeyWithFallBack >= 0 )
            v92 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
        }
        else
        {
          v92 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_140099D84 |= 0x40000000u;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        LODWORD(v48) = 6029402;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
          v99 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"NtfsForceReadOnlyMount";
        LODWORD(v48) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
          v100 = 0;
        else
          v100 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"NtfsDisableFileMetadataOptimization";
        LODWORD(v48) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v86 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v48 + 1) = L"NtfsDisableCompressionDelayedAllocation";
        LODWORD(v48) = 5242958;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v72 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v5 = v72;
        if ( v72 > 1 )
          v5 = 1;
        v72 = v5;
        *((_QWORD *)&v48 + 1) = L"NtfsDisableCompressionLimit";
        LODWORD(v48) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v73 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v73;
        if ( v73 > 1 )
          v6 = 0;
        v73 = v6;
        *((_QWORD *)&v48 + 1) = L"NtfsDisableSpotCorruptionHandling";
        LODWORD(v48) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v74 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v48 + 1) = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        LODWORD(v48) = 5636180;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v75 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v7 = v75;
        if ( v75 > 0xF )
          v7 = 1;
        v75 = v7;
        *((_QWORD *)&v48 + 1) = L"NtfsMaxFspWorkerThreadsPerVolume";
        LODWORD(v48) = 4325440;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v8 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v76 = v8;
          if ( v8 )
          {
            if ( v8 >= 4 )
            {
              if ( v8 > 0x3E8 )
                v8 = 1000;
              v76 = v8;
            }
            else
            {
              v76 = 4;
            }
          }
          else
          {
            v76 = 10;
          }
          v62 = 1;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsMinTrimTotalSize";
        LODWORD(v48) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          v9 = 0x100000;
        }
        else
        {
          v77 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v77 >= 0x200000 )
            goto LABEL_66;
          v9 = 0x200000;
        }
        v77 = v9;
LABEL_66:
        *((_QWORD *)&v48 + 1) = L"NtfsMaxTrimTotalSize";
        LODWORD(v48) = 2752552;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          v78 = 0x40000000;
        }
        else
        {
          v78 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v78 < NtfsMinTrimTotalSize )
            v78 = NtfsMinTrimTotalSize;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsTrimListLengthThreshold";
        LODWORD(v48) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          v101 = 100000;
        }
        else
        {
          v101 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( (unsigned int)(v101 - 1) <= 0x270E )
            goto LABEL_75;
        }
        v51 = 1;
LABEL_75:
        *((_QWORD *)&v48 + 1) = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        LODWORD(v48) = 5767254;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
          v105 = 60000;
        else
          v105 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"NtfsFlushTrimRequestsOnDismount";
        LODWORD(v48) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        NtfsFlushTrimRequestsOnDismount = ValueKeyWithFallBack >= 0
                                       && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        *((_QWORD *)&v48 + 1) = L"NtfsAllowMaximumSupportedHardLinks";
        LODWORD(v48) = 4587588;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        NtfsAllowMaximumSupportedHardLinks = ValueKeyWithFallBack >= 0
                                          && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        *((_QWORD *)&v48 + 1) = L"NtfsDisableTrueAsyncCachedReads";
        LODWORD(v48) = 4194366;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v93 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v56 = 1;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsFileMetadataOptimizationThreshold";
        LODWORD(v48) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v10 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v87 = v10;
          if ( v10 >= 0xA )
          {
            if ( v10 > 0x5A )
              v10 = 90;
            v87 = v10;
          }
          else
          {
            v87 = 10;
          }
        }
        *((_QWORD *)&v48 + 1) = L"NtfsMaxFileMetadataOptimizationThread";
        LODWORD(v48) = 4980810;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v88 = v11;
          if ( v11 )
          {
            if ( v11 > 0x3E8 )
              v11 = 1000;
            v88 = v11;
          }
          else
          {
            v88 = 1;
          }
        }
        *((_QWORD *)&v48 + 1) = L"NtfsEnableDirectAccess";
        LODWORD(v48) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v102 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v57 = 1;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsEnableDirCaseSensitivity";
        LODWORD(v48) = 3801144;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
          v103 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"NtfsAllowQueryFreeSpaceConsiderPool";
        LODWORD(v48) = 4718662;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
          v104 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        *((_QWORD *)&v48 + 1) = L"AllowHardLinkWithNoAccess";
        LODWORD(v48) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack < 0
          && (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack < 0) )
        {
          v94 = 0;
        }
        else
        {
          v94 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v48 + 1) = L"NtfsParallelFlushThreshold";
        LODWORD(v48) = 3538996;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v65 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v65 )
        {
          if ( v65 >= 0x64 )
          {
            v12 = v65;
            if ( v65 > 0xF4240 )
              v12 = 1000000;
            v65 = v12;
          }
          else
          {
            v65 = 100;
          }
        }
        else
        {
          v65 = 1000;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsParallelFlushWorkers";
        LODWORD(v48) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v66 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v66 )
        {
          v13 = v66;
          if ( v66 > 2 * NtfsNumberProcessors )
            v13 = 2 * NtfsNumberProcessors;
        }
        else
        {
          v13 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v66 = v13;
        v95 = v13;
        *((_QWORD *)&v48 + 1) = L"NtfsMinLengthForAZeroWorker";
        LODWORD(v48) = 3670070;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v67 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v67 )
        {
          v14 = v67;
          if ( v67 < 0x400000 )
            v14 = 0x400000;
          v67 = v14;
        }
        else
        {
          v67 = 0x8000000;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsParallelZeroWorkers";
        LODWORD(v48) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v68 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v68 )
        {
          v15 = v68;
          if ( v68 > 0x10 )
            v15 = 16;
          v68 = v15;
        }
        else
        {
          v68 = 1;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsLockSystemFilePages";
        LODWORD(v48) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v79 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v16 = v79;
        if ( v79 > 3 )
          v16 = 1;
        v79 = v16;
        *((_QWORD *)&v48 + 1) = L"NtfsDisableIoPerf";
        LODWORD(v48) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v96 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v52 = 1;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsMaxAcceptableLatency";
        LODWORD(v48) = 3276848;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v89 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v49 = 1;
LABEL_154:
          if ( v89 == dword_1400988F4 || (unsigned int)(v89 - 1) > 0x1D4BF )
            v49 = 0;
          goto LABEL_157;
        }
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v89 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v49 = 1;
        }
        if ( v49 )
          goto LABEL_154;
LABEL_157:
        *((_QWORD *)&v48 + 1) = L"NtfsKsrVersion";
        LODWORD(v48) = 1966108;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v85 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v17 = v85;
        if ( v85 > 2 )
          v17 = 0;
        v85 = v17;
        *((_QWORD *)&v48 + 1) = L"NtfsMaxDelayCloseCount";
        LODWORD(v48) = 3014700;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
          v81 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        if ( v81 >= 0x10 )
        {
          v18 = v81;
          if ( v81 > 0x4000 )
            v18 = 0x4000;
        }
        else
        {
          v18 = 16;
        }
        v81 = v18;
        *((_QWORD *)&v48 + 1) = L"NtfsCachedRunsBinMaxLengthInBytes";
        LODWORD(v48) = 4456514;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v97 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v97 )
        {
          v19 = v97;
          if ( v97 < 0x4000000 )
            v19 = 0x4000000LL;
        }
        else
        {
          v19 = 0x40000000LL;
        }
        v97 = v19;
        *((_QWORD *)&v48 + 1) = L"NtfsDefaultTier";
        LODWORD(v48) = 2097182;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v83 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        *((_QWORD *)&v48 + 1) = L"NtfsMaxCachedRuns";
        LODWORD(v48) = 2359330;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack < 0 )
        {
          v20 = v69;
        }
        else
        {
          v20 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v69 = v20;
          if ( v20 )
          {
            if ( v20 >= 0x2328 )
            {
              if ( v20 > 0xFFFE )
                v20 = 65534;
            }
            else
            {
              v20 = 9000;
            }
          }
          else
          {
            v20 = 65534;
          }
          v69 = v20;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsInitialCachedRuns";
        LODWORD(v48) = 2883626;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v70 = v21;
          if ( v21 )
          {
            if ( v21 >= 0x20 )
            {
              if ( v21 > v20 )
                v21 = v20;
              v70 = v21;
            }
            else
            {
              v70 = 32;
            }
          }
          else
          {
            v22 = 512;
            if ( byte_14009949A == 1 )
              v22 = 32;
            v70 = v22;
          }
        }
        *((_QWORD *)&v48 + 1) = L"NtfsCachedRunsDelta";
        LODWORD(v48) = 2621478;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v23 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v71 = v23;
          if ( v23 )
          {
            if ( v23 >= 0x200 )
            {
              if ( v23 > v20 )
                v23 = v20;
              v71 = v23;
            }
            else
            {
              v71 = 512;
            }
          }
          else
          {
            v24 = 0x2000;
            if ( byte_14009949A == 1 )
              v24 = 512;
            v71 = v24;
          }
        }
        *((_QWORD *)&v48 + 1) = L"NtfsCachedRunsLimitMode";
        LODWORD(v48) = 3145774;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v25 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v90 = v25;
          if ( (unsigned int)(v25 - 1) > 3 )
            v25 = 4;
          v90 = v25;
        }
        *((_QWORD *)&v48 + 1) = L"NtfsCachedRunsInsertLimit";
        LODWORD(v48) = 3407922;
        ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                 (__int64)&DestinationString,
                                 (__int64)&v63,
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&P,
                                 (__int64)v44);
        if ( ValueKeyWithFallBack >= 0 )
        {
          v26 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v80 = v26;
          if ( v26 )
          {
            if ( v26 >= 0x400 )
            {
              if ( v26 > v20 )
                v26 = v20;
              v80 = v26;
            }
            else
            {
              v80 = 1024;
            }
          }
          else
          {
            v80 = 0x4000;
          }
        }
        v27 = 1;
        *((_QWORD *)&v48 + 1) = L"NtfsLimitPhysicalSectorSize";
        LODWORD(v48) = 2097206;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v28 = 0;
        *((_QWORD *)&v48 + 1) = L"EnforceDirectoryChangeNotificationPermissionCheck";
        LODWORD(v48) = 6553698;
        ValueKeyWithFallBack = NtfsQueryValueKey(&v82, &v48, &v46, &P, v44);
        if ( ValueKeyWithFallBack >= 0
          || (ValueKeyWithFallBack = NtfsQueryValueKeyWithFallBack(
                                       (__int64)&DestinationString,
                                       (__int64)&v63,
                                       (__int64)&v48,
                                       (__int64)&v46,
                                       (__int64)&P,
                                       (__int64)v44),
              ValueKeyWithFallBack >= 0) )
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v55 = 1;
        v29 = dword_140099978;
        if ( v91 == 1 )
        {
          if ( (dword_140099978 & 0x80000) != 0 )
            goto LABEL_232;
          v29 = dword_140099978 | 0x80000;
        }
        else
        {
          if ( (dword_140099978 & 0x80000) == 0 )
            goto LABEL_232;
          v29 = dword_140099978 & 0xFFF7FFFF;
        }
        dword_140099978 = v29;
        v53 = 1;
LABEL_232:
        if ( v98 == 1 )
          v30 = v29 | 0x20000;
        else
          v30 = v29 & 0xFFFDFFFF;
        dword_140099978 = v30;
        if ( dword_140099674 != v106 )
        {
          dword_140099674 = v106;
          v58 = 1;
        }
        dword_140099D84 = v92;
        qword_140099D88 = (unsigned __int64)v99 << 30;
        if ( v100 )
          v31 = v30 | 0x10;
        else
          v31 = v30 & 0xFFFFFFEF;
        dword_140099978 = v31;
        if ( (v86 & 1) != 0 )
          v32 = v31 | 4;
        else
          v32 = v31 & 0xFFFFFFFB;
        dword_140099978 = v32;
        if ( (v86 & 2) != 0 )
          v33 = v32 | 8;
        else
          v33 = v32 & 0xFFFFFFF7;
        dword_140099978 = v33;
        if ( v72 == 1 )
          v34 = v33 | 0x100;
        else
          v34 = v33 & 0xFFFFFEFF;
        dword_140099978 = v34;
        if ( v73 == 1 )
          v35 = v34 | 0x200;
        else
          v35 = v34 & 0xFFFFFDFF;
        dword_140099978 = v35;
        if ( v74 > 0xF )
          v74 = (v35 >> 14) & 1;
        if ( dword_140099678 != v74 )
        {
          dword_140099678 = v74;
          v59 = 1;
        }
        if ( dword_14009967C != v75 )
        {
          dword_14009967C = v75;
          v60 = 1;
        }
        if ( v62 && a1 && dword_140099D70 != v76 )
        {
          dword_140099D70 = v76;
          dword_140099D80 = v76 < 0x2EE ? 1000 : 2000;
        }
        v36 = v77;
        if ( NtfsMaxTrimTotalSize < v77 )
        {
          v36 = (unsigned int)NtfsMaxTrimTotalSize;
          v77 = NtfsMaxTrimTotalSize;
          v50 = 1;
        }
        v37 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != (_DWORD)v36 )
        {
          if ( (!*(_QWORD *)v84 || (*(_DWORD *)(*(_QWORD *)v84 + 16LL) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v36, (__int64)&ntfsinit_c6425, v36);
            LODWORD(v36) = v77;
          }
          v37 = v36;
          NtfsMinTrimTotalSize = v36;
          v50 = 1;
        }
        v38 = v78;
        if ( v78 < v37 )
          v38 = v37;
        v78 = v38;
        if ( NtfsMaxTrimTotalSize != (_DWORD)v38 )
        {
          if ( (!*(_QWORD *)v84 || (*(_DWORD *)(*(_QWORD *)v84 + 16LL) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v38, (__int64)&ntfsinit_c6446, v38);
            LODWORD(v38) = v78;
          }
          NtfsMaxTrimTotalSize = v38;
          v50 = 1;
        }
        if ( v51 )
          NtfsTrimListLengthThreshold = v101;
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v105 / (unsigned int)dword_140099670;
        if ( v56 )
        {
          if ( v93 )
          {
            if ( v93 == 1 )
              LOBYTE(word_140099D90) = 1;
          }
          else
          {
            LOBYTE(word_140099D90) = 0;
          }
        }
        if ( v87 != dword_140099D74 )
          dword_140099D74 = v87;
        if ( v88 != dword_140099B64 )
          dword_140099B64 = v88;
        if ( v107 != dword_140099D78 )
          dword_140099D78 = 100000;
        if ( v108 != dword_140099D7C )
          dword_140099D7C = 25;
        if ( v57 )
          HIBYTE(word_140099D90) = v102 != 0;
        dword_140099D94 = v103;
        if ( v104 )
        {
          if ( dword_140099978 >= 0 )
          {
            v39 = dword_140099978 | 0x80000000;
LABEL_300:
            dword_140099978 = v39;
          }
        }
        else if ( dword_140099978 < 0 )
        {
          v39 = dword_140099978 & 0x7FFFFFFF;
          goto LABEL_300;
        }
        byte_140099D92 = v94 == 1;
        dword_140099D98 = v65;
        dword_140099D9C = v95;
        dword_140099F20 = v67;
        dword_140099F24 = v68;
        if ( dword_140099ED4 != v79 )
        {
          dword_140099ED4 = v79;
          v61 = 1;
        }
        if ( v52 )
          IoPerfRegistryConfig = v96 != 0;
        if ( v49 )
          dword_1400988F4 = v89;
        dword_140099EAC = v17;
        v40 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v40 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v18 < v40 )
        {
          NtfsMinDelayCloseCount = 4 * v18 / 5;
          NtfsMaxDelayCloseCount = v18;
        }
        else
        {
          NtfsMaxDelayCloseCount = v18;
          NtfsMinDelayCloseCount = 4 * v18 / 5;
        }
        v41 = (unsigned __int8)FsRtlIsMobileOS() == 0;
        v42 = NtfsMinDelayCloseCount;
        if ( v41 )
          v42 = 2 * NtfsMinDelayCloseCount;
        NtfsThrottleCreates = v42;
        if ( qword_140099F18 != v19 )
        {
          qword_140099F18 = v19;
          v54 = 1;
        }
        if ( (unsigned int)(v83 - 1) <= 1 )
          dword_140099F2C = v83;
        else
          dword_140099F2C = (byte_14009949A == 1) + 1;
        if ( word_140099F30 != (_WORD)v69 )
        {
          word_140099F30 = v69;
          v54 = 1;
        }
        word_140099F32 = v70;
        word_140099F34 = v71;
        dword_140099F38 = v90;
        word_140099F3C = v80;
        byte_140099F16 = v27 != 0;
        byte_140099F3E = v28 != 0;
        ExReleaseResourceLite(&Resource);
        v55 = 0;
        if ( a1 )
        {
          v43 = v84[0];
          if ( v53 )
            NtfsForEachVcb(v84[0], 0, 0, (unsigned int)NtfsUpdateDeleteNotificationVolumeSetting, 0LL, 0);
          if ( v50 )
            NtfsForEachVcb(v43, 0, 0, (unsigned int)NtfsUpdateTrimLimitsVolumeSetting, 0LL, 0);
          if ( v58 )
            NtfsForEachVcb(v43, 0, 0, (unsigned int)NtfsUpdateShortNameCreationVolumeSetting, 0LL, 0);
          if ( v59 || v60 )
            NtfsForEachVcb(v43, 0, 0, (unsigned int)NtfsUpdateCorruptionHandlingVolumeSetting, 0LL, 0);
          if ( v61 )
            NtfsForEachVcb(v43, 0, 0, (unsigned int)NtfsUpdateLockSystemFilePagesVolumeSetting, 0LL, 1);
          if ( v54 )
            NtfsForEachVcb(v43, 0, 0, (unsigned int)NtfsUpdateVcbStateToReloadClusters, 0LL, 0);
          if ( v49 )
            IoPerfRegistryUpdateConfig();
        }
        v2 = *(_QWORD *)v84;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v84, 0LL, 0, 0, 1);
        v3 = ValueKeyWithFallBack;
      }
      while ( ValueKeyWithFallBack == -1073741608 || ValueKeyWithFallBack == -1073741432 );
    }
    if ( v44[0] )
      ExFreePoolWithTag(P, 0);
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
