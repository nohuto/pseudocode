/*
 * XREFs of AvrfMiniLoadDll
 * Callers:
 *     AVrfInitializeVerifier
 * Callees:
 *     __security_check_cookie
 *     DbgPrintEx
 *     LdrControlFlowGuardEnforcedWithExportSuppression
 *     LdrInitSecurityCookie
 *     LdrpCallInitRoutine
 *     LdrpCfgProcessLoadConfig
 *     LdrpGenRandom
 *     LdrpGetProcedureAddress
 *     LdrpLogDllState
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpUnsuppressAddressTakenIat
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtCreateSection
 *     NtOpenFile
 *     NtQuerySection
 *     NtQuerySymbolicLinkObject
 *     NtUnmapViewOfSection
 *     RtlAppendUnicodeStringToString
 *     RtlImageDirectoryEntryToData
 *     RtlImageNtHeaderEx
 *     RtlInsertInvertedFunctionTable
 *     wcslen
 *     ZwMapViewOfSection
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 *     ZwProtectVirtualMemory
 *     ZwQueryAttributesFile
 *     ZwSystemDebugControl
 */

__int64 __fastcall AvrfMiniLoadDll(__int64 a1, __int64 a2, __int64 a3, void *a4, __int64 a5)
{
  __int64 *v5; // r13
  size_t v6; // rax
  int appended; // esi
  size_t v8; // rax
  size_t v9; // rax
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  void *v12; // rdi
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // rbx
  struct _TEB *v16; // rdi
  void *ArbitraryUserPointer; // rbx
  NTSTATUS v18; // eax
  __int64 v19; // rdi
  char *v20; // r10
  __int128 v21; // xmm0
  unsigned __int16 v22; // r9
  unsigned __int64 v23; // r8
  _WORD *i; // rdx
  __int16 v25; // ax
  _WORD *v26; // rdx
  __int16 v27; // cx
  char *v28; // rax
  __int64 v29; // rax
  NTSTATUS v30; // eax
  unsigned int *v32; // rax
  ULONG_PTR v33; // r12
  _QWORD *v34; // rbx
  __int64 v35; // r15
  PVOID v36; // rsi
  PVOID v37; // r12
  __int64 v38; // r15
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // ecx
  __int64 v43; // rax
  __int64 v44; // rdx
  __int64 (__fastcall *v45)(__int64, _QWORD, __int64); // rcx
  _DWORD *v46; // rdx
  _OWORD *v47; // rcx
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int128 v56; // xmm1
  __int64 v57; // rcx
  ULONG Size[4]; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING LinkTarget; // [rsp+60h] [rbp-A0h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  UNICODE_STRING Source; // [rsp+78h] [rbp-88h] BYREF
  HANDLE SectionHandle; // [rsp+88h] [rbp-78h] BYREF
  ULONG OldProtection; // [rsp+90h] [rbp-70h] BYREF
  PVOID BaseOfImage; // [rsp+98h] [rbp-68h]
  _DWORD *v65; // [rsp+A0h] [rbp-60h] BYREF
  HANDLE FileHandle; // [rsp+A8h] [rbp-58h] BYREF
  HANDLE DirectoryHandle; // [rsp+B0h] [rbp-50h] BYREF
  HANDLE LinkHandle; // [rsp+B8h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C0h] [rbp-40h] BYREF
  __int64 SectionInformation; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE *v71; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v72; // [rsp+100h] [rbp+0h] BYREF
  __int128 v73; // [rsp+108h] [rbp+8h] BYREF
  _WORD v74[2]; // [rsp+118h] [rbp+18h] BYREF
  int v75; // [rsp+11Ch] [rbp+1Ch]
  const wchar_t *v76; // [rsp+120h] [rbp+20h]
  ULONG_PTR ViewSize; // [rsp+128h] [rbp+28h] BYREF
  __int64 v78; // [rsp+130h] [rbp+30h]
  __int64 v79; // [rsp+138h] [rbp+38h]
  _UNICODE_STRING InputBuffer; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v81[2]; // [rsp+150h] [rbp+50h] BYREF
  __int64 (__fastcall *v82)(); // [rsp+158h] [rbp+58h]
  __int64 (__fastcall *v83)(); // [rsp+160h] [rbp+60h]
  __int64 (__fastcall *v84)(); // [rsp+168h] [rbp+68h]
  __int64 v85; // [rsp+170h] [rbp+70h]
  PVOID (*v86)(PRTL_DEBUG_INFORMATION, SIZE_T); // [rsp+178h] [rbp+78h]
  NTSTATUS (*v87)(HANDLE, ULONG, PRTL_DEBUG_INFORMATION); // [rsp+180h] [rbp+80h]
  __int64 (__fastcall *v88)(UNICODE_STRING *, wchar_t *, int, ULONG *, int, __int64); // [rsp+188h] [rbp+88h]
  __int128 v89; // [rsp+190h] [rbp+90h]
  _DWORD *v90; // [rsp+1A0h] [rbp+A0h]
  __int64 v91; // [rsp+1A8h] [rbp+A8h]
  PVOID v92; // [rsp+1B0h] [rbp+B0h]
  __int64 (__fastcall *v93)(unsigned __int16, unsigned __int16); // [rsp+1B8h] [rbp+B8h]
  void (__fastcall *v94)(__int64); // [rsp+1C0h] [rbp+C0h]
  NTSTATUS (__fastcall *v95)(void *, ULONG_PTR, ULONG_PTR, _QWORD *); // [rsp+1C8h] [rbp+C8h]
  NTSTATUS (__fastcall *v96)(_QWORD *); // [rsp+1D0h] [rbp+D0h]
  PSLIST_ENTRY (__fastcall *v97)(__int64, int); // [rsp+1D8h] [rbp+D8h]
  void (__fastcall *v98)(__int64, __int64); // [rsp+1E0h] [rbp+E0h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v100[56]; // [rsp+200h] [rbp+100h] BYREF
  __int64 v101; // [rsp+238h] [rbp+138h]
  _QWORD *v102; // [rsp+258h] [rbp+158h]
  int v103; // [rsp+268h] [rbp+168h]
  PVOID v104; // [rsp+270h] [rbp+170h] BYREF
  ULONG_PTR RegionSize[3]; // [rsp+278h] [rbp+178h] BYREF
  ULONG NewProtection; // [rsp+290h] [rbp+190h]
  _BYTE v107[48]; // [rsp+2D0h] [rbp+1D0h] BYREF
  PVOID v108; // [rsp+300h] [rbp+200h]
  int v109; // [rsp+310h] [rbp+210h]
  int v110; // [rsp+338h] [rbp+238h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+410h] [rbp+310h] BYREF
  _DWORD v112[2]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE Src[520]; // [rsp+448h] [rbp+348h] BYREF

  v79 = a3;
  v78 = a2;
  BaseOfImage = a4;
  DirectoryHandle = 0LL;
  LinkHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v5 = (__int64 *)(a5 + 312);
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  SectionHandle = 0LL;
  v73 = 0LL;
  FileHandle = 0LL;
  LinkTarget = 0LL;
  BaseAddress = 0LL;
  IoStatusBlock = 0LL;
  ViewSize = 0LL;
  memset_thunk_772440563353939046(v107, 0, 0x138uLL);
  v71 = 0LL;
  v65 = 0LL;
  v72 = 0LL;
  memset_thunk_772440563353939046(v100, 0, 0xD0uLL);
  OldProtection = 0;
  v81[1] = 0;
  InputBuffer = 0LL;
  memset_thunk_772440563353939046(v81, 0, 0x94uLL);
  SectionInformation = 0LL;
  v76 = L"\\KnownDlls";
  Size[0] = 0;
  v75 = 0;
  v6 = 2 * wcslen(L"\\KnownDlls");
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  if ( v6 >= 0xFFFE )
  {
    LOWORD(v6) = -4;
  }
  v74[0] = v6;
  v74[1] = v6 + 2;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)v74;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  appended = ZwOpenDirectoryObject(&DirectoryHandle, 3u, &ObjectAttributes);
  if ( appended >= 0 )
  {
    DWORD1(v73) = 0;
    *((_QWORD *)&v73 + 1) = L"KnownDllPath";
    v8 = 2 * wcslen(L"KnownDllPath");
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    if ( v8 >= 0xFFFE )
    {
      LOWORD(v8) = -4;
    }
    LOWORD(v73) = v8;
    WORD1(v73) = v8 + 2;
    ObjectAttributes.RootDirectory = DirectoryHandle;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v73;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    appended = ZwOpenSymbolicLinkObject(&LinkHandle, 1u, &ObjectAttributes);
    if ( appended >= 0 )
    {
      v112[0] = 4128860;
      LinkTarget.MaximumLength = 512;
      v112[1] = 6029375;
      LinkTarget.Buffer = (wchar_t *)Src;
      appended = NtQuerySymbolicLinkObject(LinkHandle, &LinkTarget, 0LL);
      if ( appended >= 0 )
      {
        *(_DWORD *)(&Source.MaximumLength + 1) = 0;
        LinkTarget.Buffer = (wchar_t *)v112;
        LinkTarget.Length += 8;
        LinkTarget.MaximumLength += 8;
        Source.Buffer = (wchar_t *)L"\\";
        v9 = 2 * wcslen(L"\\");
        if ( v9 >= 0xFFFE )
        {
          LOWORD(v9) = -4;
        }
        Source.Length = v9;
        Source.MaximumLength = v9 + 2;
        appended = RtlAppendUnicodeStringToString(&LinkTarget, &Source);
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeStringToString(&LinkTarget, &VerifierDllString);
          if ( appended >= 0 )
          {
            if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
            {
              InputBuffer = LinkTarget;
              ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
            }
            ObjectAttributes.Length = 48;
            ObjectAttributes.ObjectName = &LinkTarget;
            ObjectAttributes.RootDirectory = 0LL;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            v10 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
            if ( v10 < 0 && v10 != STATUS_ACCESS_DENIED && v10 != STATUS_SHARING_VIOLATION )
            {
LABEL_63:
              appended = -1073741515;
              goto LABEL_33;
            }
            v11 = NtOpenFile(
                    &FileHandle,
                    0x100020u,
                    &ObjectAttributes,
                    &IoStatusBlock,
                    FILE_SHARE_READ|FILE_SHARE_DELETE,
                    FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
            appended = v11;
            if ( v11 < 0 )
            {
              if ( v11 != STATUS_OBJECT_NAME_NOT_FOUND )
              {
                goto LABEL_33;
              }
              goto LABEL_63;
            }
            appended = NtCreateSection(&SectionHandle, 0xDu, 0LL, 0LL, 0x10u, 0x1000000u, FileHandle);
            if ( appended >= 0 )
            {
              *(_WORD *)(a5 + 394) = 520;
              *(_QWORD *)(a5 + 400) = a5 + 408;
              LinkTarget.Buffer = (wchar_t *)Src;
              v12 = *(void **)(a5 + 400);
              v13 = (unsigned __int16)(LinkTarget.Length - 8);
              LinkTarget.MaximumLength -= 8;
              v14 = *(unsigned __int16 *)(a5 + 394);
              LinkTarget.Length = v13;
              if ( (unsigned __int16)v13 <= (unsigned __int16)v14 )
              {
                v14 = v13;
              }
              v15 = v14;
              *(_WORD *)(a5 + 392) = v14;
              memmove(v12, Src, v14);
              if ( (unsigned __int64)*(unsigned __int16 *)(a5 + 392) + 2 <= *(unsigned __int16 *)(a5 + 394) )
              {
                *((_WORD *)v12 + (v15 >> 1)) = 0;
              }
              v16 = NtCurrentTeb();
              ArbitraryUserPointer = v16->NtTib.ArbitraryUserPointer;
              v16->NtTib.ArbitraryUserPointer = LinkTarget.Buffer;
              v18 = ZwMapViewOfSection(
                      SectionHandle,
                      (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                      &BaseAddress,
                      0LL,
                      0LL,
                      0LL,
                      &ViewSize,
                      ViewShare,
                      0x800000u,
                      2u);
              v16->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
              appended = v18;
              if ( v18 >= 0 )
              {
                *(_QWORD *)&Source.Length = 0LL;
                RtlImageNtHeaderEx(1u, BaseAddress, 0LL, (PIMAGE_NT_HEADERS *)&Source);
                v19 = *(_QWORD *)&Source.Length;
                if ( !*(_QWORD *)&Source.Length )
                {
                  goto LABEL_61;
                }
                v20 = (char *)BaseAddress;
                *(_QWORD *)(a5 + 48) = BaseAddress;
                *(_DWORD *)(a5 + 64) = *(_DWORD *)(v19 + 80);
                *(_DWORD *)(a5 + 128) = *(_DWORD *)(v19 + 8);
                *(_QWORD *)(a5 + 144) = 0LL;
                v21 = *(_OWORD *)(a5 + 392);
                *(_DWORD *)(a5 + 104) = 0;
                *(_OWORD *)(a5 + 72) = v21;
                v22 = *(_WORD *)(a5 + 72);
                v23 = *(_QWORD *)(a5 + 80);
                for ( i = (_WORD *)(v23 + 2 * (((unsigned __int64)v22 >> 1) - 1)); (unsigned __int64)i > v23; --i )
                {
                  if ( *i == 92 )
                  {
                    goto LABEL_28;
                  }
                }
                if ( *i == 92 )
                {
LABEL_28:
                  v25 = *(_WORD *)(a5 + 74);
                  v26 = i + 1;
                  *(_QWORD *)(a5 + 96) = v26;
                  v27 = 2 * ((__int64)((__int64)v26 - v23) >> 1);
                  *(_WORD *)(a5 + 88) = v22 - v27;
                  *(_WORD *)(a5 + 90) = v25 - v27;
                  goto LABEL_29;
                }
                *(_OWORD *)(a5 + 88) = v21;
LABEL_29:
                if ( *(_DWORD *)(v19 + 40) )
                {
                  v28 = &v20[*(unsigned int *)(v19 + 40)];
                }
                else
                {
                  v28 = 0LL;
                }
                *(_QWORD *)(a5 + 56) = v28;
                *(_QWORD *)(a5 + 248) = *(_QWORD *)(v19 + 48);
                *(_QWORD *)(a5 + 152) = v5;
                memset_thunk_772440563353939046(v5, 0, 0x50uLL);
                *(_QWORD *)(a5 + 160) = v5;
                *(_QWORD *)(a5 + 168) = v5;
                *v5 = a5 + 160;
                *(_QWORD *)(a5 + 320) = a5 + 160;
                *(_DWORD *)(a5 + 276) = 2;
                v29 = *v5;
                *(_DWORD *)(a5 + 336) = -1;
                *(_WORD *)(v29 - 52) = -1;
                v30 = NtQuerySection(SectionHandle, SectionRelocationInformation, &SectionInformation, 8uLL, 0LL);
                if ( v30 < 0 )
                {
                  appended = v30;
                  goto LABEL_33;
                }
                if ( SectionInformation )
                {
                  *(_QWORD *)(a5 + 248) -= SectionInformation;
                }
                if ( (*(_WORD *)(v19 + 22) & 0x2000) != 0 )
                {
                  *(_DWORD *)(a5 + 104) |= 4u;
                }
                if ( (*(_BYTE *)(a5 + 104) & 4) == 0 )
                {
                  *(_QWORD *)(a5 + 56) = 0LL;
                }
                if ( RtlImageDirectoryEntryToData(*(PVOID *)(a5 + 48), 1u, 9u, Size) && Size[0] )
                {
                  DbgPrintEx(0x5Du, 0, "AVRF: Verifier .dlls must not have thread locals\n");
                  __debugbreak();
                }
                v32 = (unsigned int *)RtlImageDirectoryEntryToData(*(PVOID *)(a5 + 48), 1u, 1u, Size);
                v33 = (ULONG_PTR)v32;
                if ( !v32 )
                {
LABEL_61:
                  appended = -1073741701;
                  goto LABEL_33;
                }
                v34 = (_QWORD *)(*(_QWORD *)(a5 + 48) + *v32);
                v35 = *(_QWORD *)(a5 + 48) + v32[4];
                if ( *v34 )
                {
                  v36 = BaseOfImage;
                  *(_QWORD *)&Source.Length = 0LL;
                  *(_QWORD *)(a5 + 176) = v100;
                  v101 = a5;
                  v71 = v107;
                  RtlImageNtHeaderEx(1u, v36, 0LL, (PIMAGE_NT_HEADERS *)&Source);
                  v110 = 33554436;
                  v108 = v36;
                  v109 = *(_DWORD *)(*(_QWORD *)&Source.Length + 80LL);
                  v102 = &v71;
                  RegionSize[2] = v33;
                  v103 = 1;
                  appended = LdrpPrepareImportAddressTableForSnap((__int64)v100);
                  if ( appended >= 0 )
                  {
                    if ( v104 )
                    {
                      v37 = BaseOfImage;
                      v38 = v35 - (_QWORD)v34;
                      while ( 1 )
                      {
                        appended = LdrpGetProcedureAddress(
                                     (unsigned __int64)v37,
                                     (unsigned __int8 *)(*(_QWORD *)(a5 + 48) + *(unsigned int *)v34 + 2LL),
                                     0,
                                     (char **)((char *)v34 + v38));
                        if ( appended < 0 )
                        {
                          break;
                        }
                        if ( !*++v34 )
                        {
                          ZwProtectVirtualMemory(
                            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                            &v104,
                            RegionSize,
                            NewProtection,
                            &OldProtection);
                          if ( (unsigned int)LdrControlFlowGuardEnforcedWithExportSuppression(v40, v39, v41) )
                          {
                            appended = LdrpUnsuppressAddressTakenIat(*(char **)(v101 + 48), 0, 0);
                            if ( appended < 0 )
                            {
                              break;
                            }
                          }
                          goto LABEL_69;
                        }
                      }
                    }
                    else
                    {
                      appended = -1073741701;
                    }
                  }
                }
                else
                {
                  v37 = BaseOfImage;
LABEL_69:
                  v42 = *(_DWORD *)(a5 + 104);
                  if ( (v42 & 0x2004) == 4 )
                  {
                    v43 = LdrpGenRandom();
                    LdrInitSecurityCookie(
                      *(unsigned __int64 **)(a5 + 48),
                      *(_DWORD *)(a5 + 64),
                      0LL,
                      v43 ^ (unsigned int)dword_1801EF4E8,
                      &v72);
                    appended = LdrpCfgProcessLoadConfig(a5, v19, v72);
                    if ( appended < 0 )
                    {
                      goto LABEL_33;
                    }
                    v42 = *(_DWORD *)(a5 + 104) | 0x2000;
                    *(_DWORD *)(a5 + 104) = v42;
                  }
                  if ( (v42 & 0x200) == 0 )
                  {
                    RtlInsertInvertedFunctionTable(BaseAddress, *(_DWORD *)(a5 + 64));
                    *(_DWORD *)(a5 + 104) |= 0x200u;
                  }
                  v44 = *(_QWORD *)(a5 + 48);
                  v45 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a5 + 56);
                  v82 = RtlpGetStackTraceAddress;
                  v81[0] = 152;
                  v93 = RtlpGetStackTraceAddressEx;
                  v92 = v37;
                  v83 = AVrfInternalHeapFreeNotification;
                  v84 = RtlLogStackTrace;
                  v94 = RtlReleaseStackTrace;
                  v95 = RtlStdInitializeStackDatabase;
                  v96 = RtlStdDeleteStackDatabase;
                  v97 = RtlStdLogStackTrace;
                  v98 = RtlStdReleaseStackTrace;
                  v85 = v78;
                  v91 = v79;
                  v86 = RtlCommitDebugInfo;
                  v87 = RtlSetProcessDebugInformation;
                  v88 = RtlQueryImageFileExecutionOptions;
                  v65 = v81;
                  v89 = 0LL;
                  v90 = 0LL;
                  if ( (unsigned __int8)LdrpCallInitRoutine(v45, v44, 5u, (__int64)&v65)
                    && v65 == v81
                    && (v46 = v90) != 0LL
                    && *v90 == 80
                    && (v47 = (_OWORD *)*((_QWORD *)&v89 + 1)) != 0LL
                    && **((_DWORD **)&v89 + 1) == 176 )
                  {
                    v48 = *(_OWORD *)(*((_QWORD *)&v89 + 1) + 16LL);
                    *(_OWORD *)&dword_1801D1588 = **((_OWORD **)&v89 + 1);
                    v49 = *(_OWORD *)(*((_QWORD *)&v89 + 1) + 32LL);
                    *((_OWORD *)&dword_1801D1588 + 1) = v48;
                    v50 = v47[3];
                    *((_OWORD *)&dword_1801D1588 + 2) = v49;
                    v51 = v47[4];
                    *((_OWORD *)&dword_1801D1588 + 3) = v50;
                    v52 = v47[5];
                    *((_OWORD *)&dword_1801D1588 + 4) = v51;
                    v53 = v47[6];
                    *((_OWORD *)&dword_1801D1588 + 5) = v52;
                    v54 = v47[8];
                    *((_OWORD *)&dword_1801D1588 + 6) = v53;
                    *((_OWORD *)&dword_1801D1588 + 7) = v47[7];
                    v55 = v47[9];
                    *((_OWORD *)&dword_1801D1588 + 8) = v54;
                    v56 = v47[10];
                    *((_OWORD *)&dword_1801D1588 + 9) = v55;
                    *((_OWORD *)&dword_1801D1588 + 10) = v56;
                    RtlpDebugPageHeapTable = (_UNKNOWN *)v89;
                    v46[10] = AVrfpVerifierFlags;
                    v46[11] = AVrfpDebug;
                    v57 = *(_QWORD *)(a5 + 48);
                    BaseAddress = 0LL;
                    LdrpLogDllState(v57, a5 + 72, 0x14AEu);
                    *(_DWORD *)(a5 + 368) = 9;
                    *(_QWORD *)(a5 + 176) = 0LL;
                  }
                  else
                  {
                    appended = -1073741502;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_33:
  if ( BaseAddress )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress);
    *(_QWORD *)(a5 + 48) = 0LL;
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( SectionHandle )
  {
    NtClose(SectionHandle);
  }
  if ( DirectoryHandle )
  {
    NtClose(DirectoryHandle);
  }
  if ( LinkHandle )
  {
    NtClose(LinkHandle);
  }
  return (unsigned int)appended;
}
