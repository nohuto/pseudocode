/*
 * XREFs of SmscpLoadSubSystemsForMuSession
 * Callers:
 *     SmscMain
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     RtlStringCbPrintfW
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpLoadSubSystem
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpNtSerializeBoot
 *     SmpParseCommandLine
 *     SmscpLoadSubSystem
 */

__int64 __fastcall SmscpLoadSubSystemsForMuSession(int a1, char a2)
{
  int v2; // ebx
  int v4; // r13d
  unsigned int v5; // esi
  _BYTE *v6; // rcx
  __int64 v7; // rbx
  char v8; // al
  _BYTE *v9; // rax
  _OWORD *v10; // rdx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  _DWORD *v23; // rax
  int v24; // eax
  char *v25; // rcx
  _DWORD *v26; // rdi
  char *v27; // r14
  char *v28; // r8
  unsigned int v29; // r14d
  unsigned int *v30; // rdi
  char *v31; // rcx
  char v32; // r12
  int v33; // eax
  int v34; // esi
  char *v35; // rdx
  __int64 v36; // r8
  NTSTATUS v37; // edi
  _BYTE *v38; // rax
  __int64 v39; // rdx
  char v40; // cl
  _BYTE *v41; // rcx
  _OWORD *v42; // rdx
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  __int128 v53; // xmm1
  __int128 v54; // xmm0
  __int128 v55; // xmm1
  _DWORD *v56; // rax
  int v57; // eax
  _DWORD *v58; // r15
  char *v59; // r12
  int v60; // r14d
  int v61; // eax
  __int64 v62; // r9
  int v63; // edi
  int v64; // r9d
  int v65; // edx
  int v66; // ebx
  __int64 v67; // r9
  int v68; // eax
  signed __int32 v70[8]; // [rsp+0h] [rbp-100h] BYREF
  PRTL_USER_PROCESS_INFORMATION v71; // [rsp+20h] [rbp-E0h]
  char v72; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING CommandLine; // [rsp+48h] [rbp-B8h] BYREF
  NTSTATUS v74; // [rsp+58h] [rbp-A8h]
  int v75; // [rsp+60h] [rbp-A0h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+68h] [rbp-98h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING CurrentDirectory; // [rsp+88h] [rbp-78h] BYREF
  int v79; // [rsp+98h] [rbp-68h]
  NTSTATUS v80; // [rsp+A0h] [rbp-60h] BYREF
  int v81; // [rsp+A8h] [rbp-58h]
  PVOID ReturnedState; // [rsp+B0h] [rbp-50h] BYREF
  char *v83; // [rsp+B8h] [rbp-48h]
  UNICODE_STRING String1; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING Source; // [rsp+D0h] [rbp-30h] BYREF
  char *v86; // [rsp+E0h] [rbp-20h]
  _DWORD SystemInformation[2]; // [rsp+E8h] [rbp-18h] BYREF
  UNICODE_STRING v88; // [rsp+F0h] [rbp-10h]
  _OWORD v89[12]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v90; // [rsp+1C0h] [rbp+C0h]
  __int128 v91; // [rsp+1D0h] [rbp+D0h]
  _OWORD v92[12]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v93; // [rsp+2A0h] [rbp+1A0h]
  __int128 v94; // [rsp+2B0h] [rbp+1B0h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+2C0h] [rbp+1C0h] BYREF
  wchar_t pszDest[512]; // [rsp+2D0h] [rbp+1D0h] BYREF

  v2 = 0;
  v75 = a1;
  ReturnedState = 0LL;
  v4 = a1;
  *(_QWORD *)&CommandLine.Length = 0LL;
  CommandLine.Buffer = 0LL;
  v72 = 0;
  String1 = 0LL;
  v74 = RtlAcquirePrivilege((PULONG)&SmpSessionCreatePrivilege, 1u, 2u, &ReturnedState);
  v5 = v74;
  if ( v74 >= 0 )
  {
    if ( !v4 && SmpSerializeBoot == 1 )
    {
      v24 = SmpNtSerializeBoot();
      v74 = v24;
      v5 = v24;
      if ( v24 >= 0 )
      {
        v72 = 1;
      }
      else
      {
        SmpLogFailure((__int64)"SmscpLoadSubSystemsForMuSession", 866, v24);
        *(_DWORD *)SmscpSharedWindow = 1;
        _InterlockedOr(v70, 0);
        *((_DWORD *)SmscpSharedWindow + 2) = 868;
        *((_DWORD *)SmscpSharedWindow + 1) = v5;
        *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
      }
    }
    v25 = (char *)SmpMappedView;
    v26 = (char *)SmpMappedView + 64;
    v27 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 7);
    if ( *((_DWORD *)SmpMappedView + 16) )
    {
      while ( 1 )
      {
        SystemInformation[1] = 0;
        CommandLine.Buffer = (PWCH)&v25[*(_QWORD *)&v27[16 * v2]];
        CommandLine.MaximumLength = *(_WORD *)&v27[16 * v2 + 8];
        CommandLine.Length = CommandLine.MaximumLength;
        SystemInformation[0] = a2 != 0;
        v88 = CommandLine;
        v74 = NtSetSystemInformation(SystemExtendServiceTableInformation, SystemInformation, 0x18u);
        v5 = v74;
        if ( v74 < 0 )
        {
          break;
        }
        if ( (unsigned int)++v2 >= *v26 )
        {
          break;
        }
        v25 = (char *)SmpMappedView;
      }
      v4 = v75;
    }
    RtlReleasePrivilege(ReturnedState);
    if ( (v5 & 0x80000000) != 0 )
    {
      SmpLogFailureString((__int64)"SmscpLoadSubSystemsForMuSession", 920, (__int64)CommandLine.Buffer, v5);
      *(_DWORD *)SmscpSharedWindow = 1;
      _InterlockedOr(v70, 0);
      *((_DWORD *)SmscpSharedWindow + 2) = 922;
LABEL_21:
      *((_DWORD *)SmscpSharedWindow + 1) = v5;
      *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
      return v5;
    }
    v28 = (char *)SmpMappedView;
    v29 = 0;
    v30 = (unsigned int *)((char *)SmpMappedView + 80);
    v83 = (char *)SmpMappedView + 80;
    v31 = (char *)SmpMappedView + *((_QWORD *)SmpMappedView + 9);
    v86 = v31;
    if ( *((_DWORD *)SmpMappedView + 20) )
    {
      v32 = v72;
      v33 = 12296;
      if ( v4 )
      {
        v33 = 4104;
      }
      v79 = v33;
      v34 = v33 | 1;
      v81 = v33 | 1;
      while ( 1 )
      {
        v35 = &v31[16 * v29];
        String1.Buffer = (PWCH)&v28[*(_QWORD *)v35];
        String1.MaximumLength = *((_WORD *)v35 + 4);
        String1.Length = String1.MaximumLength;
        CommandLine.Buffer = (PWCH)&v28[*((_QWORD *)v35 + 2)];
        CommandLine.MaximumLength = *((_WORD *)v35 + 12);
        CommandLine.Length = CommandLine.MaximumLength;
        if ( !RtlEqualUnicodeString(&String1, &SmpDebugKeyword, 1u) )
        {
          v34 = v79;
        }
        if ( !v32 && v4 == 1 && SmpSerializeBoot == 2 )
        {
          if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_SerializeBoot_Start) )
          {
            EtwEventWrite(SmpTraceHandle, &SmssEvt_SerializeBoot_Start, 0, 0LL);
          }
          v37 = NtSerializeBoot();
          v80 = v37;
          if ( SmpTraceHandle && EtwEventEnabled(SmpTraceHandle, &SmssEvt_SerializeBoot_Stop) )
          {
            UserData.Ptr = (ULONGLONG)&v80;
            *(_QWORD *)&UserData.Size = 4LL;
            EtwEventWrite(SmpTraceHandle, &SmssEvt_SerializeBoot_Stop, 1u, &UserData);
          }
          if ( v37 >= 0 )
          {
            v72 = 1;
            v32 = 1;
          }
          else
          {
            memset_0(v92, 0, 0xE0uLL);
            LODWORD(v93) = v37;
            DWORD2(v94) = 981;
            v36 = "SmscpLoadSubSystemsForMuSession" - (char *)v92;
            v38 = v92;
            v39 = 64LL;
            do
            {
              if ( v39 == -2147483582 )
              {
                break;
              }
              v40 = v38[v36];
              if ( !v40 )
              {
                break;
              }
              *v38++ = v40;
              --v39;
            }
            while ( v39 );
            v41 = v38 - 1;
            if ( v39 )
            {
              v41 = v38;
            }
            *v41 = 0;
            v42 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
            v43 = v92[1];
            *(_OWORD *)((char *)v42 + 8) = v92[0];
            v44 = v92[2];
            *(_OWORD *)((char *)v42 + 24) = v43;
            v45 = v92[3];
            *(_OWORD *)((char *)v42 + 40) = v44;
            v46 = v92[4];
            *(_OWORD *)((char *)v42 + 56) = v45;
            v47 = v92[5];
            *(_OWORD *)((char *)v42 + 72) = v46;
            v48 = v92[6];
            *(_OWORD *)((char *)v42 + 88) = v47;
            v49 = v92[7];
            *(_OWORD *)((char *)v42 + 104) = v48;
            v42 = (_OWORD *)((char *)v42 + 136);
            v50 = v92[8];
            *(v42 - 1) = v49;
            v51 = v92[9];
            *v42 = v50;
            v52 = v92[10];
            v42[1] = v51;
            v53 = v92[11];
            v42[2] = v52;
            v54 = v93;
            v42[3] = v53;
            v55 = v94;
            v56 = SmscpSharedWindow;
            v42[4] = v54;
            v42[5] = v55;
            *v56 = 1;
            _InterlockedOr(v70, 0);
            *((_DWORD *)SmscpSharedWindow + 2) = 983;
            *((_DWORD *)SmscpSharedWindow + 1) = v37;
            *((_QWORD *)SmscpSharedWindow + 2) = NtSerializeBoot;
          }
          v30 = (unsigned int *)v83;
        }
        v57 = SmpExecuteCommand(&CommandLine, v4, v36, v34, 0LL);
        v74 = v57;
        v5 = v57;
        if ( v57 < 0 )
        {
          break;
        }
        v28 = (char *)SmpMappedView;
        v29 += 2;
        if ( v29 >= *v30 )
        {
          goto LABEL_51;
        }
        v34 = v81;
        v31 = v86;
      }
      SmpLogFailureString((__int64)"SmscpLoadSubSystemsForMuSession", 998, (__int64)String1.Buffer, v57);
      *(_DWORD *)SmscpSharedWindow = 1;
      _InterlockedOr(v70, 0);
      *((_DWORD *)SmscpSharedWindow + 2) = 1000;
      goto LABEL_21;
    }
LABEL_51:
    v58 = v28 + 96;
    v59 = &v28[*((_QWORD *)v28 + 11)];
    v60 = 0;
    if ( !*((_DWORD *)v28 + 24) )
    {
      return v5;
    }
    while ( 1 )
    {
      v75 = 0;
      UnicodeString = 0LL;
      CommandLine.Buffer = (PWCH)&v28[*(_QWORD *)&v59[16 * v60]];
      CommandLine.MaximumLength = *(_WORD *)&v59[16 * v60 + 8];
      CommandLine.Length = CommandLine.MaximumLength;
      CurrentDirectory = 0LL;
      Source = 0LL;
      v61 = SmpParseCommandLine(&CommandLine, &v75, &UnicodeString, &CurrentDirectory, &Source);
      v63 = v61;
      if ( v61 < 0 )
      {
        break;
      }
      v66 = v75;
      if ( (v75 & 4) == 0 )
      {
        if ( (v75 & 8) != 0 )
        {
          if ( SmpPrimarySmss )
          {
            v68 = SmpLoadSubSystem(&UnicodeString, &CurrentDirectory, &CommandLine, v4, (int)v71, v75);
          }
          else
          {
            v68 = SmscpLoadSubSystem(&UnicodeString, &CurrentDirectory, &CommandLine, v4, v75);
          }
          goto LABEL_73;
        }
        if ( (v75 & 0x10) != 0 )
        {
          v63 = -1073741772;
          SmpLogFailureString((__int64)"SmpExecuteCommand", 10159, (__int64)UnicodeString.Buffer, -1073741772);
          RtlFreeUnicodeString(&UnicodeString);
          RtlFreeUnicodeString(&Source);
          RtlFreeUnicodeString(&CurrentDirectory);
        }
        else
        {
          v68 = SmpExecuteImage(&UnicodeString, &CurrentDirectory, &CommandLine, v62, 0LL, v75, 0LL);
LABEL_73:
          v63 = v68;
LABEL_74:
          RtlFreeUnicodeString(&UnicodeString);
          RtlFreeUnicodeString(&Source);
          RtlFreeUnicodeString(&CurrentDirectory);
          if ( v63 >= 0 )
          {
            goto LABEL_77;
          }
        }
        v64 = v63;
        v65 = 10186;
LABEL_76:
        SmpLogFailureString((__int64)"SmpExecuteCommand", v65, (__int64)CommandLine.Buffer, v64);
        goto LABEL_77;
      }
      if ( SmpSoftBoot && !SmpBugcheckRecovery )
      {
        goto LABEL_74;
      }
      DestinationString = 0LL;
      if ( (v75 & 0x10) == 0 )
      {
        DestinationString.MaximumLength = 1024;
        DestinationString.Buffer = pszDest;
        if ( RtlAppendUnicodeStringToString(&DestinationString, &UnicodeString) >= 0
          && RtlAppendUnicodeToString(&DestinationString, L" ") >= 0
          && RtlAppendUnicodeStringToString(&DestinationString, &Source) >= 0 )
        {
          SmpExecuteImage(
            &UnicodeString,
            &CurrentDirectory,
            &DestinationString,
            v67,
            0LL,
            v66 & 0xFFFEFFFB | 0x10000,
            0LL);
        }
        v63 = 0;
        goto LABEL_74;
      }
      if ( RtlStringCbPrintfW(pszDest, 0x400uLL, L"%wZ program not found - skipping AUTOCHECK\n", &UnicodeString) >= 0 )
      {
        RtlInitUnicodeStringEx(&DestinationString, pszDest);
        NtDisplayString(&DestinationString);
      }
      RtlFreeUnicodeString(&UnicodeString);
      RtlFreeUnicodeString(&Source);
      RtlFreeUnicodeString(&CurrentDirectory);
LABEL_77:
      if ( (unsigned int)++v60 >= *v58 )
      {
        return (unsigned int)v74;
      }
      v28 = (char *)SmpMappedView;
    }
    v64 = v61;
    v65 = 10121;
    goto LABEL_76;
  }
  memset_0(v89, 0, 0xE0uLL);
  LODWORD(v90) = v74;
  DWORD2(v91) = 841;
  v6 = v89;
  v7 = 64LL;
  do
  {
    if ( v7 == -2147483582 )
    {
      break;
    }
    v8 = v6["SmscpLoadSubSystemsForMuSession" - (char *)v89];
    if ( !v8 )
    {
      break;
    }
    *v6++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v6 - 1;
  if ( v7 )
  {
    v9 = v6;
  }
  *v9 = 0;
  v10 = (_OWORD *)((char *)&SmpBlackboxBuffer + 224 * (_InterlockedIncrement(&dword_140030ED4) % 16));
  v11 = v89[1];
  *(_OWORD *)((char *)v10 + 8) = v89[0];
  v12 = v89[2];
  *(_OWORD *)((char *)v10 + 24) = v11;
  v13 = v89[3];
  *(_OWORD *)((char *)v10 + 40) = v12;
  v14 = v89[4];
  *(_OWORD *)((char *)v10 + 56) = v13;
  v15 = v89[5];
  *(_OWORD *)((char *)v10 + 72) = v14;
  v16 = v89[6];
  *(_OWORD *)((char *)v10 + 88) = v15;
  v17 = v89[8];
  *(_OWORD *)((char *)v10 + 104) = v16;
  v10 = (_OWORD *)((char *)v10 + 136);
  *(v10 - 1) = v89[7];
  v18 = v89[9];
  *v10 = v17;
  v19 = v89[10];
  v10[1] = v18;
  v20 = v89[11];
  v10[2] = v19;
  v21 = v90;
  v10[3] = v20;
  v22 = v91;
  v23 = SmscpSharedWindow;
  v10[4] = v21;
  v10[5] = v22;
  *v23 = 1;
  _InterlockedOr(v70, 0);
  *((_DWORD *)SmscpSharedWindow + 2) = 843;
  *((_DWORD *)SmscpSharedWindow + 1) = v5;
  *((_QWORD *)SmscpSharedWindow + 2) = SmscpLoadSubSystemsForMuSession;
  return v5;
}
