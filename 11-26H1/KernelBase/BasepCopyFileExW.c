/*
 * XREFs of BasepCopyFileExW @ 0x1800F8AC0
 * Callers:
 *     MoveFileWithProgressTransactedW @ 0x1800ED2D0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x1800F8230 (CopyFile2.c)
 *     PrivCopyFileExW @ 0x1800F8480 (PrivCopyFileExW.c)
 *     CopyFileExW @ 0x1800F8970 (CopyFileExW.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x180003FF0 (GetFileInformationByHandleEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     CreateEventW @ 0x180026310 (CreateEventW.c)
 *     CreateEventA @ 0x180026560 (CreateEventA.c)
 *     DeviceIoControl @ 0x180026BE0 (DeviceIoControl.c)
 *     CreateFileW @ 0x180050410 (CreateFileW.c)
 *     CloseHandle @ 0x180050D70 (CloseHandle.c)
 *     BasepRemotePrefetchSource @ 0x1800BB2DC (BasepRemotePrefetchSource.c)
 *     GetOverlappedResult @ 0x1800BB400 (GetOverlappedResult.c)
 *     ResetEvent @ 0x1800BFA40 (ResetEvent.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x1800CB1CC (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800CB4A4 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     CopyNameGraftNow @ 0x1800D2548 (CopyNameGraftNow.c)
 *     DeleteFileW @ 0x1800D2D60 (DeleteFileW.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 *     SetFileAttributesW @ 0x1800F2270 (SetFileAttributesW.c)
 *     BasepProcessNameGrafting @ 0x1800FF324 (BasepProcessNameGrafting.c)
 *     BasepCloudFileCopy @ 0x180100E84 (BasepCloudFileCopy.c)
 *     BasepCopyCheckNoBuffering @ 0x180104680 (BasepCopyCheckNoBuffering.c)
 *     BasepGetSecurityToPrefetchSource @ 0x180105878 (BasepGetSecurityToPrefetchSource.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BasepDisableLocalFileBuffering @ 0x180136598 (BasepDisableLocalFileBuffering.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyFileExW(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        HANDLE *a10,
        HANDLE *a11,
        void *a12,
        DWORD a13,
        int a14,
        unsigned int a15,
        __int128 *a16)
{
  __int128 *v17; // rsi
  unsigned int v18; // edi
  int v19; // ecx
  DWORD v20; // ebx
  BOOL v21; // eax
  DWORD v22; // edx
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  __int64 result; // rax
  int v28; // ebx
  int *v29; // rax
  int v30; // r8d
  int v31; // eax
  unsigned int v32; // r12d
  ULONG CreateOptions; // r14d
  ULONG v34; // ebx
  NTSTATUS v35; // eax
  ULONG v36; // ecx
  NTSTATUS v37; // ecx
  unsigned int *v38; // r13
  DWORD v39; // r15d
  int v40; // eax
  int v41; // esi
  PCWSTR v42; // rsi
  size_t v43; // rax
  ULONG v44; // ecx
  int v45; // esi
  NTSTATUS v46; // ecx
  HANDLE EventW; // rax
  void *v48; // rsi
  int SecurityToPrefetchSource; // ebx
  char v50; // dl
  NTSTATUS v51; // eax
  char v52; // r12
  unsigned int v53; // ebx
  unsigned int *Heap; // rax
  int LastStatusValue; // esi
  __int64 v56; // rdx
  unsigned int *v57; // rcx
  int i; // eax
  int v59; // ebx
  unsigned int v60; // eax
  int v61; // r12d
  const WCHAR *v62; // rbx
  unsigned int v63; // r12d
  char v64; // bl
  char v65; // r13
  __int64 *v66; // r14
  unsigned int v67; // edx
  __int64 v68; // rcx
  __int64 v69; // rax
  int v70; // eax
  ULONG v71; // ebx
  unsigned __int64 v72; // rdx
  __int16 v73; // bx
  HANDLE v74; // rcx
  ULONG v75; // r15d
  ULONG v76; // r14d
  HANDLE EventA; // rbx
  __int64 v78; // rdx
  __int64 v79; // rbx
  struct _TEB *v80; // rsi
  int v81; // r13d
  ULONG v82; // esi
  int v83; // eax
  NTSTATUS v84; // r12d
  ULONG v85; // ecx
  int v86; // esi
  ULONG v87; // eax
  int Status; // eax
  __int64 v89; // rax
  int v90; // eax
  HANDLE FileW; // rax
  ULONG LastErrorValue; // esi
  int v93; // ebx
  ULONG v94; // edx
  int AllocationSize; // [rsp+20h] [rbp-6C8h]
  int FileAttributes; // [rsp+28h] [rbp-6C0h]
  int ShareAccess; // [rsp+30h] [rbp-6B8h]
  int v98; // [rsp+B0h] [rbp-638h]
  HANDLE hObject; // [rsp+B8h] [rbp-630h] BYREF
  HANDLE FileHandle; // [rsp+C0h] [rbp-628h] BYREF
  int v101; // [rsp+C8h] [rbp-620h]
  char v102; // [rsp+CCh] [rbp-61Ch]
  __int64 v103; // [rsp+D0h] [rbp-618h] BYREF
  PVOID P; // [rsp+D8h] [rbp-610h]
  DWORD BytesReturned; // [rsp+E0h] [rbp-608h] BYREF
  char v106; // [rsp+E4h] [rbp-604h]
  ULONG Flags; // [rsp+E8h] [rbp-600h] BYREF
  int v108; // [rsp+ECh] [rbp-5FCh]
  __int64 v109; // [rsp+F0h] [rbp-5F8h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+F8h] [rbp-5F0h] BYREF
  unsigned int v111; // [rsp+108h] [rbp-5E0h]
  int v112; // [rsp+10Ch] [rbp-5DCh] BYREF
  ULONG v113; // [rsp+110h] [rbp-5D8h] BYREF
  PCWSTR DosFileName; // [rsp+118h] [rbp-5D0h] BYREF
  __int64 v115; // [rsp+120h] [rbp-5C8h]
  HANDLE TransactionHandle; // [rsp+128h] [rbp-5C0h] BYREF
  int v117; // [rsp+130h] [rbp-5B8h] BYREF
  ULONG v118; // [rsp+134h] [rbp-5B4h]
  int v119; // [rsp+138h] [rbp-5B0h]
  int v120; // [rsp+13Ch] [rbp-5ACh]
  SECURITY_INFORMATION SecurityInfo[2]; // [rsp+140h] [rbp-5A8h] BYREF
  ULONG v122; // [rsp+148h] [rbp-5A0h] BYREF
  ULONG v123; // [rsp+14Ch] [rbp-59Ch]
  PVOID j; // [rsp+150h] [rbp-598h]
  int v125; // [rsp+158h] [rbp-590h]
  HANDLE v126; // [rsp+160h] [rbp-588h] BYREF
  LPCWSTR lpFileName; // [rsp+168h] [rbp-580h]
  HANDLE Handle; // [rsp+170h] [rbp-578h] BYREF
  int v129[4]; // [rsp+178h] [rbp-570h] BYREF
  int v130; // [rsp+188h] [rbp-560h]
  int v131; // [rsp+18Ch] [rbp-55Ch]
  int v132; // [rsp+190h] [rbp-558h]
  unsigned int v133; // [rsp+194h] [rbp-554h]
  unsigned int v134; // [rsp+198h] [rbp-550h]
  int v135; // [rsp+19Ch] [rbp-54Ch]
  __int64 FsInformation; // [rsp+1A0h] [rbp-548h] BYREF
  int v137[2]; // [rsp+1A8h] [rbp-540h] BYREF
  int v138; // [rsp+1B0h] [rbp-538h]
  int v139; // [rsp+1B4h] [rbp-534h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+1B8h] [rbp-530h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+1C8h] [rbp-520h] BYREF
  __int128 EaBuffer; // [rsp+1F8h] [rbp-4F0h] BYREF
  __int128 v143; // [rsp+208h] [rbp-4E0h]
  struct _OVERLAPPED Overlapped; // [rsp+218h] [rbp-4D0h] BYREF
  HANDLE *v145; // [rsp+238h] [rbp-4B0h]
  HANDLE *v146; // [rsp+240h] [rbp-4A8h]
  __int64 v147; // [rsp+248h] [rbp-4A0h]
  __int64 v148; // [rsp+250h] [rbp-498h]
  __int64 v149; // [rsp+258h] [rbp-490h]
  _QWORD v150[2]; // [rsp+260h] [rbp-488h] BYREF
  int v151; // [rsp+270h] [rbp-478h]
  int v152; // [rsp+290h] [rbp-458h]
  int *v153; // [rsp+2D0h] [rbp-418h]
  __int64 v154; // [rsp+2D8h] [rbp-410h]
  __int64 v155; // [rsp+2E0h] [rbp-408h]
  __int64 v156; // [rsp+2E8h] [rbp-400h]
  __int64 v157; // [rsp+2F0h] [rbp-3F8h]
  __int64 v158; // [rsp+2F8h] [rbp-3F0h]
  __int128 OutputBuffer; // [rsp+310h] [rbp-3D8h] BYREF
  UNICODE_STRING String2; // [rsp+320h] [rbp-3C8h] BYREF
  __int128 FileInformation; // [rsp+330h] [rbp-3B8h] BYREF
  __int64 v162; // [rsp+340h] [rbp-3A8h]
  __int128 InBuffer; // [rsp+348h] [rbp-3A0h] BYREF
  __int64 v164; // [rsp+358h] [rbp-390h]
  __int64 v165[2]; // [rsp+360h] [rbp-388h] BYREF
  __int128 v166; // [rsp+370h] [rbp-378h]
  __int128 v167; // [rsp+380h] [rbp-368h]
  __int64 v168; // [rsp+390h] [rbp-358h]
  _QWORD InputBuffer[2]; // [rsp+398h] [rbp-350h] BYREF
  __int128 v170; // [rsp+3A8h] [rbp-340h] BYREF
  __int128 v171; // [rsp+3B8h] [rbp-330h]
  __int64 v172; // [rsp+3C8h] [rbp-320h]
  __int128 v173; // [rsp+3D0h] [rbp-318h] BYREF
  __int128 v174; // [rsp+3E0h] [rbp-308h] BYREF
  __int128 v175; // [rsp+3F0h] [rbp-2F8h]
  _BYTE v176[4]; // [rsp+400h] [rbp-2E8h] BYREF
  int v177; // [rsp+404h] [rbp-2E4h]
  _DWORD v178[136]; // [rsp+480h] [rbp-268h] BYREF

  *(_QWORD *)&OutputBuffer = a3;
  lpFileName = a2;
  DosFileName = a1;
  v17 = a16;
  v145 = a10;
  v147 = (__int64)a10;
  v146 = a11;
  v148 = (__int64)a11;
  TransactionHandle = a12;
  FileHandle = (HANDLE)-1LL;
  hObject = (HANDLE)-1LL;
  v18 = 0;
  v112 = 0;
  v109 = 0x100000000LL;
  v120 = 0;
  v108 = 0;
  v122 = 0;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  FileInformation = 0LL;
  v162 = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  FsInformation = 0LL;
  *(_OWORD *)v129 = 0LL;
  NtFileName = 0LL;
  v126 = 0LL;
  Handle = 0LL;
  v139 = 0;
  memset_0(v150, 0, 0xA8uLL);
  v103 = 0LL;
  *(_OWORD *)v165 = 0LL;
  v166 = 0LL;
  v167 = 0LL;
  v168 = 0LL;
  SecurityInfo[0] = 0;
  v117 = -1;
  *(_QWORD *)v137 = 0LL;
  EaBuffer = 0LL;
  v143 = 0LL;
  v174 = 0LL;
  v175 = 0LL;
  Flags = 0;
  v19 = a8;
  if ( (a8 & 0x411B0770) != 0 )
    goto LABEL_275;
  if ( (a9 & 0xFEC4780F) != 0 )
    goto LABEL_275;
  v20 = a13;
  if ( (a13 & 0xFFFFFFFC) != 0 )
    goto LABEL_275;
  if ( Feature_BlockCloningInCopy_Enabled == -1 )
  {
    v115 = (unsigned int)Feature_BlockCloningInCopy__private_featureState;
    if ( (Feature_BlockCloningInCopy__private_featureState & 0x10) == 0 )
    {
      LODWORD(v115) = Feature_BlockCloningInCopy__private_featureState | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_BlockCloningInCopy__private_descriptor,
        v115,
        3,
        1LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        v115,
        3,
        (__int64)&Feature_BlockCloningInCopy__private_descriptor);
      v18 = 0;
    }
    Feature_BlockCloningInCopy_Enabled = 1;
    v21 = 1;
    v19 = a8;
  }
  else
  {
    v21 = Feature_BlockCloningInCopy_Enabled == 1;
  }
  v22 = v20 | 2;
  if ( v21 )
    v22 = v20;
  if ( (BytesReturned = v22, a15 - 1 <= 0x1FE)
    || a14 && (unsigned int)(a14 - 4096) > 0x3FFFF000
    || (v19 & 0x4002) == 0x4002 )
  {
LABEL_275:
    BaseSetLastNTError(-1073741811);
    return 0LL;
  }
  LODWORD(a8) = a9 | v19;
  if ( RtlGetCurrentTransaction() )
  {
    RtlSetLastWin32Error(0x1A45u);
    return 0LL;
  }
  result = BasepCloudFileCopy(v24, v23, v25, v26);
  if ( !(_DWORD)result )
    return result;
  v28 = 0;
  P = 0LL;
  LODWORD(v143) = 0;
  EaBuffer = 1uLL;
  if ( v17 )
  {
    v174 = *v17;
    v175 = v17[1];
    *((_QWORD *)&v143 + 1) = &v174;
  }
  if ( (_QWORD)OutputBuffer || a5 || a6 )
  {
    v150[1] = 0LL;
    v151 = 0;
    v29 = &v139;
    if ( a5 )
      v29 = a5;
    v153 = v29;
    v154 = a4;
    v155 = a6;
    v156 = a7;
    if ( (_QWORD)OutputBuffer )
    {
      v157 = *(_QWORD *)OutputBuffer;
      v158 = *(_QWORD *)(OutputBuffer + 8);
    }
    v103 = (__int64)v150;
  }
  RtlSetCurrentTransaction(TransactionHandle);
  v152 = 1;
  v30 = a8;
  if ( (a8 & 0x1000) == 0 )
  {
    v31 = BasepCopyCheckNoBuffering();
    v30 = a8;
    if ( v31 )
    {
      v30 = a8 | 0x1000;
      LODWORD(a8) = a8 | 0x1000;
    }
  }
  if ( (v30 & 2) != 0 )
  {
    v30 &= 0xFFFEEFFF;
    LODWORD(a8) = v30;
  }
  if ( (v30 & 0x1000) != 0 )
    v28 = 1;
  HIDWORD(v109) = v28;
  v138 = v28;
  LODWORD(TransactionHandle) = v30 & 0x180;
  LODWORD(v115) = (_DWORD)TransactionHandle != 0 ? 0x4000 : 0;
  v131 = ((v30 & 4) != 0 ? 0x40000000 : 0) | ((v30 & 0x2020) != 0 ? 0x1000000 : 0);
  v32 = ((v30 & 4) != 0 ? -1073741824 : 0x80000000) | ((v30 & 0x2020) != 0 ? 0x1000000 : 0);
  v133 = v32;
  CreateOptions = (v28 != 0 ? 270532620 : 270532612) | ((_DWORD)TransactionHandle != 0 ? 0x4000 : 64);
  v101 = CreateOptions;
  v119 = 0;
  v130 = 5;
  v34 = 5;
  if ( (v30 & 0x20000) != 0 )
    v34 = 7;
  v113 = v34;
  v130 = v34;
  v35 = RtlDosPathNameToNtPathName_U_WithStatus(DosFileName, &NtFileName, 0LL, 0LL);
  if ( v35 < 0 )
  {
    if ( v35 == -1073741801 || v35 == -1073741670 )
    {
      v37 = v35;
      goto LABEL_43;
    }
    v36 = 3;
    goto LABEL_41;
  }
  v38 = (unsigned int *)P;
  while ( 2 )
  {
    v39 = v32;
    v111 = v32;
    v118 = v34;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    while ( 1 )
    {
      while ( 1 )
      {
        v40 = NtCreateFile(
                &FileHandle,
                v39 | 0x100080,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                v34,
                1u,
                CreateOptions,
                &EaBuffer,
                0x20u);
        v41 = v40;
        if ( v40 >= 0 )
          break;
        BaseSetLastNTError(v40);
        if ( v41 == -1073741638 )
        {
          v42 = DosFileName;
          v43 = wcslen(DosFileName);
          if ( v43 <= 1 || (v44 = 3, v42[v43 - 1] != 92) )
            v44 = 5;
          RtlSetLastWin32Error(v44);
        }
        FileHandle = (HANDLE)-1LL;
        if ( (NtCurrentTeb()->LastErrorValue == 1314 || NtCurrentTeb()->LastErrorValue == 5) && (v39 & 0x1000000) != 0 )
        {
          v39 &= ~0x1000000u;
          goto LABEL_61;
        }
        if ( (NtCurrentTeb()->LastErrorValue == 5 || NtCurrentTeb()->LastErrorValue == 32) && (v39 & 0x40000000) != 0 )
        {
          v39 &= ~0x40000000u;
          v111 = v39;
          if ( (v131 & 0x1000000) != 0 )
          {
            v39 |= 0x1000000u;
LABEL_61:
            v111 = v39;
          }
        }
        else
        {
          if ( (v34 & 2) != 0 )
          {
            if ( (CreateOptions & 0x200000) == 0 )
              goto LABEL_265;
            CreateOptions &= ~0x200000u;
            v101 = CreateOptions;
            v111 = v32;
            v34 = v113;
            v118 = v113;
          }
          else
          {
            v34 |= 2u;
            v118 = v34;
            v111 = v32;
            CreateOptions &= ~8u;
            v101 = CreateOptions;
            LODWORD(a8) = a8 & 0xFFFFEFFF;
            HIDWORD(v109) = 0;
            v138 = 0;
          }
          v39 = v32;
        }
      }
      if ( v119 )
        break;
      v152 = 6;
      v119 = 1;
      v45 = BasepProcessNameGrafting(FileHandle, v137, (__int64)&v117, a8, BytesReturned);
      if ( v45 < 0 )
      {
        CloseHandle(FileHandle);
        FileHandle = (HANDLE)-1LL;
        v46 = v45;
LABEL_71:
        BaseSetLastNTError(v46);
        goto LABEL_265;
      }
      if ( (_DWORD)v109 )
      {
        EventW = CreateEventW(0LL, 0, 0, 0LL);
        v48 = EventW;
        if ( EventW )
        {
          v98 = CopyNameGraftNow(
                  FileHandle,
                  DosFileName,
                  lpFileName,
                  (a8 & 0x80u) != 0LL ? 0x4001 : 0,
                  AllocationSize,
                  FileAttributes,
                  ShareAccess,
                  &a8,
                  EventW);
          CloseHandle(v48);
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
          v18 = v98 != 0;
        }
        else
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        goto LABEL_265;
      }
      if ( v120 )
        break;
      CreateOptions &= ~0x200000u;
      v101 = CreateOptions;
      CloseHandle(FileHandle);
      FileHandle = (HANDLE)-1LL;
    }
    SecurityToPrefetchSource = BasepGetSecurityToPrefetchSource(v39, (unsigned int)a8);
    SecurityInfo[1] = SecurityToPrefetchSource;
    if ( (CreateOptions & 8) == 0 && (v50 & 2) == 0 )
    {
      v51 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
      if ( v51 < 0 )
      {
LABEL_80:
        v46 = v51;
        goto LABEL_71;
      }
      if ( (FsInformation & 0x1000000000LL) != 0 && (FsInformation & 0x100000000000LL) == 0 )
      {
        BasepDisableLocalFileBuffering(FileHandle);
        BasepRemotePrefetchSource(FileHandle, SecurityToPrefetchSource);
      }
    }
    v51 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &FileInformation, 0x18u, FileStandardInformation);
    if ( v51 < 0 )
      goto LABEL_80;
    v51 = NtQueryInformationFile(FileHandle, &IoStatusBlock, &v170, 0x28u, FileBasicInformation);
    if ( v51 < 0 )
      goto LABEL_80;
    v52 = v172;
    v150[0] = *((_QWORD *)&FileInformation + 1);
    v53 = 4096;
    v132 = 4096;
    while ( 2 )
    {
      Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v53);
      v38 = Heap;
      P = Heap;
      if ( !Heap )
      {
        v46 = -1073741801;
        goto LABEL_71;
      }
      LastStatusValue = NtQueryInformationFile(FileHandle, &IoStatusBlock, Heap, v53 - 2, FileStreamInformation);
      if ( LastStatusValue < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
        P = 0LL;
        v53 *= 2;
        v132 = v53;
        goto LABEL_92;
      }
      if ( !IoStatusBlock.Information )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
        P = 0LL;
LABEL_92:
        v38 = 0LL;
      }
      if ( LastStatusValue == -2147483643 || LastStatusValue == -1073741789 )
        continue;
      break;
    }
    if ( (_QWORD)OutputBuffer || (a8 & 0x4002) != 0 )
    {
      LOWORD(v165[0]) = (a8 & 2) != 0 ? 31387 : 19139;
      WORD1(v165[0]) = 56;
      v165[1] = v170;
      *(_QWORD *)&v166 = v171;
      *((_QWORD *)&v166 + 1) = *((_QWORD *)&FileInformation + 1);
      v167 = *((unsigned __int64 *)&FileInformation + 1);
      HIDWORD(v165[0]) = 0;
      LODWORD(v168) = 0;
      if ( v38 )
      {
        v56 = 0LL;
        v149 = 0LL;
        v57 = v38;
        j = v38;
        for ( i = 0; ; ++i )
        {
          v56 += *((_QWORD *)v57 + 1);
          v149 = v56;
          HIDWORD(v165[0]) = i + 1;
          if ( !*v57 )
            break;
          v57 = (unsigned int *)((char *)v57 + *v57);
          j = v57;
        }
        v150[0] = v56;
        *(_QWORD *)&v167 = v56;
        HIDWORD(v165[0]) = i;
      }
    }
    v170 = 0LL;
    LODWORD(v172) = 0;
    if ( (a8 & 2) != 0 && ((__int64)v167 < 0x80000 || (v52 & 0x10) != 0) )
    {
      LODWORD(a8) = a8 & 0xFFFFFFFD;
      LOWORD(v165[0]) = 19139;
    }
    v59 = v108;
    v60 = BaseCopyStream(
            (wchar_t *)DosFileName,
            &FileHandle,
            v39,
            lpFileName,
            0LL,
            0,
            (__int64 *)&FileInformation + 1,
            (int *)&a8,
            &hObject,
            &v112,
            &v122,
            &v103,
            v165,
            v108,
            v137[1],
            SecurityInfo[1],
            (__int64)SecurityInfo,
            BytesReturned,
            a14,
            a15,
            SHIDWORD(v109),
            &Flags);
    v18 = v60;
    if ( !v59 )
      goto LABEL_119;
    if ( !v60 )
    {
      if ( NtCurrentTeb()->LastErrorValue != 80 || (a8 & 1) == 0 )
      {
        v61 = v52 & 1;
        if ( !v61 )
          BaseMarkFileForDelete(hObject, 128);
        if ( hObject != (HANDLE)-1LL )
        {
          CloseHandle(hObject);
          hObject = (HANDLE)-1LL;
        }
        if ( v61 )
        {
          v62 = lpFileName;
          SetFileAttributesW(lpFileName, 0x80u);
          DeleteFileW(v62);
        }
        if ( FileHandle != (HANDLE)-1LL )
        {
          CloseHandle(FileHandle);
          FileHandle = (HANDLE)-1LL;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
        v38 = 0LL;
        P = 0LL;
        CreateOptions &= ~0x200000u;
        v101 = CreateOptions;
        v108 = 0;
        v32 = v133;
        v34 = v113;
        continue;
      }
LABEL_119:
      if ( !v60 )
        goto LABEL_167;
    }
    break;
  }
  if ( (a8 & 0x8000) != 0 )
    goto LABEL_167;
  v152 = 1;
  if ( !v38 )
    goto LABEL_167;
  v63 = 0;
  v134 = 0;
  v64 = 0;
  v102 = 0;
  v65 = 0;
  v106 = 0;
  v66 = (__int64 *)P;
  for ( j = P; ; j = v66 )
  {
LABEL_123:
    while ( 1 )
    {
      LastStatusValue = 0;
      v152 = 1;
      v67 = *((_DWORD *)v66 + 1);
      if ( v67 > 2 && *((_WORD *)v66 + 13) != 58 )
        break;
      if ( !*(_DWORD *)v66 )
        goto LABEL_167;
      v66 = (__int64 *)((char *)v66 + *(unsigned int *)v66);
      j = v66;
    }
    *(_DWORD *)(&String2.MaximumLength + 1) = 0;
    *(_DWORD *)&String2.Length = 786444;
    String2.Buffer = (PWCH)((char *)v66 + v67 + 12);
    if ( v67 <= 0xC || RtlEqualUnicodeString(&DataStreamTypeName, &String2, 1u) )
      break;
    if ( !*(_DWORD *)v66 )
      goto LABEL_167;
    v66 = (__int64 *)((char *)v66 + *(unsigned int *)v66);
  }
  v134 = ++v63;
  if ( v18 == 2 )
  {
    v68 = v103;
    if ( v103 )
    {
      if ( v63 >= (unsigned int)v168 )
      {
        v68 = v103;
        v69 = *((_QWORD *)&v167 + 1);
      }
      else
      {
        v69 = v66[1];
      }
      *(_QWORD *)(v68 + 8) += v69;
    }
  }
  if ( !v64 )
  {
    memset_0(v178, 0, 0x218uLL);
    v102 = 1;
    v70 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, v178, 0x218u, FileFsAttributeInformation);
    if ( v70 >= 0 )
    {
      if ( (v178[0] & 0x40000) != 0 )
        v70 = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, v178, 0x218u, FileFsAttributeInformation);
      if ( v70 >= 0 && (v178[0] & 0x40000) != 0 )
      {
        v65 = 1;
        v106 = 1;
        goto LABEL_142;
      }
    }
    if ( v70 >= 0 )
      v70 = -1073741637;
    if ( (a8 & 0x13B87F0) != 0 )
    {
      v78 = v103;
      if ( v103 )
      {
        *(_DWORD *)(v103 + 20) = 1;
        v79 = v103;
        *(_DWORD *)(v79 + 24) = RtlNtStatusToDosError(v70);
        *(_QWORD *)(v103 + 64) = 0LL;
        *(_QWORD *)(v103 + 32) = FileHandle;
        *(_QWORD *)(v103 + 40) = hObject;
        v78 = v103;
      }
      if ( !(unsigned int)BasepCopyFileCallback(8, v78) )
      {
        v80 = NtCurrentTeb();
        if ( v80 )
          LastStatusValue = v80->LastStatusValue;
        else
          LastStatusValue = -1073741811;
        v18 = 0;
        goto LABEL_159;
      }
    }
LABEL_142:
    LastStatusValue = 0;
  }
  if ( v18 != 1 && (v18 != 2 || (_DWORD)v168 != v63) )
    goto LABEL_159;
  if ( v18 != 2 )
  {
    LODWORD(v168) = v63;
    *((_QWORD *)&v167 + 1) = 0LL;
  }
  *(_QWORD *)&v129[2] = v66 + 3;
  LOWORD(v129[0]) = *((_WORD *)v66 + 2);
  HIWORD(v129[0]) = v129[0];
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = FileHandle;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v129;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v71 = 268435460;
  v101 = 268435460;
  if ( (_DWORD)TransactionHandle )
    v71 = 268451844;
  v101 = v71;
  if ( v108 )
  {
    v71 |= 0x200000u;
    v101 = v71;
  }
  LastStatusValue = NtCreateFile(
                      &Handle,
                      0x80100000,
                      &ObjectAttributes,
                      &IoStatusBlock,
                      0LL,
                      0,
                      5u,
                      1u,
                      v71,
                      &EaBuffer,
                      0x20u);
  if ( LastStatusValue == -1073741757 )
    LastStatusValue = NtCreateFile(
                        &Handle,
                        0x80100000,
                        &ObjectAttributes,
                        &IoStatusBlock,
                        0LL,
                        0,
                        7u,
                        1u,
                        v71,
                        &EaBuffer,
                        0x20u);
  if ( LastStatusValue < 0 )
    goto LABEL_160;
  LODWORD(v109) = 0;
  v113 = 0;
  v72 = (unsigned __int64)LOWORD(v129[0]) >> 1;
  v73 = *(_WORD *)(*(_QWORD *)&v129[2] + 2 * v72);
  *(_WORD *)(*(_QWORD *)&v129[2] + 2 * v72) = 0;
  v126 = (HANDLE)-1LL;
  LODWORD(v109) = a8 & 0xFFFEEFFE;
  v113 = Flags;
  v18 = BaseCopyStream(
          (wchar_t *)DosFileName,
          &Handle,
          v39,
          *(const WCHAR **)&v129[2],
          hObject,
          v112,
          v66 + 1,
          (int *)&v109,
          &v126,
          0LL,
          &v122,
          &v103,
          v165,
          v108,
          v137[1],
          SecurityInfo[1],
          (__int64)SecurityInfo,
          BytesReturned | 2,
          a14,
          a15,
          0,
          &v113);
  *(_WORD *)(*(_QWORD *)&v129[2] + 2 * ((unsigned __int64)LOWORD(v129[0]) >> 1)) = v73;
  NtClose(Handle);
  v74 = v126;
  if ( v126 != (HANDLE)-1LL )
  {
    if ( v18 )
    {
      LastStatusValue = NtSetInformationFile(v126, &IoStatusBlock, &v170, 0x28u, FileBasicInformation);
      v74 = v126;
    }
    NtClose(v74);
  }
LABEL_159:
  if ( LastStatusValue < 0 )
  {
LABEL_160:
    v18 = 0;
    BaseSetLastNTError(LastStatusValue);
  }
  if ( v18 )
  {
LABEL_186:
    if ( !*(_DWORD *)v66 )
      goto LABEL_167;
    v66 = (__int64 *)((char *)v66 + *(unsigned int *)v66);
    j = v66;
    v64 = v102;
    goto LABEL_123;
  }
  if ( !v65 )
  {
    LastStatusValue = 0;
    v18 = 1;
    goto LABEL_186;
  }
  if ( (!v103 || !*(_DWORD *)(v103 + 104)) && (a8 & 2) == 0 )
    BaseMarkFileForDelete(hObject, 0);
LABEL_167:
  if ( !v18 || (a8 & 0x4002) == 0 )
    goto LABEL_242;
  v125 = 56;
  v123 = 0;
  v75 = 0;
  v135 = 0;
  TransactionHandle = 0LL;
  DosFileName = 0LL;
  v76 = 56;
  if ( *((_QWORD *)&FileInformation + 1) < 0x38uLL )
    v76 = DWORD2(FileInformation);
  v125 = v76;
  if ( !v76 )
    goto LABEL_242;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  if ( !EventA )
  {
    v18 = 0;
    goto LABEL_174;
  }
  v152 = 4;
  v81 = HIDWORD(v109);
  if ( !HIDWORD(v109) && !v112 && (Flags & 1) == 0 )
  {
LABEL_204:
    v85 = v76;
    if ( (Flags & 1) != 0 )
      v85 = v75;
    v86 = NtCopyFileChunk(
            FileHandle,
            hObject,
            EventA,
            &IoStatusBlock,
            v85,
            (PLARGE_INTEGER)&TransactionHandle,
            (PLARGE_INTEGER)&DosFileName,
            0LL,
            0LL,
            Flags);
    if ( v86 == 259 )
      v86 = NtWaitForSingleObject(EventA, 0, 0LL);
    if ( v86 >= 0 )
      goto LABEL_279;
    v87 = Flags;
    if ( (Flags & 1) != 0 )
    {
      Flags &= ~1u;
      v86 = NtCopyFileChunk(
              FileHandle,
              hObject,
              EventA,
              &IoStatusBlock,
              v76,
              (PLARGE_INTEGER)&TransactionHandle,
              (PLARGE_INTEGER)&DosFileName,
              0LL,
              0LL,
              v87 & 0xFFFFFFFE);
      if ( v86 == 259 )
        v86 = NtWaitForSingleObject(EventA, 0, 0LL);
    }
    if ( v86 < 0 )
    {
      BaseMarkFileForDelete(hObject, 0);
      v18 = 0;
      BaseSetLastNTError(v86);
    }
    else
    {
LABEL_279:
      if ( *((_QWORD *)&FileInformation + 1) < 0x38uLL )
      {
        *(_QWORD *)&OutputBuffer = *((_QWORD *)&FileInformation + 1);
        if ( NtSetInformationFile(hObject, &IoStatusBlock, &OutputBuffer, 8u, FileEndOfFileInformation) < 0 )
          BaseMarkFileForDelete(hObject, 0);
      }
      v18 = 1;
      if ( (a8 & 0x20000000) != 0 )
      {
        String2 = 0LL;
        OutputBuffer = 0LL;
        InputBuffer[0] = 0LL;
        InputBuffer[1] = *((_QWORD *)&FileInformation + 1);
        Status = NtFsControlFile(
                   hObject,
                   EventA,
                   0LL,
                   0LL,
                   &IoStatusBlock,
                   0x940CFu,
                   InputBuffer,
                   0x10u,
                   &OutputBuffer,
                   0x10u);
        if ( Status == 259 )
        {
          Status = NtWaitForSingleObject(EventA, 1u, 0LL);
          if ( Status >= 0 )
            Status = IoStatusBlock.Status;
        }
        if ( Status < 0 && Status != -1073741789 && Status != -2147483643 )
          goto LABEL_223;
        Status = NtFsControlFile(
                   FileHandle,
                   EventA,
                   0LL,
                   0LL,
                   &IoStatusBlock,
                   0x940CFu,
                   InputBuffer,
                   0x10u,
                   &String2,
                   0x10u);
        if ( Status == 259 )
        {
          Status = NtWaitForSingleObject(EventA, 1u, 0LL);
          if ( Status >= 0 )
            Status = IoStatusBlock.Status;
        }
        if ( Status < 0 )
        {
          if ( Status != -1073741789 && Status != -2147483643 )
          {
LABEL_223:
            BaseSetLastNTError(Status);
            v18 = 0;
            BaseMarkFileForDelete(hObject, 0);
            goto LABEL_264;
          }
          v18 = 1;
        }
        if ( *(_QWORD *)&String2.Length != (_QWORD)OutputBuffer || !IoStatusBlock.Information )
        {
          v173 = 0LL;
          v89 = *((_QWORD *)&FileInformation + 1);
          if ( IoStatusBlock.Information )
            v89 = *(_QWORD *)&String2.Length;
          *((_QWORD *)&v173 + 1) = v89;
          Status = NtFsControlFile(hObject, EventA, 0LL, 0LL, &IoStatusBlock, 0x980C8u, &v173, 0x10u, 0LL, 0);
          if ( Status == 259 )
          {
            Status = NtWaitForSingleObject(EventA, 1u, 0LL);
            if ( Status >= 0 )
              Status = IoStatusBlock.Status;
          }
          if ( Status < 0 )
            goto LABEL_223;
        }
      }
    }
    CloseHandle(EventA);
LABEL_242:
    if ( !v18 )
      goto LABEL_264;
    if ( v117 != -1 )
    {
      memset(&Overlapped, 0, sizeof(Overlapped));
      BytesReturned = 0;
      InBuffer = 0LL;
      Overlapped.hEvent = CreateEventA(0LL, 1, 0, 0LL);
      if ( Overlapped.hEvent )
      {
        if ( !DeviceIoControl(hObject, 0x900C4u, 0LL, 0, 0LL, 0, &BytesReturned, &Overlapped)
          && NtCurrentTeb()->LastErrorValue == 997 )
        {
          GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
        }
        ResetEvent(&Overlapped.hEvent);
        *((_QWORD *)&InBuffer + 1) = *((_QWORD *)&FileInformation + 1);
        if ( !DeviceIoControl(hObject, 0x980C8u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, &Overlapped)
          && NtCurrentTeb()->LastErrorValue == 997 )
        {
          GetOverlappedResult(hObject, &Overlapped, &BytesReturned, 1);
        }
        CloseHandle(Overlapped.hEvent);
      }
    }
    v152 = 4;
    if ( NtSetInformationFile(hObject, &IoStatusBlock, &v170, 0x28u, FileBasicInformation) == -1073741757 )
    {
      CloseHandle(hObject);
      hObject = (HANDLE)-1LL;
      v90 = 128;
      v101 = 128;
      if ( v108 )
        v90 = 2097280;
      v101 = v90;
      FileW = CreateFileW(lpFileName, 0x100u, 0, 0LL, 3u, v90 | (unsigned int)v115, 0LL);
      hObject = FileW;
      if ( FileW != (HANDLE)-1LL )
        NtSetInformationFile(FileW, &IoStatusBlock, &v170, 0x28u, FileBasicInformation);
    }
    memset_0(v176, 0, 0x74uLL);
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( GetFileInformationByHandleEx(hObject, FileRemoteProtocolInfo, v176, 0x74u) )
    {
      if ( v177 == 3014656 )
      {
        v93 = NtFsControlFile(hObject, 0LL, 0LL, 0LL, &IoStatusBlock, 0x400007Fu, 0LL, 0, 0LL, 0);
        if ( v93 < 0 )
        {
          BaseMarkFileForDelete(hObject, 0);
          v18 = 0;
          BaseSetLastNTError(v93);
        }
      }
    }
    if ( !v18 )
      goto LABEL_264;
    v36 = LastErrorValue;
LABEL_41:
    RtlSetLastWin32Error(v36);
    goto LABEL_264;
  }
  InBuffer = 0LL;
  v164 = 0LL;
  v18 = 0;
  LastStatusValue = NtQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation);
  if ( LastStatusValue >= 0 )
  {
    v82 = HIDWORD(v164);
    v123 = HIDWORD(v164);
    v75 = HIDWORD(v164) * v164;
    v135 = HIDWORD(v164) * v164;
    v83 = v112;
    if ( v112 )
    {
      v84 = NtQueryVolumeInformationFile(hObject, &IoStatusBlock, &InBuffer, 0x18u, FileFsSizeInformation);
      if ( v84 < 0 )
      {
        CloseHandle(EventA);
        v37 = v84;
        goto LABEL_43;
      }
      if ( HIDWORD(v164) > v82 )
        v82 = HIDWORD(v164);
      v123 = v82;
      v83 = v112;
    }
    if ( v81 || v83 )
    {
      v76 = v82;
      v125 = v82;
    }
    goto LABEL_204;
  }
  CloseHandle(EventA);
LABEL_174:
  v37 = LastStatusValue;
LABEL_43:
  BaseSetLastNTError(v37);
LABEL_264:
  v38 = (unsigned int *)P;
LABEL_265:
  if ( !v18 && v103 && NtCurrentTeb()->LastErrorValue != 1235 && NtCurrentTeb()->LastErrorValue != 3050 )
  {
    v94 = NtCurrentTeb()->LastErrorValue;
    *(_DWORD *)(v103 + 92) = v94;
    *(_DWORD *)(v103 + 24) = v94;
    BasepCopyFileCallback(6, v103);
  }
  *v145 = FileHandle;
  *v146 = hObject;
  RtlSetCurrentTransaction(0LL);
  if ( v38 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
  if ( NtFileName.Buffer )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtFileName.Buffer);
  return v18;
}
