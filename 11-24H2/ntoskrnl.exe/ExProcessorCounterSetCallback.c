/*
 * XREFs of ExProcessorCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExpQueryProcessorInformationCounters
 *     ExReleaseExtensionTable
 *     KeQueryActiveProcessorCountEx
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     swscanf_s
 */

__int64 __fastcall ExProcessorCounterSetCallback(int a1, __int64 *a2)
{
  unsigned int v4; // ebx
  char v5; // r12
  char v6; // r14
  char v7; // r15
  int v8; // edi
  __int64 v9; // rax
  __int64 *v10; // r13
  __int64 v11; // rdi
  int v12; // edi
  unsigned int v14; // esi
  unsigned __int64 v15; // rcx
  __int64 v16; // r8
  unsigned __int64 v17; // rdx
  int v18; // edi
  int v19; // esi
  unsigned __int64 **v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  char v22; // [rsp+30h] [rbp-D0h]
  char v23; // [rsp+31h] [rbp-CFh]
  char v24; // [rsp+32h] [rbp-CEh]
  unsigned __int16 v25; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h]
  __int64 *v29; // [rsp+48h] [rbp-B8h]
  int v30; // [rsp+50h] [rbp-B0h]
  ULONG ActiveProcessorCount; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v32; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+68h] [rbp-98h]
  unsigned __int64 v34; // [rsp+70h] [rbp-90h]
  unsigned __int64 v35; // [rsp+78h] [rbp-88h]
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 *v38; // [rsp+98h] [rbp-68h] BYREF
  int v39; // [rsp+A0h] [rbp-60h]
  unsigned __int64 *v40; // [rsp+A8h] [rbp-58h] BYREF
  int v41; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v42; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v43; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v44; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v45; // [rsp+D8h] [rbp-28h]
  int v46; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v47; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v48; // [rsp+F0h] [rbp-10h]
  int v49; // [rsp+F8h] [rbp-8h]
  int v50; // [rsp+FCh] [rbp-4h]
  int v51; // [rsp+100h] [rbp+0h]
  unsigned __int64 v52; // [rsp+108h] [rbp+8h]
  unsigned __int64 v53; // [rsp+110h] [rbp+10h]
  unsigned __int64 v54; // [rsp+118h] [rbp+18h]
  __int64 v55; // [rsp+120h] [rbp+20h]
  __int64 v56; // [rsp+128h] [rbp+28h]
  __int64 v57; // [rsp+130h] [rbp+30h]
  unsigned __int64 v58; // [rsp+138h] [rbp+38h]
  unsigned int v59; // [rsp+144h] [rbp+44h]
  unsigned int v60; // [rsp+148h] [rbp+48h]
  int v61; // [rsp+150h] [rbp+50h]
  int v62; // [rsp+154h] [rbp+54h]
  unsigned __int64 v63; // [rsp+158h] [rbp+58h]
  unsigned __int64 v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  __int64 v66; // [rsp+170h] [rbp+70h]
  unsigned int v67; // [rsp+178h] [rbp+78h]
  int v68; // [rsp+17Ch] [rbp+7Ch]
  unsigned __int64 v69; // [rsp+180h] [rbp+80h]
  unsigned __int64 v70; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 v71; // [rsp+198h] [rbp+98h]
  unsigned __int64 v72; // [rsp+1A0h] [rbp+A0h]
  unsigned __int64 v73; // [rsp+1A8h] [rbp+A8h]
  int v74; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v75; // [rsp+1B8h] [rbp+B8h]
  unsigned __int64 v76; // [rsp+1C0h] [rbp+C0h]
  int v77; // [rsp+1C8h] [rbp+C8h]
  int v78; // [rsp+1CCh] [rbp+CCh]
  int v79; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v80; // [rsp+1D8h] [rbp+D8h]
  unsigned __int64 v81; // [rsp+1E0h] [rbp+E0h]
  unsigned __int64 v82; // [rsp+1E8h] [rbp+E8h]
  __int64 v83; // [rsp+1F0h] [rbp+F0h]
  __int64 v84; // [rsp+1F8h] [rbp+F8h]
  __int64 v85; // [rsp+200h] [rbp+100h]
  unsigned __int64 v86; // [rsp+208h] [rbp+108h]
  unsigned int v87; // [rsp+214h] [rbp+114h]
  unsigned int v88; // [rsp+218h] [rbp+118h]
  int v89; // [rsp+220h] [rbp+120h]
  int v90; // [rsp+224h] [rbp+124h]
  unsigned __int64 v91; // [rsp+228h] [rbp+128h]
  unsigned __int64 v92; // [rsp+230h] [rbp+130h]
  __int64 v93; // [rsp+238h] [rbp+138h]
  __int64 v94; // [rsp+240h] [rbp+140h]
  unsigned int v95; // [rsp+248h] [rbp+148h]
  int v96; // [rsp+24Ch] [rbp+14Ch]
  unsigned __int64 v97; // [rsp+250h] [rbp+150h]
  __int64 v98; // [rsp+260h] [rbp+160h] BYREF
  __int64 v99; // [rsp+268h] [rbp+168h]
  __int64 v100; // [rsp+270h] [rbp+170h]
  __int64 v101; // [rsp+278h] [rbp+178h]
  int v102; // [rsp+280h] [rbp+180h]
  __int64 v103; // [rsp+288h] [rbp+188h]
  __int64 v104; // [rsp+290h] [rbp+190h]
  int v105; // [rsp+298h] [rbp+198h]
  int v106; // [rsp+29Ch] [rbp+19Ch]
  int v107; // [rsp+2A0h] [rbp+1A0h]
  __int64 v108; // [rsp+2A8h] [rbp+1A8h]
  __int64 v109; // [rsp+2B0h] [rbp+1B0h]
  __int64 v110; // [rsp+2B8h] [rbp+1B8h]
  __int64 v111; // [rsp+2C0h] [rbp+1C0h]
  __int64 v112; // [rsp+2C8h] [rbp+1C8h]
  __int64 v113; // [rsp+2D0h] [rbp+1D0h]
  __int64 v114; // [rsp+2D8h] [rbp+1D8h]
  int v115; // [rsp+2E4h] [rbp+1E4h]
  int v116; // [rsp+2E8h] [rbp+1E8h]
  unsigned int v117; // [rsp+2F0h] [rbp+1F0h]
  unsigned int v118; // [rsp+2F4h] [rbp+1F4h]
  __int64 v119; // [rsp+2F8h] [rbp+1F8h]
  __int64 v120; // [rsp+300h] [rbp+200h]
  __int64 v121; // [rsp+308h] [rbp+208h]
  __int64 v122; // [rsp+310h] [rbp+210h]
  int v123; // [rsp+318h] [rbp+218h]
  int v124; // [rsp+31Ch] [rbp+21Ch]
  __int64 v125; // [rsp+320h] [rbp+220h]
  __int64 v126; // [rsp+330h] [rbp+230h] BYREF
  _QWORD v127[33]; // [rsp+338h] [rbp+238h] BYREF
  wchar_t pszDest[16]; // [rsp+440h] [rbp+340h] BYREF

  memset_0(&v42, 0, 0xC8uLL);
  memset_0(&v70, 0, 0xC8uLL);
  v4 = 0;
  v27 = 0;
  v26 = 0;
  v25 = 0;
  DestinationString = 0LL;
  memset_0(&v98, 0, 0xC8uLL);
  memset_0(&v126, 0, 0x108uLL);
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v24 = 0;
  v22 = 0;
  v23 = 0;
  v8 = a1 - 2;
  if ( !v8 )
  {
    v10 = (__int64 *)a2[3];
    v29 = v10;
    goto LABEL_12;
  }
  if ( v8 != 1 )
  {
    return 0LL;
  }
  v9 = *a2;
  v10 = (__int64 *)a2[3];
  v29 = v10;
  v5 = (v9 & 0x100E0FF05LL) != 0;
  v24 = v5;
  v6 = (v9 & 0xC00F0000) != 0;
  v7 = (v9 & 0x63F000000LL) != 0;
  v22 = v6;
  v23 = v7;
  if ( swscanf_s(*(const wchar_t **)(a2[1] + 8), L"%u,%u", &v26, &v27) != 2 )
  {
LABEL_12:
    ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
    v14 = 0;
    v35 = 0LL;
    v34 = 0LL;
    v26 = 0;
    while ( v14 < (unsigned __int16)KeNumberNodes )
    {
      v126 = 2097153LL;
      memset_0(v127, 0, 0x100uLL);
      KeQueryNodeActiveAffinityEx(v14, (unsigned __int16 *)&v126, &v25);
      if ( v25 )
      {
        memset_0(&v42, 0, 0xC8uLL);
        v15 = v127[0];
        LOWORD(v16) = 0;
        v28 = 0;
        v33 = 0LL;
        v32 = 0LL;
        v27 = 0;
LABEL_16:
        LODWORD(v37) = 0;
        while ( 1 )
        {
          if ( v15 )
          {
            _BitScanForward64(&v17, v15);
            v37 = v15 & ~(1LL << v17);
            ExpQueryProcessorInformationCounters(
              KiProcessorBlock[*((unsigned int *)qword_140F23818 + 64 * (unsigned __int16)v16 + (unsigned __int8)v17)],
              v5,
              v6,
              v7,
              (__int64)&v98);
            LODWORD(v21) = v27;
            RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,%u", v26, v21);
            ++v27;
            RtlInitUnicodeString(&DestinationString, pszDest);
            v38 = &v98;
            v39 = 200;
            if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
            {
              v20 = (unsigned __int64 **)&v38;
              v18 = guard_dispatch_icall_no_overrides(v10);
              ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
            }
            else
            {
              v18 = ExpPcwDisabledStatus();
            }
            if ( v18 >= 0 )
            {
              v42 += v98;
              v43 += v99;
              v44 += v100;
              v45 += v101;
              v57 += v113;
              v46 += v102;
              v48 += v104;
              v50 += v106;
              v70 += v98;
              v71 += v99;
              v51 += v107;
              v47 += v103;
              v72 += v100;
              v73 += v101;
              v49 += v105;
              v74 += v102;
              v76 += v104;
              v78 += v106;
              v52 += v108;
              v55 += v111;
              v53 += v109;
              v79 += v107;
              v75 += v103;
              v56 += v112;
              v77 += v105;
              v80 += v108;
              v54 += v110;
              v68 |= v124;
              v65 += v121;
              v66 += v122;
              v58 += v114;
              v59 += v115;
              v60 += v116;
              v32 += v117;
              v33 += v118;
              v63 += v119;
              v64 += v120;
              v69 += v125;
              v67 += v123;
              v83 += v111;
              v81 += v109;
              v84 += v112;
              v82 += v110;
              v85 += v113;
              v93 += v121;
              v94 += v122;
              v86 += v114;
              v88 += v116;
              v92 += v120;
              v95 += v123;
              v87 += v115;
              v34 += v117;
              v35 += v118;
              v91 += v119;
              v97 += v125;
              v96 |= v124;
              v15 = v37;
              v6 = v22;
              v7 = v23;
              v5 = v24;
              v10 = v29;
              LOWORD(v16) = v28;
              goto LABEL_16;
            }
            return (unsigned int)v18;
          }
          v16 = (unsigned __int16)(v16 + 1);
          v28 = v16;
          if ( (unsigned int)v16 >= (unsigned __int16)v126 )
          {
            break;
          }
          v15 = v127[v16];
        }
        if ( v25 > 1u )
        {
          v42 /= v25;
          v43 /= v25;
          v44 /= v25;
          v45 /= v25;
          v48 /= v25;
          v47 /= v25;
          v52 /= v25;
          v53 /= v25;
          v54 /= v25;
          v58 /= v25;
          v59 /= v25;
          v60 /= v25;
        }
        if ( v7 )
        {
          v61 = v32 / v25;
          v62 = v33 / v25;
          v63 /= v25;
          v64 /= v25;
          v69 /= v25;
        }
        if ( v6 )
        {
          v67 /= v25;
        }
        RtlStringCbPrintfW(pszDest, 0x1AuLL, L"%u,_Total", v26, v20);
        RtlInitUnicodeString(&DestinationString, pszDest);
        v40 = &v42;
        v41 = 200;
        if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
        {
          v20 = &v40;
          v19 = guard_dispatch_icall_no_overrides(v10);
          ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
        }
        else
        {
          v19 = ExpPcwDisabledStatus();
        }
        if ( v19 < 0 )
        {
          return (unsigned int)v19;
        }
      }
      v14 = ++v26;
    }
    if ( ActiveProcessorCount > 1 )
    {
      v70 /= ActiveProcessorCount;
      v71 /= ActiveProcessorCount;
      v72 /= ActiveProcessorCount;
      v73 /= ActiveProcessorCount;
      v76 /= ActiveProcessorCount;
      v75 /= ActiveProcessorCount;
      v80 /= ActiveProcessorCount;
      v81 /= ActiveProcessorCount;
      v82 /= ActiveProcessorCount;
      v86 /= ActiveProcessorCount;
      v87 /= ActiveProcessorCount;
      v88 /= ActiveProcessorCount;
    }
    if ( v7 )
    {
      v89 = v34 / ActiveProcessorCount;
      v90 = v35 / ActiveProcessorCount;
      v91 /= ActiveProcessorCount;
      v92 /= ActiveProcessorCount;
      v97 /= ActiveProcessorCount;
    }
    if ( v6 )
    {
      v95 /= ActiveProcessorCount;
    }
    RtlStringCbPrintfW(pszDest, 0x1AuLL, L"_Total");
    RtlInitUnicodeString(&DestinationString, pszDest);
    v29 = (__int64 *)&v70;
    v30 = 200;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
    {
      v4 = guard_dispatch_icall_no_overrides(v10);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
    }
    else
    {
      return (unsigned int)ExpPcwDisabledStatus();
    }
    return v4;
  }
  v11 = *((unsigned int *)a2 + 4);
  if ( (unsigned int)v11 < (unsigned int)KeNumberProcessors_0 )
  {
    ExpQueryProcessorInformationCounters(KiProcessorBlock[v11], v5, v6, v7, (__int64)&v98);
    v29 = &v98;
    v30 = 200;
    if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
    {
      v12 = guard_dispatch_icall_no_overrides(v10);
      ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
    }
    else
    {
      v12 = ExpPcwDisabledStatus();
    }
    if ( v12 < 0 )
    {
      return (unsigned int)v12;
    }
    return v4;
  }
  return 3221226021LL;
}
