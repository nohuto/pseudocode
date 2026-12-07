/*
 * XREFs of ?AddUserToBNO@CUser@@QEAAKK@Z
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?SetKernelIntegrityLabel@@YAJPEAXW4_MANDATORY_LEVEL@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     CreateSecurityDescriptor
 *     DeleteSecurityDescriptor
 *     WPP_SF_d
 */

__int64 __fastcall CUser::AddUserToBNO(CUser *this, unsigned int a2)
{
  void *v4; // rdi
  unsigned int v5; // ebx
  _QWORD *v6; // r14
  int v7; // eax
  void *SecurityDescriptor; // rax
  enum _MANDATORY_LEVEL v9; // edx
  NTSTATUS DaclSecurityDescriptor; // eax
  PACL v11; // rbx
  HANDLE ProcessHeap; // rax
  HANDLE v13; // rax
  void *v14; // rax
  _QWORD *v15; // rax
  ACL *v16; // r15
  ULONG v17; // esi
  int v18; // r8d
  _DWORD *i; // rax
  BOOLEAN DaclPresent; // [rsp+34h] [rbp-424h] BYREF
  BOOLEAN DaclDefaulted[3]; // [rsp+35h] [rbp-423h] BYREF
  HANDLE FileHandle; // [rsp+38h] [rbp-420h] BYREF
  int SystemInformation; // [rsp+40h] [rbp-418h] BYREF
  ULONG v25; // [rsp+44h] [rbp-414h]
  void *v26; // [rsp+48h] [rbp-410h]
  HANDLE Handle; // [rsp+50h] [rbp-408h] BYREF
  HANDLE v28; // [rsp+58h] [rbp-400h] BYREF
  _UNICODE_STRING Destination; // [rsp+60h] [rbp-3F8h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-3E8h] BYREF
  PACL Dacl; // [rsp+A0h] [rbp-3B8h] BYREF
  PVOID Ace; // [rsp+A8h] [rbp-3B0h] BYREF
  _DWORD *v33; // [rsp+B0h] [rbp-3A8h]
  _QWORD *v34; // [rsp+B8h] [rbp-3A0h]
  _UNICODE_STRING DestinationString; // [rsp+C0h] [rbp-398h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-388h] BYREF
  PSID v37; // [rsp+E0h] [rbp-378h] BYREF
  int v38; // [rsp+E8h] [rbp-370h]
  char v39; // [rsp+ECh] [rbp-36Ch]
  PSID v40; // [rsp+F0h] [rbp-368h]
  int v41; // [rsp+F8h] [rbp-360h]
  char v42; // [rsp+FCh] [rbp-35Ch]
  PSID v43; // [rsp+100h] [rbp-358h]
  int v44; // [rsp+108h] [rbp-350h]
  char v45; // [rsp+10Ch] [rbp-34Ch]
  PSID v46; // [rsp+110h] [rbp-348h]
  int v47; // [rsp+118h] [rbp-340h]
  char v48; // [rsp+11Ch] [rbp-33Ch]
  PSID v49; // [rsp+120h] [rbp-338h]
  int v50; // [rsp+128h] [rbp-330h]
  char v51; // [rsp+12Ch] [rbp-32Ch]
  PSID v52; // [rsp+130h] [rbp-328h]
  int v53; // [rsp+138h] [rbp-320h]
  char v54; // [rsp+13Ch] [rbp-31Ch]
  PSID v55; // [rsp+140h] [rbp-318h]
  int v56; // [rsp+148h] [rbp-310h]
  char v57; // [rsp+14Ch] [rbp-30Ch]
  PSID v58; // [rsp+150h] [rbp-308h]
  int v59; // [rsp+158h] [rbp-300h]
  char v60; // [rsp+15Ch] [rbp-2FCh]
  PSID v61; // [rsp+160h] [rbp-2F8h]
  int v62; // [rsp+168h] [rbp-2F0h]
  char v63; // [rsp+16Ch] [rbp-2ECh]
  PSID v64; // [rsp+170h] [rbp-2E8h]
  int v65; // [rsp+178h] [rbp-2E0h]
  char v66; // [rsp+17Ch] [rbp-2DCh]
  PSID v67; // [rsp+180h] [rbp-2D8h]
  int v68; // [rsp+188h] [rbp-2D0h]
  char v69; // [rsp+18Ch] [rbp-2CCh]
  _DWORD v70[3]; // [rsp+190h] [rbp-2C8h] BYREF
  __int64 v71; // [rsp+19Ch] [rbp-2BCh]
  WCHAR SourceString[40]; // [rsp+1B0h] [rbp-2A8h] BYREF
  WCHAR Source[128]; // [rsp+200h] [rbp-258h] BYREF
  char v74; // [rsp+300h] [rbp-158h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  FileHandle = 0LL;
  DestinationString = 0LL;
  v28 = 0LL;
  IoStatusBlock = 0LL;
  v4 = 0LL;
  v26 = 0LL;
  SystemInformation = 0;
  v5 = 0;
  Handle = 0LL;
  v6 = 0LL;
  v34 = 0LL;
  Destination = 0LL;
  v70[0] = 4;
  v70[1] = 1048578;
  v70[2] = 8;
  v71 = 1048580LL;
  if ( NtQuerySystemInformation(SystemObjectSecurityMode, &SystemInformation, 4u, 0LL) < 0 )
  {
    goto LABEL_38;
  }
  if ( !SystemInformation )
  {
    goto LABEL_38;
  }
  v5 = StringCchPrintfW(SourceString, 38LL, L"\\Sessions\\%d\\BaseNamedObjects", a2);
  if ( v5 )
  {
    goto LABEL_38;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 0xE0000u, &ObjectAttributes);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  v37 = g_pSidRestricted;
  v38 = 2;
  v39 = v5;
  v40 = g_pSidWorld;
  v41 = 3;
  v42 = 2;
  v43 = g_pSidAdmin;
  v44 = 131087;
  v45 = v5;
  v46 = (PSID)*((_QWORD *)this + 15);
  v47 = 131087;
  v48 = v5;
  v49 = v46;
  v50 = 0x10000000;
  v51 = 11;
  v52 = (PSID)*((_QWORD *)this + 20);
  v53 = 983055;
  v54 = v5;
  v55 = g_pSidCreator;
  v56 = 0x10000000;
  v57 = 11;
  v58 = g_pSidSystem;
  v59 = 0x10000000;
  v60 = 11;
  v61 = g_pSidSystem;
  v62 = 983055;
  v63 = v5;
  v64 = g_pSidWindowManager;
  v65 = 983055;
  v66 = v5;
  SecurityDescriptor = CreateSecurityDescriptor((__int64)&v37, v5 + 10);
  v4 = SecurityDescriptor;
  v26 = SecurityDescriptor;
  if ( !SecurityDescriptor )
  {
    v5 = 14;
    goto LABEL_38;
  }
  v7 = NtSetSecurityObject(FileHandle, v5 + 4, SecurityDescriptor);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  v7 = SetKernelIntegrityLabel(FileHandle, v9);
  if ( v7 < 0 )
  {
    goto LABEL_31;
  }
  Dacl = 0LL;
  DaclPresent = v5;
  DaclDefaulted[0] = v5;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v4, &DaclPresent, &Dacl, DaclDefaulted);
  if ( DaclSecurityDescriptor < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
        DaclSecurityDescriptor);
    }
  }
  else if ( DaclPresent != (_BYTE)v5 )
  {
    v11 = Dacl;
    if ( Dacl )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v11);
      Dacl = 0LL;
    }
  }
  v13 = GetProcessHeap();
  HeapFree(v13, 0, v4);
  v4 = 0LL;
  v26 = 0LL;
  NtClose(FileHandle);
  FileHandle = 0LL;
  v5 = StringCchPrintfW(SourceString, 38LL, L"\\Sessions\\%d", a2);
  if ( v5 )
  {
    goto LABEL_38;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = NtOpenDirectoryObject(&FileHandle, 0x60000u, &ObjectAttributes);
  if ( v7 < 0 )
  {
LABEL_31:
    v5 = RtlNtStatusToDosError(v7);
    goto LABEL_38;
  }
  v37 = g_pSidRestricted;
  v38 = 2;
  v39 = 0;
  v40 = g_pSidSystem;
  v41 = 983055;
  v42 = 0;
  v43 = g_pSidAdmin;
  v44 = 983055;
  v45 = 0;
  v46 = g_pSidCreator;
  v47 = 0x10000000;
  v48 = 11;
  v49 = (PSID)*((_QWORD *)this + 15);
  v50 = 2;
  v51 = 0;
  v52 = g_pSidWindowManager;
  v53 = 2;
  v54 = 0;
  v14 = CreateSecurityDescriptor((__int64)&v37, v5 + 6);
  v4 = v14;
  v26 = v14;
  if ( v14 )
  {
    v7 = NtSetSecurityObject(FileHandle, v5 + 4, v14);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v5 = StringCchPrintfW(Source, 128LL, L"\\Sessions\\%d\\AppContainerNamedObjects", a2);
    if ( v5 )
    {
      goto LABEL_38;
    }
    RtlInitUnicodeString(&Destination, Source);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 0;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenDirectoryObject(&Handle, 0xE0000u, &ObjectAttributes);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v37 = g_pSidAnyPackage;
    v38 = 3;
    v39 = 0;
    v40 = g_pSidAnyRestrictedPackage;
    v41 = 3;
    v42 = 0;
    v43 = g_pSidRestricted;
    v44 = 2;
    v45 = 0;
    v46 = g_pSidWorld;
    v47 = 3;
    v48 = 2;
    v49 = g_pSidAdmin;
    v50 = 131087;
    v51 = 0;
    v52 = (PSID)*((_QWORD *)this + 15);
    v53 = 131087;
    v54 = 0;
    v55 = v52;
    v56 = 0x10000000;
    v57 = 11;
    v58 = (PSID)*((_QWORD *)this + 20);
    v59 = 983055;
    v60 = 0;
    v61 = g_pSidCreator;
    v62 = 0x10000000;
    v63 = 11;
    v64 = g_pSidSystem;
    v65 = 0x10000000;
    v66 = 11;
    v67 = g_pSidSystem;
    v68 = 983055;
    v69 = 0;
    v15 = CreateSecurityDescriptor((__int64)&v37, 0xAu);
    v6 = v15;
    v34 = v15;
    if ( !v15 )
    {
      v5 = 14;
      goto LABEL_38;
    }
    v7 = NtSetSecurityObject(Handle, 4u, v15);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    Ace = 0LL;
    v25 = 0;
    v33 = 0LL;
    v16 = (ACL *)v6[4];
    v17 = 0;
    v25 = 0;
    while ( RtlGetAce(v16, v17, &Ace) >= 0 )
    {
      v18 = *((_DWORD *)Ace + 1);
      *((_DWORD *)Ace + 1) = v18 & 0xFFFF0000;
      for ( i = v70; ; i += 2 )
      {
        v33 = i;
        if ( !*i )
        {
          break;
        }
        if ( *i == (unsigned __int16)(v18 & *i) )
        {
          *((_DWORD *)Ace + 1) |= i[1];
        }
      }
      v25 = ++v17;
    }
    *(_QWORD *)&Destination.Length = 19398656LL;
    Destination.Buffer = (PWCH)&v74;
    RtlAppendUnicodeToString(&Destination, L"\\Device\\NamedPipe");
    RtlAppendUnicodeToString(&Destination, Source);
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &Destination;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenFile(
           &v28,
           0x1E0000u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
    v7 = NtSetSecurityObject(v28, 4u, v6);
    if ( v7 < 0 )
    {
      goto LABEL_31;
    }
  }
  else
  {
    v5 = 14;
  }
LABEL_38:
  if ( v4 )
  {
    DeleteSecurityDescriptor(v4);
  }
  if ( v6 )
  {
    DeleteSecurityDescriptor(v6);
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Handle )
  {
    NtClose(Handle);
  }
  if ( v28 )
  {
    NtClose(v28);
  }
  return v5;
}
