/*
 * XREFs of BasepConvertWin32AttributeList @ 0x1800CD4CC
 * Callers:
 *     CreateProcessInternalW @ 0x1800AB2D0 (CreateProcessInternalW.c)
 *     CreateRemoteThreadEx @ 0x1800CCC90 (CreateRemoteThreadEx.c)
 * Callees:
 *     BasepConvertMitigationPolicyFlags @ 0x180101A4C (BasepConvertMitigationPolicyFlags.c)
 *     BasepValidateExtendedFlagsAttribute @ 0x18010D720 (BasepValidateExtendedFlagsAttribute.c)
 *     BasepAddToOrUpdateAttributesList @ 0x180115E1C (BasepAddToOrUpdateAttributesList.c)
 *     BasepConvertMitigationAuditPolicyFlags @ 0x18012B998 (BasepConvertMitigationAuditPolicyFlags.c)
 *     BasepConvertBnoIsolationAttribute @ 0x18018A654 (BasepConvertBnoIsolationAttribute.c)
 *     Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline @ 0x18018A724 (Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline @ 0x18018A76C (Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline @ 0x18018A7B4 (Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline @ 0x18018A7FC (Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline @ 0x18018A844 (Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline @ 0x18018A88C (Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInlin.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepConvertWin32AttributeList(
        unsigned int *a1,
        char a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        _BYTE *a6,
        __int64 a7,
        _QWORD *a8,
        _QWORD *a9,
        __int64 a10,
        __int64 a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        _DWORD *a17,
        _DWORD *a18,
        _DWORD *a19,
        _OWORD *a20,
        __int64 a21,
        __int64 a22,
        _QWORD *a23,
        _DWORD *a24,
        _DWORD *a25,
        _DWORD *a26,
        __int64 a27,
        unsigned int *a28)
{
  _DWORD *v28; // r14
  __int64 v29; // r11
  char v30; // r15
  unsigned int *v32; // r9
  unsigned int v33; // eax
  unsigned int v34; // r10d
  int v35; // ebx
  __int64 v36; // r12
  __int64 v37; // rax
  __int64 v38; // r14
  unsigned __int64 v39; // rdx
  __int64 v40; // r9
  unsigned __int64 v41; // rcx
  __int64 v42; // r8
  char v43; // r13
  unsigned __int64 v44; // rdx
  __int64 v45; // r15
  __int64 v46; // rdx
  __int64 v47; // rcx
  _QWORD *v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r13
  unsigned int v53; // r10d
  __int64 v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r13
  __int64 v57; // r12
  __int64 v58; // rax
  unsigned __int64 v59; // rax
  __int64 v60; // r9
  unsigned __int16 v61; // r8
  __int64 v62; // rdx
  unsigned __int16 v63; // cx
  __int64 v64; // rax
  _QWORD *v65; // rcx
  __int64 v66; // rax
  _QWORD *v67; // rcx
  _QWORD *v68; // rax
  unsigned int v69; // ecx
  unsigned int v70; // ecx
  unsigned int v71; // ecx
  unsigned int v72; // ecx
  NTSTATUS InformationProcess; // eax
  __int64 v74; // rcx
  __int64 v75; // rcx
  _QWORD *v76; // rax
  __int64 v77; // rax
  _QWORD *v78; // rdx
  __int64 v79; // rax
  __int64 v80; // r15
  int v81; // eax
  __int64 v82; // rax
  int v83; // ecx
  __int16 *v84; // rdx
  _OWORD *v85; // r15
  __int64 v86; // rcx
  __int16 v87; // ax
  __int64 v88; // rcx
  __int16 v89; // ax
  __int64 v90; // rcx
  __int16 v91; // ax
  unsigned __int64 v92; // rax
  __int64 v93; // rdx
  int v94; // ecx
  _QWORD *v95; // rax
  _DWORD *v96; // rcx
  _DWORD *v97; // rdx
  __int64 v98; // rax
  _DWORD *v99; // rcx
  unsigned __int64 v100; // rdx
  unsigned __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // rax
  unsigned __int64 v104; // r8
  _QWORD *v105; // rcx
  int v106; // eax
  int ReturnLength; // [rsp+20h] [rbp-E0h]
  unsigned __int8 ProcessInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v110; // [rsp+34h] [rbp-CCh]
  __int64 v111; // [rsp+38h] [rbp-C8h]
  char v112; // [rsp+40h] [rbp-C0h]
  int v113; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v114; // [rsp+48h] [rbp-B8h]
  int v115; // [rsp+50h] [rbp-B0h] BYREF
  int v116; // [rsp+54h] [rbp-ACh]
  __int64 v117; // [rsp+58h] [rbp-A8h]
  _QWORD *v118; // [rsp+60h] [rbp-A0h]
  __int64 v119; // [rsp+68h] [rbp-98h]
  __int64 v120; // [rsp+70h] [rbp-90h]
  _BYTE *v121; // [rsp+78h] [rbp-88h]
  __int64 v122; // [rsp+80h] [rbp-80h]
  __int64 v123; // [rsp+88h] [rbp-78h]
  __int64 v124; // [rsp+90h] [rbp-70h]
  _QWORD *v125; // [rsp+98h] [rbp-68h]
  _QWORD *v126; // [rsp+A0h] [rbp-60h]
  __int64 v127; // [rsp+A8h] [rbp-58h]
  _DWORD *v128; // [rsp+B0h] [rbp-50h]
  _DWORD *v129; // [rsp+B8h] [rbp-48h]
  _QWORD *v130; // [rsp+C0h] [rbp-40h]
  __int64 v131; // [rsp+C8h] [rbp-38h]
  _DWORD *v132; // [rsp+D0h] [rbp-30h]
  _DWORD *v133; // [rsp+D8h] [rbp-28h]
  _OWORD *v134; // [rsp+E0h] [rbp-20h]
  __int64 v135; // [rsp+E8h] [rbp-18h]
  __int64 v136; // [rsp+F0h] [rbp-10h]
  _DWORD *v137; // [rsp+F8h] [rbp-8h]
  _DWORD *v138; // [rsp+100h] [rbp+0h]
  _QWORD *v139; // [rsp+108h] [rbp+8h]
  _DWORD *v140; // [rsp+110h] [rbp+10h]
  _DWORD *v141; // [rsp+118h] [rbp+18h]
  unsigned int *v142; // [rsp+120h] [rbp+20h]
  _DWORD *v143; // [rsp+128h] [rbp+28h]
  __int128 v144; // [rsp+130h] [rbp+30h] BYREF
  __int128 v145; // [rsp+140h] [rbp+40h]
  __int64 v146; // [rsp+150h] [rbp+50h]

  v28 = a3;
  v29 = a27;
  v30 = a2;
  v139 = a23;
  v141 = a26;
  v140 = a25;
  v135 = a21;
  v134 = a20;
  v118 = a9;
  v125 = a5;
  v121 = a6;
  v120 = a7;
  v126 = a8;
  v130 = a12;
  v129 = a13;
  v137 = a14;
  v127 = a15;
  v131 = a16;
  v132 = a17;
  v133 = a18;
  v128 = a19;
  v136 = a22;
  v122 = a10;
  v138 = a24;
  v124 = a4;
  v32 = a28;
  v123 = a11;
  v146 = 0LL;
  v33 = a1[2];
  v34 = *a28;
  v143 = a3;
  v112 = a2;
  v114 = a27;
  v142 = a28;
  ProcessInformation[0] = 0;
  v144 = 0LL;
  v110 = v34;
  v145 = 0LL;
  v113 = v34;
  if ( v33 <= a1[1] && v33 <= 0x25 )
  {
    v115 = 0;
    v119 = 2LL;
    v35 = 0;
    v36 = 0LL;
    if ( v33 )
    {
      v37 = 0LL;
      v116 = 0;
      v111 = 0LL;
      while ( 1 )
      {
        v38 = 3 * v37;
        v39 = *(_QWORD *)&a1[6 * v37 + 6];
        v40 = 1LL << v39;
        v41 = *a1 | ((unsigned __int64)a1[3] << 32);
        v117 = 1LL << v39;
        if ( (v41 & (1LL << v39)) == 0 || (v40 & v36) != 0 || v30 && (v39 & 0x10000) == 0 )
          return (unsigned int)-1073741811;
        v42 = (__int64)&a1[6 * v37 + 6];
        v43 = 1;
        if ( v39 > 0x30003 )
        {
          v100 = v39 - 196613;
          if ( v100 )
          {
            v101 = v100 - 22;
            if ( v101 )
            {
              if ( v101 != 196582 )
                return (unsigned int)-1073741811;
              v43 = 0;
              v35 = BasepValidateExtendedFlagsAttribute(&a1[6 * v37 + 6], &v115);
              goto LABEL_16;
            }
            if ( v30 && *(_QWORD *)&a1[6 * v37 + 8] == 8LL )
            {
              v49 = 196638LL;
              goto LABEL_160;
            }
LABEL_15:
            v35 = -1073741811;
LABEL_16:
            v49 = v111;
            goto LABEL_160;
          }
          if ( !v30 || *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
            return (unsigned int)-1073741811;
          v49 = 196622LL;
        }
        else
        {
          if ( v39 == 196611 )
          {
            if ( v30 && *(_QWORD *)&a1[6 * v37 + 8] == 16LL )
            {
              v49 = 196620LL;
              goto LABEL_160;
            }
            goto LABEL_15;
          }
          v44 = v39 - 0x20000;
          v45 = v36;
          switch ( v44 )
          {
            case 0uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v46 = 32LL * v34;
              *(_QWORD *)(v29 + v46 + 8) = 393216LL;
              *(_QWORD *)(v29 + v46 + 16) = 8LL;
              *(_QWORD *)(v29 + v46 + 32) = 0LL;
              v47 = **(_QWORD **)&a1[6 * v37 + 10];
              v48 = (_QWORD *)v120;
              *(_QWORD *)(v29 + v46 + 24) = v47;
              *v48 = v47;
              goto LABEL_14;
            case 2uLL:
              v50 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( !v50 || (v50 & 7) != 0 )
                goto LABEL_15;
              v49 = 131083LL;
              *v121 = 1;
              break;
            case 4uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 2LL )
                goto LABEL_15;
              v49 = 131085LL;
              break;
            case 7uLL:
              v51 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( ((v51 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v51 == 12 )
                return (unsigned int)-1073741811;
              v52 = v122;
              v35 = BasepConvertMitigationPolicyFlags(&a1[6 * v37 + 6], v122);
              if ( v35 < 0 )
                return (unsigned int)v35;
              v29 = v114;
              v53 = v110;
              v54 = 32LL * v110;
              *(_QWORD *)(v114 + v54 + 8) = 131088LL;
              *(_QWORD *)(v29 + v54 + 16) = 24LL;
              *(_QWORD *)(v29 + v54 + 32) = 0LL;
              *(_QWORD *)(v29 + v54 + 24) = v52;
              goto LABEL_26;
            case 8uLL:
              v59 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( !v59 || (v59 & 1) != 0 || v59 >= 0xFFFF )
                goto LABEL_15;
              v60 = v124;
              goto LABEL_35;
            case 9uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 24LL )
                return (unsigned int)-1073741811;
              v64 = *(_QWORD *)&a1[6 * v37 + 10];
              if ( *(_DWORD *)(v64 + 20) )
                return (unsigned int)-1073741811;
              v43 = 0;
              *v125 = v64;
              goto LABEL_16;
            case 0xAuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v65 = v118;
              v43 = 0;
              *v118 = *(_QWORD *)&a1[6 * v37 + 10];
              *((_BYTE *)v65 + 8) = 0;
              goto LABEL_16;
            case 0xBuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                return (unsigned int)-1073741811;
              v69 = **(_DWORD **)&a1[6 * v37 + 10];
              if ( v69 > 5 )
              {
                switch ( v69 )
                {
                  case 6u:
                    ProcessInformation[0] = 33;
                    break;
                  case 7u:
                    ProcessInformation[0] = 18;
                    break;
                  case 8u:
                    ProcessInformation[0] = -127;
                    break;
                  case 0xFFFFFFFF:
                    InformationProcess = NtQueryInformationProcess(
                                           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                           ProcessProtectionInformation,
                                           ProcessInformation,
                                           1u,
                                           0LL);
                    v34 = v110;
                    v35 = InformationProcess;
                    v29 = v114;
                    v40 = v117;
                    break;
                  default:
                    return (unsigned int)-1073741811;
                }
              }
              else if ( v69 == 5 )
              {
                ProcessInformation[0] = 98;
              }
              else if ( v69 )
              {
                v70 = v69 - 1;
                if ( v70 )
                {
                  v71 = v70 - 1;
                  if ( v71 )
                  {
                    v72 = v71 - 1;
                    if ( v72 )
                    {
                      if ( v72 != 1 )
                        return (unsigned int)-1073741811;
                      ProcessInformation[0] = 65;
                    }
                    else
                    {
                      ProcessInformation[0] = 49;
                    }
                  }
                  else
                  {
                    ProcessInformation[0] = 81;
                  }
                }
                else
                {
                  ProcessInformation[0] = 82;
                }
              }
              else
              {
                ProcessInformation[0] = 97;
              }
              if ( v35 < 0 )
                return (unsigned int)v35;
              v57 = v40;
              v74 = 32LL * v34;
              *(_QWORD *)(v29 + v74 + 8) = 393233LL;
              *(_QWORD *)(v29 + v74 + 16) = 1LL;
              *(_QWORD *)(v29 + v74 + 32) = 0LL;
              *(_QWORD *)(v29 + v74 + 24) = ProcessInformation[0];
LABEL_77:
              v113 = ++v34;
              v36 = v45 | v57;
              v110 = v34;
              goto LABEL_164;
            case 0xCuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v75 = **(_QWORD **)&a1[6 * v37 + 10];
              v76 = (_QWORD *)v127;
              goto LABEL_80;
            case 0xDuLL:
              v77 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( !v77 || (v77 & 7) != 0 )
                goto LABEL_15;
              v111 = 131091LL;
              if ( !(unsigned int)Feature_Win32alacarteSupport_PROC_THREAD_ATTRIBUTE_JOB_LIST__private_IsEnabledDeviceUsageNoInline(&_ImageBase) )
              {
                v49 = 131091LL;
                goto LABEL_158;
              }
              v34 = v110;
              v29 = v114;
              if ( v128 )
                *v128 = 1;
              goto LABEL_16;
            case 0xEuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                goto LABEL_15;
              v49 = 131092LL;
              break;
            case 0xFuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                goto LABEL_15;
              *v129 = **(_DWORD **)&a1[6 * v37 + 10];
              v49 = 131093LL;
              break;
            case 0x10uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v78 = v130;
              *v130 = **(_QWORD **)&a1[6 * v37 + 10];
              v79 = 32LL * v34;
              *(_QWORD *)(v29 + v79 + 8) = 131094LL;
              *(_QWORD *)(v29 + v79 + 16) = 8LL;
              goto LABEL_92;
            case 0x11uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 524LL )
                goto LABEL_15;
              v49 = 131095LL;
              break;
            case 0x12uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                goto LABEL_15;
              *v132 = **(_DWORD **)&a1[6 * v37 + 10];
              v49 = 131097LL;
              break;
            case 0x13uLL:
              v80 = v131;
              v81 = BasepConvertBnoIsolationAttribute(&a1[6 * v37 + 6], v131);
              v29 = v114;
              v35 = v81;
              if ( v81 < 0 )
              {
                v49 = v111;
                v35 = -1073741811;
                goto LABEL_159;
              }
              v53 = v110;
              v82 = 32LL * v110;
              *(_QWORD *)(v114 + v82 + 8) = 131096LL;
              *(_QWORD *)(v29 + v82 + 16) = 40LL;
              *(_QWORD *)(v29 + v82 + 32) = 0LL;
              *(_QWORD *)(v29 + v82 + 24) = v80;
LABEL_26:
              v34 = v53 + 1;
              v36 |= v117;
              v110 = v34;
              v113 = v34;
              goto LABEL_164;
            case 0x14uLL:
              v92 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( !v92 || (v92 & 1) != 0 || v92 >= 0xFFFF )
                goto LABEL_15;
              v60 = v135;
LABEL_35:
              v61 = a1[2 * v38 + 8];
              v62 = *(_QWORD *)&a1[2 * v38 + 10];
              *(_OWORD *)v60 = 0LL;
              *(_WORD *)(v60 + 2) = v61;
              v63 = v61 - v119;
              v43 = 0;
              *(_QWORD *)(v60 + 8) = v62;
              if ( *(_WORD *)(v62 + 2 * ((unsigned __int64)v61 >> 1) - 2) )
                v63 = v61;
              *(_WORD *)v60 = v63;
              goto LABEL_16;
            case 0x15uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v75 = **(_QWORD **)&a1[6 * v37 + 10];
              v76 = (_QWORD *)v136;
LABEL_80:
              *v76 = v75;
              v43 = 0;
              goto LABEL_16;
            case 0x16uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 8LL )
                goto LABEL_15;
              v66 = *(_QWORD *)&a1[6 * v37 + 10];
              if ( !v66 )
                return (unsigned int)-1073741811;
              v67 = v118;
              v43 = 0;
              *v118 = v66 + 8;
              *((_BYTE *)v67 + 8) = 1;
              goto LABEL_16;
            case 0x17uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 56LL )
                goto LABEL_15;
              v84 = *(__int16 **)&a1[6 * v37 + 10];
              v85 = v134;
              v43 = 0;
              v86 = *((_QWORD *)v84 + 1);
              v87 = *v84;
              *v134 = 0LL;
              *((_WORD *)v85 + 1) = v87;
              *((_QWORD *)v85 + 1) = v86;
              if ( v86 )
                *(_WORD *)v85 = *v84;
              v88 = *((_QWORD *)v84 + 3);
              v89 = v84[8];
              v85[1] = 0LL;
              *((_WORD *)v85 + 9) = v89;
              *((_QWORD *)v85 + 3) = v88;
              if ( v88 )
                *((_WORD *)v85 + 8) = v84[8];
              v90 = *((_QWORD *)v84 + 5);
              v91 = v84[16];
              v85[2] = 0LL;
              *((_WORD *)v85 + 17) = v91;
              *((_QWORD *)v85 + 5) = v90;
              if ( v90 )
                *((_WORD *)v85 + 16) = v84[16];
              *((_QWORD *)v85 + 6) = *((_QWORD *)v84 + 6);
              goto LABEL_16;
            case 0x18uLL:
              v55 = *(_QWORD *)&a1[6 * v37 + 8];
              if ( ((v55 - 4) & 0xFFFFFFFFFFFFFFF3uLL) != 0 || v55 == 12 )
                return (unsigned int)-1073741811;
              v56 = v123;
              v35 = BasepConvertMitigationAuditPolicyFlags(&a1[6 * v37 + 6], v123);
              if ( v35 < 0 )
                return (unsigned int)v35;
              v57 = v117;
              v58 = 32LL * v34;
              *(_QWORD *)(v29 + v58 + 8) = 131099LL;
              *(_QWORD *)(v29 + v58 + 16) = 24LL;
              *(_QWORD *)(v29 + v58 + 32) = 0LL;
              *(_QWORD *)(v29 + v58 + 24) = v56;
              goto LABEL_77;
            case 0x19uLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 2LL )
                goto LABEL_15;
              v93 = 32LL * v34;
              *(_QWORD *)(v29 + v93 + 8) = 393244LL;
              *(_QWORD *)(v29 + v93 + 16) = 2LL;
              *(_QWORD *)(v29 + v93 + 32) = 0LL;
              *(_QWORD *)(v29 + v93 + 24) = **(unsigned __int16 **)&a1[6 * v37 + 10];
LABEL_14:
              v43 = 0;
              goto LABEL_139;
            case 0x1AuLL:
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                goto LABEL_15;
              v78 = v137;
              *v137 = **(_DWORD **)&a1[6 * v37 + 10];
              v79 = 32LL * v34;
              *(_QWORD *)(v29 + v79 + 8) = 131101LL;
              *(_QWORD *)(v29 + v79 + 16) = 4LL;
LABEL_92:
              ++v34;
              *(_QWORD *)(v29 + v79 + 32) = 0LL;
              v110 = v34;
              v43 = 0;
              v113 = v34;
              *(_QWORD *)(v29 + v79 + 24) = v78;
              goto LABEL_16;
            case 0x1CuLL:
              v43 = 0;
              if ( v112 )
                return (unsigned int)-1073741811;
              if ( *(_QWORD *)&a1[6 * v37 + 8] != 4LL )
                return (unsigned int)-1073741811;
              v94 = **(_DWORD **)&a1[6 * v37 + 10];
              if ( !v94 || (v94 & 1) != v94 )
                return (unsigned int)-1073741811;
              *v138 |= 0x20000u;
              goto LABEL_16;
            case 0x1DuLL:
              v43 = 0;
              if ( !*(_QWORD *)&a1[6 * v37 + 8] || **(_BYTE **)&a1[6 * v37 + 10] )
              {
                v95 = v139;
                *v139 = 0LL;
                v95[1] = 1310976LL;
                v95[2] = 1LL;
                *(_QWORD *)&v144 = 0LL;
                *((_QWORD *)&v144 + 1) = 131090LL;
                *(_QWORD *)&v145 = 24LL;
                v146 = 0LL;
                *((_QWORD *)&v145 + 1) = v95;
                BasepAddToOrUpdateAttributesList(&v144, 1LL, v29, &v113, ReturnLength);
                v34 = v113;
                v29 = v114;
                v110 = v113;
              }
              goto LABEL_16;
            case 0x20uLL:
              if ( !(unsigned int)Feature_CreateProcessSegmentHeapEnablement__private_IsEnabledDeviceUsageNoInline(
                                    &_ImageBase,
                                    v44,
                                    v42) )
                goto LABEL_52;
              if ( v112 || *(_QWORD *)&a1[2 * v38 + 8] != 8LL )
                return (unsigned int)-1073741811;
              v49 = 655394LL;
              goto LABEL_158;
            case 0x21uLL:
              v43 = 0;
              if ( !(unsigned int)Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline(
                                    &_ImageBase,
                                    v44,
                                    v42) )
                return (unsigned int)-1073741811;
              if ( *(_QWORD *)&a1[2 * v38 + 8] < 0x30uLL )
                return (unsigned int)-1073741811;
              v96 = *(_DWORD **)&a1[2 * v38 + 10];
              if ( *v96 != *(_QWORD *)&a1[2 * v38 + 8] )
                return (unsigned int)-1073741811;
              v97 = v140;
              v29 = v114;
              v34 = v110;
              v98 = 32LL * v110;
              *v140 = 1;
              *((_QWORD *)v97 + 1) = v96;
              *(_QWORD *)(v29 + v98 + 8) = 131107LL;
              *(_QWORD *)(v29 + v98 + 16) = 32LL;
              goto LABEL_138;
            case 0x22uLL:
              if ( !(unsigned int)Feature_DesktopAppOptionalIdentityForSparsePackages__private_IsEnabledDeviceUsageNoInline(
                                    &_ImageBase,
                                    v44,
                                    v42) )
                goto LABEL_52;
              if ( *(_QWORD *)&a1[2 * v38 + 8] != 4LL )
                return (unsigned int)-1073741811;
              v83 = **(_DWORD **)&a1[2 * v38 + 10];
              if ( (unsigned int)(v83 - 1) > 1 )
                return (unsigned int)-1073741811;
              v43 = 0;
              *v133 = v83;
              goto LABEL_51;
            case 0x23uLL:
              if ( (unsigned int)Feature_ProjectTessera_CreateProcessInSandbox__private_IsEnabledDeviceUsageNoInline(
                                   &_ImageBase,
                                   v44,
                                   v42) )
              {
                if ( *(_QWORD *)&a1[2 * v38 + 8] != 8LL )
                  return (unsigned int)-1073741811;
                v68 = *(_QWORD **)&a1[2 * v38 + 10];
                if ( !v68 || !*v68 )
                  return (unsigned int)-1073741811;
                v43 = 0;
                *v126 = *v68;
              }
              else
              {
LABEL_52:
                v35 = -1073741811;
              }
LABEL_51:
              v49 = v111;
LABEL_158:
              v29 = v114;
LABEL_159:
              v34 = v110;
              break;
            case 0x24uLL:
              v43 = 0;
              if ( !(unsigned int)Feature_OutsideInProtection__private_IsEnabledDeviceUsageNoInline(
                                    &_ImageBase,
                                    v44,
                                    v42) )
                return (unsigned int)-1073741811;
              if ( *(_QWORD *)&a1[2 * v38 + 8] < 0x1CuLL )
                return (unsigned int)-1073741811;
              v99 = *(_DWORD **)&a1[2 * v38 + 10];
              if ( *v99 != *(_QWORD *)&a1[2 * v38 + 8] )
                return (unsigned int)-1073741811;
              v97 = v141;
              v29 = v114;
              v34 = v110;
              v98 = 32LL * v110;
              *v141 = 1;
              *((_QWORD *)v97 + 1) = v99;
              *(_QWORD *)(v29 + v98 + 8) = 131108LL;
              *(_QWORD *)(v29 + v98 + 16) = 16LL;
LABEL_138:
              *(_QWORD *)(v29 + v98 + 32) = 0LL;
              *(_QWORD *)(v29 + v98 + 24) = v97;
LABEL_139:
              v110 = ++v34;
              v113 = v34;
              goto LABEL_16;
            default:
              return (unsigned int)-1073741811;
          }
        }
LABEL_160:
        v111 = v49;
        if ( v35 < 0 )
          return (unsigned int)v35;
        v36 |= v117;
        if ( v43 )
        {
          v102 = 32LL * v34++;
          v110 = v34;
          v113 = v34;
          *(_QWORD *)(v29 + v102 + 8) = v49;
          *(_QWORD *)(v29 + v102 + 16) = *(_QWORD *)&a1[2 * v38 + 8];
          *(_QWORD *)(v29 + v102 + 32) = 0LL;
          *(_QWORD *)(v29 + v102 + 24) = *(_QWORD *)&a1[2 * v38 + 10];
        }
        else
        {
          v111 = v49;
        }
LABEL_164:
        v37 = (unsigned int)(v116 + 1);
        v116 = v37;
        if ( (unsigned int)v37 >= a1[2] )
        {
          v32 = v142;
          v28 = v143;
          break;
        }
        v30 = v112;
      }
    }
    v103 = *a1;
    v104 = v103 | ((unsigned __int64)a1[3] << 32);
    if ( ((unsigned __int8)v103 & (unsigned __int8)~(_BYTE)v36 & 2) != 0 )
    {
      v105 = (_QWORD *)*((_QWORD *)a1 + 2);
      if ( *v105 != 393217LL )
        return (unsigned int)-1073741811;
      v35 = BasepValidateExtendedFlagsAttribute(v105, &v115);
      if ( v35 < 0 )
        return (unsigned int)v35;
      v36 |= 2uLL;
    }
    if ( (~v36 & v104) == 0 )
    {
      v106 = v115;
      *v32 = v34;
      *v28 = v106;
      return (unsigned int)v35;
    }
    return (unsigned int)-1073741811;
  }
  return 3221225485LL;
}
