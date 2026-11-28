/*
 * XREFs of CreateNamedPipeW @ 0x1800EBA50
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateNamedPipeW(
        LPCWSTR lpName,
        DWORD dwOpenMode,
        DWORD dwPipeMode,
        DWORD nMaxInstances,
        DWORD nOutBufferSize,
        DWORD nInBufferSize,
        DWORD nDefaultTimeOut,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes)
{
  ULONG MaxInstances; // r15d
  PWCH Buffer; // rdi
  ULONG v12; // ecx
  NTSTATUS v13; // esi
  LPVOID lpSecurityDescriptor; // rax
  LARGE_INTEGER v15; // rcx
  int v16; // ecx
  ULONG ShareAccess; // r11d
  __int64 WriteModeMessage; // r10
  NTSTATUS v19; // eax
  int v20; // ebx
  ULONG v21; // ecx
  NTSTATUS v23; // ecx
  PACL pAcl; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER DefaultTimeOut; // [rsp+78h] [rbp-88h] BYREF
  HANDLE NamedPipeFileHandle; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  PCWSTR NtFileNamePart; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING NtPathName; // [rsp+C0h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD SecurityDescriptor[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+100h] [rbp+0h]

  NamedPipeFileHandle = 0LL;
  DefaultTimeOut.QuadPart = 0LL;
  NtFileNamePart = 0LL;
  v32 = 0LL;
  pAcl = 0LL;
  memset(&ObjectAttributes, 0, 44);
  NtPathName = 0LL;
  IoStatusBlock = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  if ( nMaxInstances - 1 > 0xFE )
  {
LABEL_40:
    v23 = -1073741811;
    goto LABEL_29;
  }
  MaxInstances = -1;
  if ( nMaxInstances != 255 )
    MaxInstances = nMaxInstances;
  if ( !RtlDosPathNameToNtPathName_U(lpName, &NtPathName, &NtFileNamePart, 0LL) )
  {
    RtlSetLastWin32Error(3u);
    return (HANDLE)-1LL;
  }
  Buffer = NtPathName.Buffer;
  v12 = 64;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &NtPathName;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( !lpSecurityAttributes )
    goto LABEL_6;
  lpSecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  if ( lpSecurityAttributes->bInheritHandle )
    v12 = 66;
  ObjectAttributes.SecurityDescriptor = lpSecurityAttributes->lpSecurityDescriptor;
  ObjectAttributes.Attributes = v12;
  if ( !lpSecurityDescriptor )
  {
LABEL_6:
    v13 = RtlDefaultNpAcl(&pAcl);
    if ( v13 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
      v23 = v13;
      goto LABEL_29;
    }
    RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, pAcl, 0);
    ObjectAttributes.SecurityDescriptor = SecurityDescriptor;
  }
  if ( nDefaultTimeOut )
    v15.QuadPart = -10000LL * nDefaultTimeOut;
  else
    v15.QuadPart = -500000LL;
  DefaultTimeOut = v15;
  if ( (dwOpenMode & 0x3EF3FFFC) != 0 || (dwPipeMode & 0xFFFFFFF0) != 0 )
  {
LABEL_38:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    if ( pAcl )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
    goto LABEL_40;
  }
  switch ( dwOpenMode & 3 )
  {
    case 1u:
      ShareAccess = 2;
      v16 = -2146435072;
      break;
    case 2u:
      v16 = 1074790400;
      ShareAccess = 1;
      break;
    case 3u:
      v16 = -1072693248;
      ShareAccess = 3;
      break;
    default:
      goto LABEL_38;
  }
  WriteModeMessage = (dwPipeMode & 4) != 0;
  if ( (dwPipeMode & 8) != 0 )
    LODWORD(WriteModeMessage) = ((dwPipeMode & 4) != 0) + 2;
  v19 = NtCreateNamedPipeFile(
          &NamedPipeFileHandle,
          v16 | dwOpenMode & 0x10C0000,
          &ObjectAttributes,
          &IoStatusBlock,
          ShareAccess,
          3 - ((dwOpenMode & 0x80000) != 0),
          ((int)dwOpenMode >> 31) & 2 | ((dwOpenMode & 0x40000000) == 0 ? 0x20 : 0),
          WriteModeMessage,
          (dwPipeMode & 2) != 0,
          dwPipeMode & 1,
          MaxInstances,
          nInBufferSize,
          nOutBufferSize,
          &DefaultTimeOut);
  v20 = v19;
  if ( v19 == -1073741637 || v19 == -1073741808 )
    v20 = -1073741773;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buffer);
  if ( pAcl )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pAcl);
  if ( v20 < 0 )
  {
    v23 = v20;
LABEL_29:
    BaseSetLastNTError(v23);
    return (HANDLE)-1LL;
  }
  if ( IoStatusBlock.Information == 1 )
    v21 = 183;
  else
    v21 = 0;
  RtlSetLastWin32Error(v21);
  return NamedPipeFileHandle;
}
