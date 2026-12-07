/*
 * XREFs of NtfsUpdateDynamicRegistrySettings
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     IoPerfRegistryUpdateConfig
 *     McTemplateU0q_EtwWriteTransfer
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsForEachVcb
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsQueryValueKey
 *     NtfsQueryValueKeyWithFallBack
 *     NtfsUpdateIrpContextWithTopLevel
 */

void __fastcall NtfsUpdateDynamicRegistrySettings(__int64 a1)
{
  ULONG_PTR v1; // rdi
  _LIST_ENTRY *v2; // rsi
  __int64 v3; // rcx
  int v4; // edi
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  unsigned int v11; // edx
  unsigned int v12; // edx
  int v13; // edi
  unsigned int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // eax
  int v18; // r13d
  unsigned int v19; // r15d
  __int64 v20; // r12
  unsigned int v21; // edi
  unsigned int v22; // edx
  int v23; // ecx
  unsigned int v24; // edx
  int v25; // ecx
  int v26; // edx
  unsigned int v27; // edx
  int v28; // esi
  int v29; // edi
  unsigned int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  unsigned int v36; // ecx
  __int64 v37; // rcx
  unsigned int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  unsigned int v41; // r8d
  bool v42; // zf
  int v43; // eax
  __int64 v44; // rdi
  _BYTE v45[4]; // [rsp+30h] [rbp-448h] BYREF
  NTSTATUS v46; // [rsp+34h] [rbp-444h]
  ULONG v47; // [rsp+38h] [rbp-440h] BYREF
  PVOID P; // [rsp+40h] [rbp-438h] BYREF
  UNICODE_STRING v49; // [rsp+48h] [rbp-430h] BYREF
  char v50; // [rsp+58h] [rbp-420h]
  char v51; // [rsp+59h] [rbp-41Fh]
  char v52; // [rsp+5Ah] [rbp-41Eh]
  char v53; // [rsp+5Bh] [rbp-41Dh]
  char v54; // [rsp+5Ch] [rbp-41Ch]
  char v55; // [rsp+5Dh] [rbp-41Bh]
  char v56; // [rsp+5Eh] [rbp-41Ah]
  char v57; // [rsp+5Fh] [rbp-419h]
  char v58; // [rsp+60h] [rbp-418h]
  char v59; // [rsp+61h] [rbp-417h]
  char v60; // [rsp+62h] [rbp-416h]
  char v61; // [rsp+63h] [rbp-415h]
  char v62; // [rsp+64h] [rbp-414h]
  char v63; // [rsp+65h] [rbp-413h]
  UNICODE_STRING v64; // [rsp+68h] [rbp-410h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-400h] BYREF
  unsigned int v66; // [rsp+88h] [rbp-3F0h]
  unsigned int v67; // [rsp+8Ch] [rbp-3ECh]
  unsigned int v68; // [rsp+90h] [rbp-3E8h]
  unsigned int v69; // [rsp+94h] [rbp-3E4h]
  int v70; // [rsp+98h] [rbp-3E0h]
  int v71; // [rsp+9Ch] [rbp-3DCh]
  int v72; // [rsp+A0h] [rbp-3D8h]
  unsigned int v73; // [rsp+A4h] [rbp-3D4h]
  unsigned int v74; // [rsp+A8h] [rbp-3D0h]
  unsigned int v75; // [rsp+ACh] [rbp-3CCh]
  unsigned int v76; // [rsp+B0h] [rbp-3C8h]
  unsigned int v77; // [rsp+B4h] [rbp-3C4h]
  unsigned int v78; // [rsp+B8h] [rbp-3C0h]
  unsigned int v79; // [rsp+BCh] [rbp-3BCh]
  unsigned int v80; // [rsp+C0h] [rbp-3B8h]
  int v81; // [rsp+C4h] [rbp-3B4h]
  unsigned int v82; // [rsp+C8h] [rbp-3B0h]
  UNICODE_STRING v83; // [rsp+D0h] [rbp-3A8h] BYREF
  int v84; // [rsp+E0h] [rbp-398h]
  int v85[2]; // [rsp+E8h] [rbp-390h] BYREF
  unsigned int v86; // [rsp+F0h] [rbp-388h]
  int v87; // [rsp+F4h] [rbp-384h]
  int v88; // [rsp+F8h] [rbp-380h]
  int v89; // [rsp+FCh] [rbp-37Ch]
  int v90; // [rsp+100h] [rbp-378h]
  int v91; // [rsp+104h] [rbp-374h]
  int v92; // [rsp+108h] [rbp-370h]
  int v93; // [rsp+10Ch] [rbp-36Ch]
  int v94; // [rsp+110h] [rbp-368h]
  int v95; // [rsp+114h] [rbp-364h]
  int v96; // [rsp+118h] [rbp-360h]
  int v97; // [rsp+11Ch] [rbp-35Ch]
  unsigned __int64 v98; // [rsp+120h] [rbp-358h]
  int v99; // [rsp+128h] [rbp-350h]
  unsigned int v100; // [rsp+12Ch] [rbp-34Ch]
  int v101; // [rsp+130h] [rbp-348h]
  int v102; // [rsp+134h] [rbp-344h]
  int v103; // [rsp+138h] [rbp-340h]
  int v104; // [rsp+13Ch] [rbp-33Ch]
  int v105; // [rsp+140h] [rbp-338h]
  unsigned int v106; // [rsp+144h] [rbp-334h]
  int v107; // [rsp+148h] [rbp-330h]
  int v108; // [rsp+14Ch] [rbp-32Ch]
  int v109; // [rsp+150h] [rbp-328h]
  _OWORD v110[2]; // [rsp+158h] [rbp-320h] BYREF
  __int64 v111; // [rsp+178h] [rbp-300h]
  _BYTE v112[544]; // [rsp+180h] [rbp-2F8h] BYREF
  char v113; // [rsp+3A0h] [rbp-D8h] BYREF

  memset(v112, 0, sizeof(v112));
  *(_QWORD *)v85 = v112;
  memset(v110, 0, sizeof(v110));
  v111 = 0LL;
  v56 = 0;
  DestinationString = 0LL;
  v64 = 0LL;
  v49 = 0LL;
  v47 = 156;
  P = &v113;
  v45[0] = 0;
  v92 = 0;
  v54 = 0;
  v99 = 0;
  v59 = 0;
  v87 = 0;
  v73 = 1;
  v74 = 0;
  v75 = 16;
  v60 = 0;
  v76 = 1;
  v61 = 0;
  v80 = 1;
  v62 = 0;
  v77 = 0;
  v63 = 0;
  v94 = 0;
  v57 = 0;
  v88 = 70;
  v89 = 8;
  v108 = 100000;
  v109 = 25;
  v51 = 0;
  v52 = 0;
  v103 = 0;
  v58 = 0;
  v93 = -2147483645;
  v100 = 0;
  v104 = 3;
  v105 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v97 = 0;
  v53 = 0;
  v90 = 30000;
  v50 = 0;
  v86 = 2;
  v82 = 0x4000;
  v84 = 0;
  v98 = 0x40000000LL;
  v70 = 65534;
  v71 = 32;
  v72 = 512;
  v91 = 4;
  v81 = 0x4000;
  v55 = 0;
  if ( byte_14009949A != 1 )
  {
    v71 = 512;
    v72 = 0x2000;
  }
  v1 = NtfsInitializeTopLevelIrp((__int64)v110, 0, 0LL);
  memset(v112, 0, sizeof(v112));
  if ( (int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v85) >= 0 )
  {
    v2 = *(_LIST_ENTRY **)v85;
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v85, v1);
    KeEnterCriticalRegion();
    ExAcquireResourceExclusiveLite(&NtfsDynamicRegistrySettingsResource, 1u);
    v83 = *(UNICODE_STRING *)L"fh";
    v4 = NtfsInitializeCompatibilityModeKeyPath(v3);
    if ( v4 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, NtfsCompatibilityModeKeyPath);
      v64 = *(UNICODE_STRING *)L"z|";
      do
      {
        if ( v4 == -1073741432 )
        {
          NtfsCheckpointForLogFileFull(v2);
        }
        if ( v2 )
        {
          NtfsPreRequestProcessingExtend((__int64)v2, v4);
        }
        v49.Buffer = L"DisableDeleteNotification";
        *(_DWORD *)&v49.Length = 3407922;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v92 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"DisableDeleteNotificationDrain";
        *(_DWORD *)&v49.Length = 4063292;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v99 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsDisable8dot3NameCreation";
        *(_DWORD *)&v49.Length = 3801144;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
          if ( v46 < 0 )
          {
            v5 = 2;
          }
          else
          {
            v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          }
        }
        else
        {
          v5 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v5 > 3 )
        {
          v5 = 2;
        }
        v107 = v5;
        v49.Buffer = (PWCH)L"NtfsDisableLastAccessUpdate";
        *(_DWORD *)&v49.Length = 3670070;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
          if ( v46 >= 0 )
          {
            v93 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 0x80000003;
          }
        }
        else
        {
          v93 = *(_DWORD *)((_BYTE *)P + *((unsigned int *)P + 2)) & 1;
          dword_140099D84 |= 0x40000000u;
        }
        v49.Buffer = L"NtfsLastAccessUpdatePolicyVolumeSizeThreshold";
        *(_DWORD *)&v49.Length = 6029402;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v100 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsForceReadOnlyMount";
        *(_DWORD *)&v49.Length = 3014700;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v101 = 0;
        }
        else
        {
          v101 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsDisableFileMetadataOptimization";
        *(_DWORD *)&v49.Length = 4718662;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v87 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsDisableCompressionDelayedAllocation";
        *(_DWORD *)&v49.Length = 5242958;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v73 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v6 = v73;
        if ( v73 > 1 )
        {
          v6 = 1;
        }
        v73 = v6;
        v49.Buffer = L"NtfsDisableCompressionLimit";
        *(_DWORD *)&v49.Length = 3670070;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v74 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v7 = v74;
        if ( v74 > 1 )
        {
          v7 = 0;
        }
        v74 = v7;
        v49.Buffer = L"NtfsDisableSpotCorruptionHandling";
        *(_DWORD *)&v49.Length = 4456514;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v75 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsBypassSpotCorruptionHandlingOnCritical";
        *(_DWORD *)&v49.Length = 5636180;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v76 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v8 = v76;
        if ( v76 > 0xF )
        {
          v8 = 1;
        }
        v76 = v8;
        v49.Buffer = L"NtfsMaxFspWorkerThreadsPerVolume";
        *(_DWORD *)&v49.Length = 4325440;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v77 = v9;
          if ( v9 )
          {
            if ( v9 >= 4 )
            {
              if ( v9 > 0x3E8 )
              {
                v9 = 1000;
              }
              v77 = v9;
            }
            else
            {
              v77 = 4;
            }
          }
          else
          {
            v77 = 10;
          }
          v63 = 1;
        }
        v49.Buffer = L"NtfsMinTrimTotalSize";
        *(_DWORD *)&v49.Length = 2752552;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v10 = 0x100000;
        }
        else
        {
          v78 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v78 >= 0x200000 )
          {
            goto LABEL_66;
          }
          v10 = 0x200000;
        }
        v78 = v10;
LABEL_66:
        v49.Buffer = L"NtfsMaxTrimTotalSize";
        *(_DWORD *)&v49.Length = 2752552;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v79 = 0x40000000;
        }
        else
        {
          v79 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( v79 < NtfsMinTrimTotalSize )
          {
            v79 = NtfsMinTrimTotalSize;
          }
        }
        v49.Buffer = L"NtfsTrimListLengthThreshold";
        *(_DWORD *)&v49.Length = 3670070;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v102 = 100000;
        }
        else
        {
          v102 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          if ( (unsigned int)(v102 - 1) <= 0x270E )
          {
            goto LABEL_75;
          }
        }
        v52 = 1;
LABEL_75:
        v49.Buffer = L"NtfsMaxWaitTimeForDeallocatedClustersInTrim";
        *(_DWORD *)&v49.Length = 5767254;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v106 = 60000;
        }
        else
        {
          v106 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsFlushTrimRequestsOnDismount";
        *(_DWORD *)&v49.Length = 4194366;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        NtfsFlushTrimRequestsOnDismount = v46 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v49.Buffer = L"NtfsAllowMaximumSupportedHardLinks";
        *(_DWORD *)&v49.Length = 4587588;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        NtfsAllowMaximumSupportedHardLinks = v46 >= 0 && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) == 1;
        v49.Buffer = L"NtfsDisableTrueAsyncCachedReads";
        *(_DWORD *)&v49.Length = 4194366;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v94 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v57 = 1;
        }
        v49.Buffer = L"NtfsFileMetadataOptimizationThreshold";
        *(_DWORD *)&v49.Length = 4980810;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v11 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v88 = v11;
          if ( v11 >= 0xA )
          {
            if ( v11 > 0x5A )
            {
              v11 = 90;
            }
            v88 = v11;
          }
          else
          {
            v88 = 10;
          }
        }
        v49.Buffer = L"NtfsMaxFileMetadataOptimizationThread";
        *(_DWORD *)&v49.Length = 4980810;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v12 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v89 = v12;
          if ( v12 )
          {
            if ( v12 > 0x3E8 )
            {
              v12 = 1000;
            }
            v89 = v12;
          }
          else
          {
            v89 = 1;
          }
        }
        v49.Buffer = L"NtfsEnableDirectAccess";
        *(_DWORD *)&v49.Length = 3014700;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v103 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v58 = 1;
        }
        v49.Buffer = L"NtfsEnableDirCaseSensitivity";
        *(_DWORD *)&v49.Length = 3801144;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v104 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsAllowQueryFreeSpaceConsiderPool";
        *(_DWORD *)&v49.Length = 4718662;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v105 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"AllowHardLinkWithNoAccess";
        *(_DWORD *)&v49.Length = 3407922;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 < 0 && (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 < 0) )
        {
          v95 = 0;
        }
        else
        {
          v95 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsParallelFlushThreshold";
        *(_DWORD *)&v49.Length = 3538996;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v66 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v66 )
        {
          if ( v66 >= 0x64 )
          {
            v13 = v66;
            if ( v66 > 0xF4240 )
            {
              v13 = 1000000;
            }
            v66 = v13;
          }
          else
          {
            v66 = 100;
          }
        }
        else
        {
          v66 = 1000;
        }
        v49.Buffer = L"NtfsParallelFlushWorkers";
        *(_DWORD *)&v49.Length = 3276848;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v67 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v67 )
        {
          v14 = v67;
          if ( v67 > 2 * NtfsNumberProcessors )
          {
            v14 = 2 * NtfsNumberProcessors;
          }
        }
        else
        {
          v14 = ((unsigned int)NtfsNumberProcessors >> 1) + 1;
        }
        v67 = v14;
        v96 = v14;
        v49.Buffer = L"NtfsMinLengthForAZeroWorker";
        *(_DWORD *)&v49.Length = 3670070;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v68 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v68 )
        {
          v15 = v68;
          if ( v68 < 0x400000 )
          {
            v15 = 0x400000;
          }
          v68 = v15;
        }
        else
        {
          v68 = 0x8000000;
        }
        v49.Buffer = L"NtfsParallelZeroWorkers";
        *(_DWORD *)&v49.Length = 3145774;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v69 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v69 )
        {
          v16 = v69;
          if ( v69 > 0x10 )
          {
            v16 = 16;
          }
          v69 = v16;
        }
        else
        {
          v69 = 1;
        }
        v49.Buffer = L"NtfsLockSystemFilePages";
        *(_DWORD *)&v49.Length = 3145774;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v80 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v17 = v80;
        if ( v80 > 3 )
        {
          v17 = 1;
        }
        v80 = v17;
        v49.Buffer = L"NtfsDisableIoPerf";
        *(_DWORD *)&v49.Length = 2359330;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v97 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v53 = 1;
        }
        v49.Buffer = L"NtfsMaxAcceptableLatency";
        *(_DWORD *)&v49.Length = 3276848;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v90 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = 1;
LABEL_154:
          if ( v90 == dword_1400988F4 || (unsigned int)(v90 - 1) > 0x1D4BF )
          {
            v50 = 0;
          }
          goto LABEL_157;
        }
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v90 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v50 = 1;
        }
        if ( v50 )
        {
          goto LABEL_154;
        }
LABEL_157:
        v49.Buffer = L"NtfsKsrVersion";
        *(_DWORD *)&v49.Length = 1966108;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v86 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v18 = v86;
        if ( v86 > 2 )
        {
          v18 = 0;
        }
        v86 = v18;
        v49.Buffer = L"NtfsMaxDelayCloseCount";
        *(_DWORD *)&v49.Length = 3014700;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v82 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v82 >= 0x10 )
        {
          v19 = v82;
          if ( v82 > 0x4000 )
          {
            v19 = 0x4000;
          }
        }
        else
        {
          v19 = 16;
        }
        v82 = v19;
        v49.Buffer = L"NtfsCachedRunsBinMaxLengthInBytes";
        *(_DWORD *)&v49.Length = 4456514;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v98 = *(_QWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        if ( v98 )
        {
          v20 = v98;
          if ( v98 < 0x4000000 )
          {
            v20 = 0x4000000LL;
          }
        }
        else
        {
          v20 = 0x40000000LL;
        }
        v98 = v20;
        v49.Buffer = L"NtfsDefaultTier";
        *(_DWORD *)&v49.Length = 2097182;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v84 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v49.Buffer = L"NtfsMaxCachedRuns";
        *(_DWORD *)&v49.Length = 2359330;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 < 0 )
        {
          v21 = v70;
        }
        else
        {
          v21 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v70 = v21;
          if ( v21 )
          {
            if ( v21 >= 0x2328 )
            {
              if ( v21 > 0xFFFE )
              {
                v21 = 65534;
              }
            }
            else
            {
              v21 = 9000;
            }
          }
          else
          {
            v21 = 65534;
          }
          v70 = v21;
        }
        v49.Buffer = L"NtfsInitialCachedRuns";
        *(_DWORD *)&v49.Length = 2883626;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v22 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v71 = v22;
          if ( v22 )
          {
            if ( v22 >= 0x20 )
            {
              if ( v22 > v21 )
              {
                v22 = v21;
              }
              v71 = v22;
            }
            else
            {
              v71 = 32;
            }
          }
          else
          {
            v23 = 512;
            if ( byte_14009949A == 1 )
            {
              v23 = 32;
            }
            v71 = v23;
          }
        }
        v49.Buffer = L"NtfsCachedRunsDelta";
        *(_DWORD *)&v49.Length = 2621478;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v24 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v72 = v24;
          if ( v24 )
          {
            if ( v24 >= 0x200 )
            {
              if ( v24 > v21 )
              {
                v24 = v21;
              }
              v72 = v24;
            }
            else
            {
              v72 = 512;
            }
          }
          else
          {
            v25 = 0x2000;
            if ( byte_14009949A == 1 )
            {
              v25 = 512;
            }
            v72 = v25;
          }
        }
        v49.Buffer = L"NtfsCachedRunsLimitMode";
        *(_DWORD *)&v49.Length = 3145774;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v26 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v91 = v26;
          if ( (unsigned int)(v26 - 1) > 3 )
          {
            v26 = 4;
          }
          v91 = v26;
        }
        v49.Buffer = L"NtfsCachedRunsInsertLimit";
        *(_DWORD *)&v49.Length = 3407922;
        v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45);
        if ( v46 >= 0 )
        {
          v27 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
          v81 = v27;
          if ( v27 )
          {
            if ( v27 >= 0x400 )
            {
              if ( v27 > v21 )
              {
                v27 = v21;
              }
              v81 = v27;
            }
            else
            {
              v81 = 1024;
            }
          }
          else
          {
            v81 = 0x4000;
          }
        }
        v28 = 1;
        v49.Buffer = L"NtfsLimitPhysicalSectorSize";
        *(_DWORD *)&v49.Length = 2097206;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v28 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        v29 = 0;
        v49.Buffer = L"EnforceDirectoryChangeNotificationPermissionCheck";
        *(_DWORD *)&v49.Length = 6553698;
        v46 = NtfsQueryValueKey(&v83, &v49, &v47, &P, v45);
        if ( v46 >= 0 || (v46 = NtfsQueryValueKeyWithFallBack(&DestinationString, &v64, &v49, &v47, &P, v45), v46 >= 0) )
        {
          v29 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
        }
        ExAcquireResourceExclusiveLite(&Resource, 1u);
        v56 = 1;
        v30 = dword_140099978;
        if ( v92 == 1 )
        {
          if ( (dword_140099978 & 0x80000) != 0 )
          {
            goto LABEL_232;
          }
          v30 = dword_140099978 | 0x80000;
        }
        else
        {
          if ( (dword_140099978 & 0x80000) == 0 )
          {
            goto LABEL_232;
          }
          v30 = dword_140099978 & 0xFFF7FFFF;
        }
        dword_140099978 = v30;
        v54 = 1;
LABEL_232:
        if ( v99 == 1 )
        {
          v31 = v30 | 0x20000;
        }
        else
        {
          v31 = v30 & 0xFFFDFFFF;
        }
        dword_140099978 = v31;
        if ( dword_140099674 != v107 )
        {
          dword_140099674 = v107;
          v59 = 1;
        }
        dword_140099D84 = v93;
        qword_140099D88 = (unsigned __int64)v100 << 30;
        if ( v101 )
        {
          v32 = v31 | 0x10;
        }
        else
        {
          v32 = v31 & 0xFFFFFFEF;
        }
        dword_140099978 = v32;
        if ( (v87 & 1) != 0 )
        {
          v33 = v32 | 4;
        }
        else
        {
          v33 = v32 & 0xFFFFFFFB;
        }
        dword_140099978 = v33;
        if ( (v87 & 2) != 0 )
        {
          v34 = v33 | 8;
        }
        else
        {
          v34 = v33 & 0xFFFFFFF7;
        }
        dword_140099978 = v34;
        if ( v73 == 1 )
        {
          v35 = v34 | 0x100;
        }
        else
        {
          v35 = v34 & 0xFFFFFEFF;
        }
        dword_140099978 = v35;
        if ( v74 == 1 )
        {
          v36 = v35 | 0x200;
        }
        else
        {
          v36 = v35 & 0xFFFFFDFF;
        }
        dword_140099978 = v36;
        if ( v75 > 0xF )
        {
          v75 = (v36 >> 14) & 1;
        }
        if ( dword_140099678 != v75 )
        {
          dword_140099678 = v75;
          v60 = 1;
        }
        if ( dword_14009967C != v76 )
        {
          dword_14009967C = v76;
          v61 = 1;
        }
        if ( v63 && a1 && dword_140099D70 != v77 )
        {
          dword_140099D70 = v77;
          dword_140099D80 = v77 < 0x2EE ? 1000 : 2000;
        }
        v37 = v78;
        if ( NtfsMaxTrimTotalSize < v78 )
        {
          v37 = (unsigned int)NtfsMaxTrimTotalSize;
          v78 = NtfsMaxTrimTotalSize;
          v51 = 1;
        }
        v38 = NtfsMinTrimTotalSize;
        if ( NtfsMinTrimTotalSize != (_DWORD)v37 )
        {
          if ( (!*(_QWORD *)v85 || (*(_DWORD *)(*(_QWORD *)v85 + 16LL) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v37, &ntfsinit_c6425, v37);
            LODWORD(v37) = v78;
          }
          v38 = v37;
          NtfsMinTrimTotalSize = v37;
          v51 = 1;
        }
        v39 = v79;
        if ( v79 < v38 )
        {
          v39 = v38;
        }
        v79 = v39;
        if ( NtfsMaxTrimTotalSize != (_DWORD)v39 )
        {
          if ( (!*(_QWORD *)v85 || (*(_DWORD *)(*(_QWORD *)v85 + 16LL) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x40) != 0 )
          {
            McTemplateU0q_EtwWriteTransfer(v39, &ntfsinit_c6446, v39);
            LODWORD(v39) = v79;
          }
          NtfsMaxTrimTotalSize = v39;
          v51 = 1;
        }
        if ( v52 )
        {
          NtfsTrimListLengthThreshold = v102;
        }
        NtfsMaxWaitTimeForDeallocatedClustersInTrim = 10000 * (unsigned __int64)v106 / (unsigned int)dword_140099670;
        if ( v57 )
        {
          if ( v94 )
          {
            if ( v94 == 1 )
            {
              LOBYTE(word_140099D90) = 1;
            }
          }
          else
          {
            LOBYTE(word_140099D90) = 0;
          }
        }
        if ( v88 != dword_140099D74 )
        {
          dword_140099D74 = v88;
        }
        if ( v89 != dword_140099B64 )
        {
          dword_140099B64 = v89;
        }
        if ( v108 != dword_140099D78 )
        {
          dword_140099D78 = 100000;
        }
        if ( v109 != dword_140099D7C )
        {
          dword_140099D7C = 25;
        }
        if ( v58 )
        {
          HIBYTE(word_140099D90) = v103 != 0;
        }
        dword_140099D94 = v104;
        if ( v105 )
        {
          if ( dword_140099978 >= 0 )
          {
            v40 = dword_140099978 | 0x80000000;
LABEL_300:
            dword_140099978 = v40;
          }
        }
        else if ( dword_140099978 < 0 )
        {
          v40 = dword_140099978 & 0x7FFFFFFF;
          goto LABEL_300;
        }
        byte_140099D92 = v95 == 1;
        dword_140099D98 = v66;
        dword_140099D9C = v96;
        dword_140099F20 = v68;
        dword_140099F24 = v69;
        if ( dword_140099ED4 != v80 )
        {
          dword_140099ED4 = v80;
          v62 = 1;
        }
        if ( v53 )
        {
          IoPerfRegistryConfig = v97 != 0;
        }
        if ( v50 )
        {
          dword_1400988F4 = v90;
        }
        dword_140099EAC = v18;
        v41 = NtfsMaxDelayCloseCount;
        if ( !NtfsMaxDelayCloseCount )
        {
          v41 = 0x4000;
          NtfsMaxDelayCloseCount = 0x4000;
        }
        if ( v19 < v41 )
        {
          NtfsMinDelayCloseCount = 4 * v19 / 5;
          NtfsMaxDelayCloseCount = v19;
        }
        else
        {
          NtfsMaxDelayCloseCount = v19;
          NtfsMinDelayCloseCount = 4 * v19 / 5;
        }
        v42 = FsRtlIsMobileOS() == 0;
        v43 = NtfsMinDelayCloseCount;
        if ( v42 )
        {
          v43 = 2 * NtfsMinDelayCloseCount;
        }
        NtfsThrottleCreates = v43;
        if ( qword_140099F18 != v20 )
        {
          qword_140099F18 = v20;
          v55 = 1;
        }
        if ( (unsigned int)(v84 - 1) <= 1 )
        {
          dword_140099F2C = v84;
        }
        else
        {
          dword_140099F2C = (byte_14009949A == 1) + 1;
        }
        if ( word_140099F30 != (_WORD)v70 )
        {
          word_140099F30 = v70;
          v55 = 1;
        }
        word_140099F32 = v71;
        word_140099F34 = v72;
        dword_140099F38 = v91;
        word_140099F3C = v81;
        byte_140099F16 = v28 != 0;
        byte_140099F3E = v29 != 0;
        ExReleaseResourceLite(&Resource);
        v56 = 0;
        if ( a1 )
        {
          v44 = *(_QWORD *)v85;
          if ( v54 )
          {
            NtfsForEachVcb(
              *(__int64 *)v85,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateDeleteNotificationVolumeSetting,
              0LL,
              0);
          }
          if ( v51 )
          {
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateTrimLimitsVolumeSetting,
              0LL,
              0);
          }
          if ( v59 )
          {
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateShortNameCreationVolumeSetting,
              0LL,
              0);
          }
          if ( v60 || v61 )
          {
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateCorruptionHandlingVolumeSetting,
              0LL,
              0);
          }
          if ( v62 )
          {
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateLockSystemFilePagesVolumeSetting,
              0LL,
              1);
          }
          if ( v55 )
          {
            NtfsForEachVcb(
              v44,
              0LL,
              0LL,
              (void (__fastcall *)(__int64, __int64 *, __int64))NtfsUpdateVcbStateToReloadClusters,
              0LL,
              0);
          }
          if ( v50 )
          {
            IoPerfRegistryUpdateConfig();
          }
        }
        v2 = *(_LIST_ENTRY **)v85;
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v85, 0LL, 0, 0, 1);
        v4 = v46;
      }
      while ( v46 == STATUS_CANT_WAIT || v46 == STATUS_LOG_FILE_FULL );
    }
    if ( v45[0] )
    {
      ExFreePoolWithTag(P, 0);
    }
    ExReleaseResourceLite(&NtfsDynamicRegistrySettingsResource);
    KeLeaveCriticalRegion();
  }
}
