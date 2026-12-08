/*
 * XREFs of EtwTimLogRedirectionTrustPolicy
 * Callers:
 *     IoCheckRedirectionTrustLevel
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     EtwpTiFillProcessIdentity
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     RtlWalkFrameChain
 *     ZwQueryVirtualMemory
 */

void __fastcall EtwTimLogRedirectionTrustPolicy(
        int a1,
        const EVENT_DESCRIPTOR *a2,
        int a3,
        void *a4,
        unsigned __int8 a5)
{
  const EVENT_DESCRIPTOR *v5; // r13
  signed __int64 v6; // r15
  UNICODE_STRING *v7; // rbx
  signed __int32 v8; // edi
  char v9; // r12
  unsigned int v10; // r14d
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // si
  unsigned __int16 i; // cx
  unsigned int v14; // edx
  PVOID Pool2; // rax
  bool v16; // cf
  int v17; // ecx
  __int64 v18; // r15
  PVOID v19; // rax
  _QWORD *v20; // r12
  PVOID *v21; // rdi
  wchar_t *p_Length; // r14
  unsigned __int16 j; // dx
  __int64 *v24; // rax
  __int64 *v25; // r14
  __int64 *v26; // rax
  unsigned __int16 Length; // di
  int v28; // eax
  const wchar_t *v29; // rcx
  int v30; // eax
  __int16 v31; // di
  int v32; // eax
  ULONG v33; // r9d
  unsigned __int16 *v34; // r10
  ULONGLONG v35; // r11
  __int64 v36; // rcx
  int v37; // r8d
  unsigned int v38; // edx
  ULONGLONG v39; // r15
  unsigned int v40; // r8d
  __int16 v41; // ax
  __int64 v42; // rax
  __int64 v43; // rdx
  ULONG v44; // r10d
  unsigned __int16 v45; // r14
  wchar_t *v46; // r15
  UNICODE_STRING *v47; // r11
  ULONG v48; // r12d
  __int64 v49; // rax
  PVOID *v50; // r13
  unsigned __int16 MaximumLength; // ax
  const wchar_t *v52; // r9
  int v53; // eax
  __int64 v54; // r8
  ULONG v55; // edi
  ULONG v56; // edx
  __int64 v57; // rax
  ULONG v58; // ecx
  __int64 v59; // rax
  int v60; // r8d
  UNICODE_STRING *p_DestinationString; // rcx
  UNICODE_STRING *v62; // rcx
  UNICODE_STRING *v63; // rcx
  UNICODE_STRING *v64; // rcx
  UNICODE_STRING *v65; // rcx
  UNICODE_STRING *v66; // rcx
  char v67; // [rsp+30h] [rbp-D0h]
  unsigned __int16 v68; // [rsp+32h] [rbp-CEh] BYREF
  _WORD v69[2]; // [rsp+34h] [rbp-CCh] BYREF
  _WORD v70[2]; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v71; // [rsp+3Ch] [rbp-C4h] BYREF
  int v72; // [rsp+40h] [rbp-C0h]
  int v73; // [rsp+44h] [rbp-BCh] BYREF
  int v74; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int v76; // [rsp+60h] [rbp-A0h] BYREF
  PCEVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-98h]
  PVOID P; // [rsp+70h] [rbp-90h]
  __int64 v79; // [rsp+78h] [rbp-88h] BYREF
  PVOID v80; // [rsp+80h] [rbp-80h]
  UNICODE_STRING v81; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v82; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v84; // [rsp+B0h] [rbp-50h] BYREF
  PVOID v85; // [rsp+B8h] [rbp-48h] BYREF
  PVOID v86; // [rsp+C0h] [rbp-40h] BYREF
  PVOID v87; // [rsp+C8h] [rbp-38h] BYREF
  PVOID v88; // [rsp+D0h] [rbp-30h] BYREF
  UNICODE_STRING v89; // [rsp+D8h] [rbp-28h] BYREF
  _OWORD MemoryInformation[3]; // [rsp+E8h] [rbp-18h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v91; // [rsp+120h] [rbp+20h] BYREF
  __int64 *v92; // [rsp+140h] [rbp+40h]
  __int64 v93; // [rsp+148h] [rbp+48h]
  int *v94; // [rsp+150h] [rbp+50h]
  __int64 v95; // [rsp+158h] [rbp+58h]
  int *v96; // [rsp+160h] [rbp+60h]
  __int64 v97; // [rsp+168h] [rbp+68h]
  unsigned __int16 *v98; // [rsp+170h] [rbp+70h]
  __int64 v99; // [rsp+178h] [rbp+78h]
  _DWORD *v100; // [rsp+180h] [rbp+80h]
  __int64 v101; // [rsp+188h] [rbp+88h]
  wchar_t *v102; // [rsp+190h] [rbp+90h]
  _DWORD v103[2]; // [rsp+198h] [rbp+98h] BYREF
  PVOID *v104; // [rsp+1A0h] [rbp+A0h]
  __int64 v105; // [rsp+1A8h] [rbp+A8h]
  _DWORD *v106; // [rsp+1B0h] [rbp+B0h]
  __int64 v107; // [rsp+1B8h] [rbp+B8h]
  wchar_t *v108; // [rsp+1C0h] [rbp+C0h]
  _DWORD v109[2]; // [rsp+1C8h] [rbp+C8h] BYREF
  PVOID *v110; // [rsp+1D0h] [rbp+D0h]
  __int64 v111; // [rsp+1D8h] [rbp+D8h]
  _DWORD *v112; // [rsp+1E0h] [rbp+E0h]
  __int64 v113; // [rsp+1E8h] [rbp+E8h]
  wchar_t *v114; // [rsp+1F0h] [rbp+F0h]
  _DWORD v115[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  PVOID *v116; // [rsp+200h] [rbp+100h]
  __int64 v117; // [rsp+208h] [rbp+108h]
  _DWORD *v118; // [rsp+210h] [rbp+110h]
  __int64 v119; // [rsp+218h] [rbp+118h]
  wchar_t *v120; // [rsp+220h] [rbp+120h]
  _DWORD v121[2]; // [rsp+228h] [rbp+128h] BYREF
  PVOID *v122; // [rsp+230h] [rbp+130h]
  __int64 v123; // [rsp+238h] [rbp+138h]
  _DWORD *v124; // [rsp+240h] [rbp+140h]
  __int64 v125; // [rsp+248h] [rbp+148h]
  wchar_t *v126; // [rsp+250h] [rbp+150h]
  _DWORD v127[2]; // [rsp+258h] [rbp+158h] BYREF
  PVOID *v128; // [rsp+260h] [rbp+160h]
  __int64 v129; // [rsp+268h] [rbp+168h]
  _DWORD *v130; // [rsp+270h] [rbp+170h]
  __int64 v131; // [rsp+278h] [rbp+178h]
  wchar_t *v132; // [rsp+280h] [rbp+180h]
  _DWORD v133[2]; // [rsp+288h] [rbp+188h] BYREF
  __int64 *v134; // [rsp+290h] [rbp+190h]
  __int64 v135; // [rsp+298h] [rbp+198h]
  struct _EVENT_DATA_DESCRIPTOR v136; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 *v137; // [rsp+2C0h] [rbp+1C0h]
  __int64 v138; // [rsp+2C8h] [rbp+1C8h]
  int *v139; // [rsp+2D0h] [rbp+1D0h]
  __int64 v140; // [rsp+2D8h] [rbp+1D8h]
  int *v141; // [rsp+2E0h] [rbp+1E0h]
  __int64 v142; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int16 *v143; // [rsp+2F0h] [rbp+1F0h]
  __int64 v144; // [rsp+2F8h] [rbp+1F8h]
  _DWORD *v145; // [rsp+300h] [rbp+200h]
  __int64 v146; // [rsp+308h] [rbp+208h]
  wchar_t *v147; // [rsp+310h] [rbp+210h]
  _DWORD v148[2]; // [rsp+318h] [rbp+218h] BYREF
  PVOID Callers[16]; // [rsp+320h] [rbp+220h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+3A0h] [rbp+2A0h] BYREF
  const wchar_t *v151; // [rsp+3B0h] [rbp+2B0h]
  int v152; // [rsp+3B8h] [rbp+2B8h]
  int v153; // [rsp+3BCh] [rbp+2BCh]
  _WORD *v154; // [rsp+3C0h] [rbp+2C0h]
  __int64 v155; // [rsp+3C8h] [rbp+2C8h]
  wchar_t *Buffer; // [rsp+3D0h] [rbp+2D0h]
  int v157; // [rsp+3D8h] [rbp+2D8h]
  int v158; // [rsp+3DCh] [rbp+2DCh]
  __int64 v159[84]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v160; // [rsp+6E0h] [rbp+5E0h] BYREF

  v160 = a3;
  EventDescriptor = a2;
  v72 = a1;
  v5 = a2;
  v82 = 0LL;
  v69[0] = 0;
  v70[0] = 0;
  v71 = 0;
  P = a4;
  v89 = 0LL;
  DestinationString = 0LL;
  memset(MemoryInformation, 0, sizeof(MemoryInformation));
  memset_0(Callers, 0, sizeof(Callers));
  v6 = *(_QWORD *)&v5[123].Id;
  v76 = a5;
  v7 = 0LL;
  v67 = 0;
  v80 = 0LL;
  v8 = 0;
  v9 = 1;
  v10 = 0;
  v11 = RtlWalkFrameChain(Callers, 0x10u, 1u);
  v12 = v11;
  for ( i = 1; ; ++i )
  {
    v14 = 7;
    if ( v11 <= 7u )
    {
      v14 = v11;
    }
    if ( i >= v14 )
    {
      break;
    }
    v8 += LODWORD(Callers[i]);
  }
  if ( !v8 )
  {
    v8 = 1;
  }
  while ( 1 )
  {
    if ( v6 )
    {
      goto LABEL_13;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'nsIT');
    if ( !Pool2 )
    {
      break;
    }
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)&v5[123], (signed __int64)Pool2, 0LL);
    if ( v6 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      v6 = (signed __int64)Pool2;
    }
LABEL_13:
    while ( 1 )
    {
      v16 = v10 < 0xA;
      if ( v10 >= 0xA )
      {
        break;
      }
      v17 = *(_DWORD *)(v6 + 4LL * v10);
      if ( !v17 )
      {
        v16 = v10 < 0xA;
        break;
      }
      if ( v17 == v8 )
      {
        return;
      }
      ++v10;
    }
    v9 = v16 ? v9 : 0;
    if ( !v9 )
    {
      break;
    }
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)&v5[123].Id + 4LL * v10), v8, 0) )
    {
      RtlInitUnicodeString(&DestinationString, L"Unknown");
      if ( v12 )
      {
        v18 = v12;
        v7 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 80LL * v12, 'nsIT');
        v19 = ExAllocatePool2(POOL_FLAG_PAGED, 0x21AuLL, 'nsIT');
        v80 = v19;
        v20 = v19;
        if ( v7 && v19 )
        {
          v21 = Callers;
          p_Length = &v7[1].Length;
          do
          {
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   *v21,
                   (MEMORY_INFORMATION_CLASS)2,
                   v20,
                   0x218uLL,
                   0LL) < 0
              || *(_WORD *)v20 <= 1u )
            {
              goto LABEL_33;
            }
            for ( j = (*(_WORD *)v20 >> 1) - 1; j; --j )
            {
              if ( *(_WORD *)(v20[1] + 2LL * j) == 92 )
              {
                ++j;
                break;
              }
            }
            RtlStringCbCopyW(p_Length, 0x40uLL, (NTSTRSAFE_PCWSTR)(v20[1] + 2LL * j));
            RtlInitUnicodeString((PUNICODE_STRING)p_Length - 1, p_Length);
            if ( ZwQueryVirtualMemory(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   *v21,
                   MemoryBasicInformation,
                   MemoryInformation,
                   0x30uLL,
                   0LL) < 0 )
            {
LABEL_33:
              *v21 = 0LL;
            }
            else
            {
              *v21 = (char *)*v21 - *((_QWORD *)&MemoryInformation[0] + 1);
            }
            p_Length += 40;
            ++v21;
            --v18;
          }
          while ( v18 );
          v5 = EventDescriptor;
        }
        else
        {
          memset_0(Callers, 0, 8LL * v12);
        }
      }
      v24 = MITIGATION_AUDIT_REDIRECTION_TRUST_POLICY;
      v25 = &EmptyUnicodeString;
      if ( v72 != 1 )
      {
        v24 = MITIGATION_ENFORCE_REDIRECTION_TRUST_POLICY;
      }
      EventDescriptor = (PCEVENT_DESCRIPTOR)v24;
      v26 = *(__int64 **)&v5[53].Id;
      v81 = 0LL;
      if ( v26 )
      {
        v25 = v26;
      }
      EtwpQueryProcessCommandLine((__int64)v5, &v81);
      Length = v81.Length;
      if ( v81.Length )
      {
        v67 = 1;
      }
      else
      {
        RtlInitUnicodeString(&v81, L"Unknown");
        Length = v81.Length;
      }
      if ( !P )
      {
        RtlInitUnicodeString(&v89, L"Unknown");
      }
      if ( v25 && *(_WORD *)v25 )
      {
        v69[0] = *(_WORD *)v25 >> 1;
        UserData.Ptr = (ULONGLONG)v69;
        *(_QWORD *)&UserData.Size = 2LL;
        v28 = *(unsigned __int16 *)v25;
        v29 = (const wchar_t *)v25[1];
      }
      else
      {
        v69[0] = 6;
        UserData.Ptr = (ULONGLONG)v69;
        v29 = L"(null)";
        v28 = 12;
        *(_QWORD *)&UserData.Size = 2LL;
      }
      v152 = v28;
      P = v81.Buffer;
      v151 = v29;
      v153 = 0;
      v155 = 2LL;
      if ( Length )
      {
        Buffer = v81.Buffer;
        v30 = Length;
        v154 = v70;
        v31 = Length >> 1;
      }
      else
      {
        Buffer = L"(null)";
        v154 = v70;
        v31 = 6;
        v30 = 12;
      }
      v70[0] = v31;
      v157 = v30;
      v158 = 0;
      v32 = EtwpTiFillProcessIdentity(v159, (__int64)v5, &v82);
      v36 = 2LL * (unsigned int)(v32 + 4);
      v37 = v32 + 4;
      v38 = v32 + 5;
      *(&UserData.Ptr + v36) = (ULONGLONG)&v160;
      *((_QWORD *)&UserData.Size + v36) = 4LL;
      if ( v34 && *v34 )
      {
        v39 = *((_QWORD *)v34 + 1);
        v40 = v32 + 6;
        v33 = *v34;
        v41 = *v34 >> 1;
      }
      else
      {
        v41 = 6;
        v40 = v37 + 2;
        v39 = v35;
      }
      v71 = v41;
      v42 = 16LL * v38;
      v43 = 16LL * v40;
      *(ULONGLONG *)((char *)&UserData.Ptr + v42) = (ULONGLONG)&v71;
      v44 = v40 + 2;
      *(ULONG *)((char *)&UserData.Size + v42) = 2;
      *(ULONG *)((char *)&UserData.Reserved + v42) = 0;
      v45 = 0;
      *(ULONGLONG *)((char *)&UserData.Ptr + v43) = v39;
      *(ULONG *)((char *)&UserData.Size + v43) = v33;
      *(ULONG *)((char *)&UserData.Reserved + v43) = 0;
      v46 = DestinationString.Buffer;
      v47 = v7;
      v48 = DestinationString.Length;
      v49 = 2LL * (v40 + 1);
      *((_QWORD *)&UserData.Size + v49) = 4LL;
      v50 = Callers;
      *(&UserData.Ptr + v49) = (ULONGLONG)&v76;
      MaximumLength = DestinationString.MaximumLength;
      v68 = DestinationString.MaximumLength;
      do
      {
        if ( v45 < v12 && v7 )
        {
          if ( v47 && (v52 = v47->Buffer) != 0LL && (v53 = v47->Length, (_WORD)v53) )
          {
            v54 = 16LL * v44;
            v55 = v53 + 2;
            if ( v47->MaximumLength <= (unsigned int)(v53 + 1) )
            {
              v55 = v47->Length;
            }
          }
          else
          {
            v52 = L"(null)";
            v54 = 16LL * v44;
            v55 = 14;
          }
          *(ULONGLONG *)((char *)&UserData.Ptr + v54) = (ULONGLONG)v52;
          *(ULONG *)((char *)&UserData.Size + v54) = v55;
          *(ULONG *)((char *)&UserData.Reserved + v54) = 0;
        }
        else if ( v46 && (_WORD)v48 )
        {
          v56 = v48 + 2;
          if ( MaximumLength <= v48 + 1 )
          {
            v56 = v48;
          }
          *(&UserData.Size + 4 * v44) = v56;
          *(&UserData.Ptr + 2 * v44) = (ULONGLONG)v46;
          *(&UserData.Reserved + 4 * v44) = 0;
        }
        else
        {
          v57 = 2LL * v44;
          *(&UserData.Ptr + v57) = (ULONGLONG)L"(null)";
          *((_QWORD *)&UserData.Size + v57) = 14LL;
        }
        ++v45;
        v47 += 5;
        v58 = v44 + 1;
        v44 += 2;
        v59 = 2LL * v58;
        *(&UserData.Ptr + v59) = (ULONGLONG)v50++;
        *((_QWORD *)&UserData.Size + v59) = 8LL;
        MaximumLength = v68;
      }
      while ( v45 < 0x10u );
      EtwWrite(EtwSecurityMitigationsRegHandle, EventDescriptor, 0LL, v44, &UserData);
      if ( v7 )
      {
        if ( (unsigned int)dword_140E091E0 > 5 && tlgKeywordOn((__int64)&dword_140E091E0, 0x400000000000LL) )
        {
          v83 = 0x2000000LL;
          v92 = &v83;
          v73 = v160;
          v94 = &v73;
          v74 = v72;
          v96 = &v74;
          LOBYTE(v68) = a5;
          v98 = &v68;
          v93 = 8LL;
          v95 = (unsigned int)(v60 - 1);
          v97 = v95;
          v99 = (unsigned int)(v60 - 4);
          if ( v12 <= (unsigned __int16)(v60 - 4) || (p_DestinationString = v7 + 5, !v7[5].Buffer) )
          {
            p_DestinationString = &DestinationString;
          }
          v103[1] = 0;
          v100 = v103;
          v102 = p_DestinationString->Buffer;
          v103[0] = p_DestinationString->Length;
          v84 = Callers[1];
          v104 = &v84;
          v101 = 2LL;
          v105 = 8LL;
          if ( v12 <= 2u || (v62 = v7 + 10, !v7[10].Buffer) )
          {
            v62 = &DestinationString;
          }
          v107 = 2LL;
          v106 = v109;
          v108 = v62->Buffer;
          v109[0] = v62->Length;
          v85 = Callers[2];
          v110 = &v85;
          v109[1] = 0;
          v111 = 8LL;
          if ( v12 <= 3u || (v63 = v7 + 15, !v7[15].Buffer) )
          {
            v63 = &DestinationString;
          }
          v113 = 2LL;
          v112 = v115;
          v114 = v63->Buffer;
          v115[0] = v63->Length;
          v86 = Callers[3];
          v116 = &v86;
          v115[1] = 0;
          v117 = 8LL;
          if ( v12 <= (unsigned __int16)(v60 - 1) || (v64 = v7 + 20, !v7[20].Buffer) )
          {
            v64 = &DestinationString;
          }
          v119 = 2LL;
          v118 = v121;
          v120 = v64->Buffer;
          v121[0] = v64->Length;
          v87 = Callers[4];
          v122 = &v87;
          v121[1] = 0;
          v123 = 8LL;
          if ( v12 <= (unsigned __int16)v60 || (v65 = v7 + 25, !v7[25].Buffer) )
          {
            v65 = &DestinationString;
          }
          v125 = 2LL;
          v124 = v127;
          v126 = v65->Buffer;
          v127[0] = v65->Length;
          v88 = Callers[5];
          v128 = &v88;
          v127[1] = 0;
          v129 = 8LL;
          if ( v12 <= 6u || (v66 = v7 + 30, !v7[30].Buffer) )
          {
            v66 = &DestinationString;
          }
          v131 = 2LL;
          v130 = v133;
          v132 = v66->Buffer;
          v133[0] = v66->Length;
          v79 = (__int64)Callers[6];
          v134 = &v79;
          v133[1] = 0;
          v135 = 8LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E091E0,
            (unsigned __int8 *)word_140055772,
            0LL,
            0LL,
            0x18u,
            &v91);
        }
      }
      else if ( (unsigned int)dword_140E091E0 > 5 && tlgKeywordOn((__int64)&dword_140E091E0, 0x400000000000LL) )
      {
        v79 = 0x2000000LL;
        v137 = &v79;
        v74 = v160;
        v139 = &v74;
        v73 = v72;
        v141 = &v73;
        LOBYTE(v68) = a5;
        v143 = &v68;
        v145 = v148;
        v138 = 8LL;
        v140 = 4LL;
        v142 = 4LL;
        v144 = 1LL;
        v146 = 2LL;
        v147 = v46;
        v148[0] = v48;
        v148[1] = 0;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E091E0,
          (unsigned __int8 *)byte_140055715,
          0LL,
          0LL,
          8u,
          &v136);
      }
      if ( v67 )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( v80 )
      {
        ExFreePoolWithTag(v80, 0);
      }
      if ( v7 )
      {
        ExFreePoolWithTag(v7, 0);
      }
      return;
    }
  }
}
