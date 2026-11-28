/*
 * XREFs of BasepCreateAppContainerObjectDirectories @ 0x18018D4B0
 * Callers:
 *     BasepCreateLowBox @ 0x18009F5BC (BasepCreateLowBox.c)
 *     BasepCreateAppContainer @ 0x18018CDB0 (BasepCreateAppContainer.c)
 * Callees:
 *     BasepOpenShadowGlobalDirectory @ 0x18007BCEC (BasepOpenShadowGlobalDirectory.c)
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     BasepBuildPackageSecurityDescriptor @ 0x1800E8FDC (BasepBuildPackageSecurityDescriptor.c)
 *     BasepSetKernelIntegrityLabel @ 0x1800FD180 (BasepSetKernelIntegrityLabel.c)
 *     BasepOpenBaseObjectDirectory @ 0x180101478 (BasepOpenBaseObjectDirectory.c)
 *     BasepOpenShadowRpcControlDirectory @ 0x18010338C (BasepOpenShadowRpcControlDirectory.c)
 *     BasepOpenLowBoxRootDirectory @ 0x1801050F0 (BasepOpenLowBoxRootDirectory.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     BasepCreateAppContainerSymbolicLinks @ 0x18018DF1C (BasepCreateAppContainerSymbolicLinks.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCreateAppContainerObjectDirectories(
        PSID Sid,
        HANDLE TokenHandle,
        HANDLE *a3,
        HANDLE *a4,
        HANDLE *a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        _QWORD *a9)
{
  NTSTATUS result; // eax
  PSID *Heap; // r14
  int v15; // ebx
  ULONG v16; // esi
  ULONG v17; // edi
  ULONG v18; // ebx
  PULONG v19; // rax
  PVOID v20; // rdi
  int v21; // ebx
  ULONG v22; // edx
  ACL *v23; // rsi
  _DWORD *v24; // rdx
  int v25; // r8d
  HANDLE v26; // rax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  ULONG ShareAccess; // [rsp+30h] [rbp-D0h]
  ULONG LengthNeeded; // [rsp+60h] [rbp-A0h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+64h] [rbp-9Ch] BYREF
  int v31; // [rsp+68h] [rbp-98h] BYREF
  int TokenInformation; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  HANDLE DirectoryHandle; // [rsp+78h] [rbp-88h] BYREF
  HANDLE v35; // [rsp+80h] [rbp-80h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-78h] BYREF
  PVOID Ace; // [rsp+B8h] [rbp-48h] BYREF
  HANDLE SourceHandle; // [rsp+C0h] [rbp-40h] BYREF
  PSID AppContainerSidParent; // [rsp+C8h] [rbp-38h] BYREF
  HANDLE v40; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE ShadowDirectoryHandle; // [rsp+D8h] [rbp-28h] BYREF
  HANDLE v42; // [rsp+E0h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+E8h] [rbp-18h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+F8h] [rbp-8h] BYREF
  _UNICODE_STRING v45; // [rsp+108h] [rbp+8h] BYREF
  _DWORD v46[3]; // [rsp+118h] [rbp+18h] BYREF
  __int64 v47; // [rsp+124h] [rbp+24h]
  PHANDLE FileHandle; // [rsp+130h] [rbp+30h]
  _QWORD *v49; // [rsp+138h] [rbp+38h]
  HANDLE *v50; // [rsp+140h] [rbp+40h]
  HANDLE *v51; // [rsp+148h] [rbp+48h]
  _OWORD v52[2]; // [rsp+150h] [rbp+50h] BYREF
  PACL Acl; // [rsp+170h] [rbp+70h]
  HANDLE *v54; // [rsp+178h] [rbp+78h]
  _UNICODE_STRING v55; // [rsp+180h] [rbp+80h] BYREF
  _UNICODE_STRING v56; // [rsp+190h] [rbp+90h] BYREF
  _UNICODE_STRING v57; // [rsp+1A0h] [rbp+A0h] BYREF
  _UNICODE_STRING v58; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v59[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  PVOID P; // [rsp+1E0h] [rbp+E0h]
  _OWORD v61[2]; // [rsp+1E8h] [rbp+E8h] BYREF
  PVOID v62; // [rsp+208h] [rbp+108h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+210h] [rbp+110h] BYREF
  WCHAR v64[256]; // [rsp+220h] [rbp+120h] BYREF
  WCHAR v65[256]; // [rsp+420h] [rbp+320h] BYREF
  WCHAR SourceString[256]; // [rsp+620h] [rbp+520h] BYREF
  WCHAR v67[256]; // [rsp+820h] [rbp+720h] BYREF

  v54 = a5;
  FileHandle = a8;
  v49 = a9;
  v50 = a3;
  Acl = 0LL;
  v51 = a4;
  LengthNeeded = 0;
  TokenInformation = 0;
  AppContainerSidType = NotAppContainerSidType;
  AppContainerSidParent = 0LL;
  Handle = 0LL;
  memset(v52, 0, sizeof(v52));
  memset_0(v64, 0, sizeof(v64));
  *a3 = 0LL;
  v35 = 0LL;
  P = 0LL;
  v62 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DirectoryHandle = 0LL;
  v46[0] = 4;
  ShadowDirectoryHandle = 0LL;
  SourceHandle = 0LL;
  v42 = 0LL;
  v40 = 0LL;
  v46[1] = 1048578;
  memset(v59, 0, sizeof(v59));
  v46[2] = 8;
  v47 = 1048580LL;
  v56 = 0LL;
  v31 = 0;
  v58 = 0LL;
  *a4 = 0LL;
  memset(v61, 0, sizeof(v61));
  v57 = 0LL;
  v55 = 0LL;
  IoStatusBlock = 0LL;
  DestinationString = 0LL;
  v45 = 0LL;
  UnicodeString = 0LL;
  result = NtQueryInformationToken(TokenHandle, TokenSessionId, &TokenInformation, 4u, &LengthNeeded);
  if ( result >= 0 )
  {
    result = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v31, 4u, &LengthNeeded);
    if ( result >= 0 )
    {
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x54uLL);
      if ( !Heap )
        goto LABEL_4;
      v15 = NtQueryInformationToken(TokenHandle, TokenUser, Heap, 0x54u, &LengthNeeded);
      if ( v15 < 0 )
        goto LABEL_48;
      v15 = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
      if ( v15 < 0 )
        goto LABEL_48;
      result = RtlGetAppContainerSidType(Sid, &AppContainerSidType);
      if ( result < 0 )
        return result;
      if ( AppContainerSidType == ParentAppContainerSidType )
      {
        result = RtlConvertSidToUnicodeString(&DestinationString, Sid, 1u);
        if ( result < 0 )
          return result;
      }
      else
      {
        result = RtlGetAppContainerParent(Sid, &AppContainerSidParent);
        if ( result < 0 )
          return result;
        v15 = RtlConvertSidToUnicodeString(&v45, AppContainerSidParent, 1u);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, AppContainerSidParent);
        if ( v15 < 0 )
          return v15;
        v16 = *RtlSubAuthoritySid(Sid, 0xBu);
        v17 = *RtlSubAuthoritySid(Sid, 0xAu);
        v18 = *RtlSubAuthoritySid(Sid, 9u);
        v19 = RtlSubAuthoritySid(Sid, 8u);
        ShareAccess = v16;
        LODWORD(ReturnLength) = v18;
        v15 = RtlStringCchPrintfW(SourceString, 0x100uLL, L"%u-%u-%u-%u", *v19, ReturnLength, v17);
        if ( v15 < 0 )
        {
          RtlFreeUnicodeString(&v45);
          return v15;
        }
        RtlInitUnicodeString(&DestinationString, SourceString);
      }
      v15 = BasepOpenBaseObjectDirectory(
              AppContainerSidType,
              TokenInformation,
              (__int64)&v45,
              v31,
              (__int64)&UnicodeString,
              &Handle);
      if ( v15 < 0 )
        goto LABEL_48;
      v15 = NtQuerySecurityObject(Handle, 4u, 0LL, 0, &LengthNeeded);
      if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
        goto LABEL_48;
      v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, LengthNeeded);
      if ( v20 )
      {
        v15 = NtQuerySecurityObject(Handle, 4u, v20, LengthNeeded, &LengthNeeded);
        if ( v15 >= 0 )
        {
          v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 0, v52);
          if ( v15 >= 0 )
          {
            v15 = BasepOpenLowBoxRootDirectory(
                    AppContainerSidType,
                    TokenInformation,
                    (__int64)&v45,
                    v31,
                    (__int64)&UnicodeString,
                    v64,
                    ShareAccess,
                    &v35);
            if ( v15 >= 0 )
            {
              ObjectAttributes.RootDirectory = v35;
              ObjectAttributes.Length = 48;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.SecurityDescriptor = v52;
              ObjectAttributes.Attributes = 130;
              ObjectAttributes.SecurityQualityOfService = 0LL;
              v15 = NtCreateDirectoryObjectEx(&DirectoryHandle, 0xFu, &ObjectAttributes, Handle, 1u);
              if ( v15 >= 0 )
              {
                v15 = BasepSetKernelIntegrityLabel(DirectoryHandle);
                if ( v15 >= 0 )
                {
                  v15 = BasepOpenShadowRpcControlDirectory(
                          AppContainerSidType,
                          TokenInformation,
                          v31,
                          (__int64)&UnicodeString,
                          v35,
                          &ShadowDirectoryHandle);
                  if ( v15 >= 0 )
                  {
                    v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 7, v59);
                    if ( v15 >= 0 )
                    {
                      RtlInitUnicodeString(&v56, L"RPC Control");
                      ObjectAttributes.RootDirectory = DirectoryHandle;
                      ObjectAttributes.Length = 48;
                      ObjectAttributes.ObjectName = &v56;
                      ObjectAttributes.SecurityDescriptor = v59;
                      ObjectAttributes.Attributes = 130;
                      ObjectAttributes.SecurityQualityOfService = 0LL;
                      v15 = NtCreateDirectoryObjectEx(&SourceHandle, 0xFu, &ObjectAttributes, ShadowDirectoryHandle, 1u);
                      if ( v15 >= 0 )
                      {
                        v15 = BasepSetKernelIntegrityLabel(SourceHandle);
                        if ( v15 >= 0 )
                        {
                          v15 = BasepOpenShadowGlobalDirectory(
                                  AppContainerSidType,
                                  TokenInformation,
                                  v31,
                                  (__int64)&UnicodeString,
                                  v35,
                                  &v42);
                          if ( v15 >= 0 )
                          {
                            v15 = BasepBuildPackageSecurityDescriptor(v20, Sid, *Heap, 7, v61);
                            if ( v15 >= 0 )
                            {
                              RtlInitUnicodeString(&v57, L"Global");
                              ObjectAttributes.RootDirectory = DirectoryHandle;
                              ObjectAttributes.Length = 48;
                              ObjectAttributes.ObjectName = &v57;
                              ObjectAttributes.SecurityDescriptor = v61;
                              ObjectAttributes.Attributes = 130;
                              ObjectAttributes.SecurityQualityOfService = 0LL;
                              v15 = NtCreateDirectoryObjectEx(&v40, 0xFu, &ObjectAttributes, v42, 1u);
                              if ( v15 >= 0 )
                              {
                                v15 = BasepSetKernelIntegrityLabel(v40);
                                if ( v15 >= 0 )
                                {
                                  v15 = RtlStringCchPrintfW(v65, 0x100uLL, L"%ws\\%ws", v64, DestinationString.Buffer);
                                  if ( v15 >= 0 )
                                  {
                                    RtlInitUnicodeString(&v58, v65);
                                    v15 = BasepCreateAppContainerSymbolicLinks(DirectoryHandle, &v58, v52, a6, a7);
                                    if ( v15 >= 0 )
                                    {
                                      v15 = RtlStringCchPrintfW(v67, 0x100uLL, L"\\Device\\NamedPipe%ws", v65);
                                      if ( v15 >= 0 )
                                      {
                                        RtlInitUnicodeString(&v55, v67);
                                        ObjectAttributes.RootDirectory = 0LL;
                                        ObjectAttributes.ObjectName = &v55;
                                        v21 = 0;
                                        ObjectAttributes.SecurityQualityOfService = 0LL;
                                        Ace = 0LL;
                                        v22 = 0;
                                        v23 = Acl;
                                        ObjectAttributes.SecurityDescriptor = v52;
                                        ObjectAttributes.Length = 48;
                                        ObjectAttributes.Attributes = 66;
                                        while ( RtlGetAce(v23, v22, &Ace) >= 0 )
                                        {
                                          v24 = v46;
                                          v25 = *((_DWORD *)Ace + 1);
                                          *((_WORD *)Ace + 2) = 0;
                                          do
                                          {
                                            if ( *v24 == (unsigned __int16)(v25 & *v24) )
                                              *((_DWORD *)Ace + 1) |= v24[1];
                                            v24 += 2;
                                          }
                                          while ( *v24 );
                                          v22 = ++v21;
                                        }
                                        v15 = NtCreateFile(
                                                FileHandle,
                                                0x1F0006u,
                                                &ObjectAttributes,
                                                &IoStatusBlock,
                                                0LL,
                                                0x80u,
                                                3u,
                                                3u,
                                                1u,
                                                0LL,
                                                0);
                                        if ( v15 >= 0 )
                                        {
                                          if ( AppContainerSidType == ChildAppContainerSidType )
                                          {
                                            v26 = Handle;
                                            Handle = 0LL;
                                            *v49 = v26;
                                          }
                                          *v50 = DirectoryHandle;
                                          *v51 = SourceHandle;
                                          *v54 = v40;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
        goto LABEL_48;
      }
LABEL_4:
      v15 = -1073741801;
LABEL_48:
      if ( Acl )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Acl);
      if ( P )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v62 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v62);
      if ( Heap )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( Handle )
        NtClose(Handle);
      if ( v35 )
        NtClose(v35);
      if ( ShadowDirectoryHandle )
        NtClose(ShadowDirectoryHandle);
      if ( v42 )
        NtClose(v42);
      if ( DestinationString.Buffer != SourceString )
        RtlFreeUnicodeString(&DestinationString);
      RtlFreeUnicodeString(&v45);
      RtlFreeUnicodeString(&UnicodeString);
      if ( v15 < 0 )
      {
        if ( DirectoryHandle )
          NtClose(DirectoryHandle);
        if ( SourceHandle )
          NtClose(SourceHandle);
      }
      return v15;
    }
  }
  return result;
}
