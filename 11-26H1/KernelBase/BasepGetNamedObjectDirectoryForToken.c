/*
 * XREFs of BasepGetNamedObjectDirectoryForToken @ 0x18007B450
 * Callers:
 *     BaseFormatObjectAttributes @ 0x180079870 (BaseFormatObjectAttributes.c)
 *     BaseGetNamedObjectDirectory @ 0x18007B140 (BaseGetNamedObjectDirectory.c)
 *     OpenMutexW @ 0x1800BC5A0 (OpenMutexW.c)
 *     OpenEventW @ 0x1800C1040 (OpenEventW.c)
 *     BasepCreateBnoIsolationObjectDirectories @ 0x18018A960 (BasepCreateBnoIsolationObjectDirectories.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x18007D40C (RtlStringCchPrintfW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepGetNamedObjectDirectoryForToken(HANDLE TokenHandle, int a2, int a3, __int64 a4, _QWORD *a5)
{
  int v5; // esi
  PSID *Heap; // r12
  NTSTATUS AppContainerParent; // ebx
  int v10; // eax
  ULONG CurrentServiceSessionId; // eax
  int v12; // ecx
  __int64 v13; // rcx
  const wchar_t *v14; // r8
  __int64 v15; // rdx
  WCHAR *v16; // rax
  WCHAR *v17; // rcx
  _UNICODE_STRING *p_DestinationString; // rax
  HANDLE v20; // rax
  ULONG v21; // ebx
  NTSTATUS v22; // eax
  NTSTATUS v23; // eax
  NTSTATUS v24; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengthb; // [rsp+20h] [rbp-E0h]
  ULONG v28; // [rsp+28h] [rbp-D8h]
  ULONG v29; // [rsp+30h] [rbp-D0h]
  ULONG v30; // [rsp+38h] [rbp-C8h]
  ULONG TokenInformationLength; // [rsp+40h] [rbp-C0h] BYREF
  int v32; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE v33; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  int TokenInformation; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE FileHandle; // [rsp+68h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  int v39; // [rsp+A8h] [rbp-58h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+ACh] [rbp-54h] BYREF
  int v41; // [rsp+B0h] [rbp-50h]
  PSID AppContainerSidParent; // [rsp+B8h] [rbp-48h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING v44; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD *v45; // [rsp+E0h] [rbp-20h]
  _UNICODE_STRING v46; // [rsp+E8h] [rbp-18h] BYREF
  PSID Sid[12]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR SourceString[256]; // [rsp+160h] [rbp+60h] BYREF
  PCWSTR v49; // [rsp+360h] [rbp+260h] BYREF
  char v50; // [rsp+368h] [rbp+268h]
  WCHAR v51[264]; // [rsp+480h] [rbp+380h] BYREF

  v45 = a5;
  v5 = a3;
  v41 = a3;
  v39 = 0;
  TokenInformationLength = 0;
  AppContainerSidType = NotAppContainerSidType;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  UnicodeString = 0LL;
  memset_0(v51, 0, 0x208uLL);
  v46 = 0LL;
  v44 = 0LL;
  memset_0(SourceString, 0, sizeof(SourceString));
  TokenInformation = 0;
  v32 = 0;
  Handle = 0LL;
  v33 = 0LL;
  FileHandle = 0LL;
  Heap = 0LL;
  AppContainerSidParent = 0LL;
  AppContainerParent = NtQueryInformationToken(
                         TokenHandle,
                         TokenSessionId,
                         &TokenInformation,
                         4u,
                         &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_16;
  v39 = 0;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenIsAppContainer, &v39, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_16;
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenPrivateNameSpace, &v32, 4u, &TokenInformationLength);
  if ( AppContainerParent < 0 )
    goto LABEL_16;
  v10 = v32;
  if ( v32 )
  {
    AppContainerParent = NtQueryInformationToken(TokenHandle, TokenUser, Sid, 0x54u, &TokenInformationLength);
    if ( AppContainerParent < 0 )
      goto LABEL_16;
    AppContainerParent = RtlConvertSidToUnicodeString(&v44, Sid[0], 1u);
    if ( AppContainerParent < 0 )
      goto LABEL_16;
    v10 = v32;
  }
  if ( v39 )
  {
    v21 = RtlLengthRequiredSid(0xCu) + 8;
    Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
    if ( Heap )
    {
      v22 = NtQueryInformationToken(TokenHandle, TokenAppContainerSid, Heap, v21, &TokenInformationLength);
      AppContainerParent = v22;
      if ( v22 >= 0 )
      {
LABEL_47:
        LODWORD(ReturnLengtha) = TokenInformation;
        AppContainerParent = RtlStringCchPrintfW(
                               SourceString,
                               256LL,
                               L"%ws\\%ld\\AppContainerNamedObjects",
                               L"\\Sessions",
                               ReturnLengtha);
        if ( AppContainerParent < 0 )
          goto LABEL_16;
        if ( a2 )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
        }
        else
        {
          DestinationString = *(_UNICODE_STRING *)(BaseStaticServerData + 2520);
          if ( _mm_srli_si128((__m128i)DestinationString, 8).m128i_u64[0] )
            DestinationString.Buffer = (PWCH)((char *)DestinationString.Buffer
                                            + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                            + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                            - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                        + 2536)
                                            - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
          else
            DestinationString.Buffer = 0LL;
        }
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Length = 48;
        ObjectAttributes.ObjectName = &DestinationString;
        ObjectAttributes.Attributes = 64;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
        if ( AppContainerParent < 0 )
          goto LABEL_16;
        if ( v32 )
        {
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v44;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          AppContainerParent = NtOpenDirectoryObject(&v33, 2u, &ObjectAttributes);
          if ( AppContainerParent < 0 )
            goto LABEL_16;
          NtClose(Handle);
          Handle = v33;
          v33 = 0LL;
        }
        AppContainerParent = RtlGetAppContainerSidType(*Heap, &AppContainerSidType);
        if ( AppContainerParent < 0 )
          goto LABEL_16;
        if ( AppContainerSidType == ParentAppContainerSidType )
        {
          AppContainerParent = RtlConvertSidToUnicodeString(&UnicodeString, *Heap, 1u);
          if ( AppContainerParent < 0 )
            goto LABEL_16;
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &UnicodeString;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v23 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
        }
        else
        {
          AppContainerParent = RtlGetAppContainerParent(*Heap, &AppContainerSidParent);
          if ( AppContainerParent < 0 )
            goto LABEL_16;
          v24 = RtlConvertSidToUnicodeString(&UnicodeString, AppContainerSidParent, 1u);
          AppContainerParent = v24;
          if ( v24 < 0 )
            goto LABEL_16;
          v30 = *RtlSubAuthoritySid(*Heap, 0xBu);
          v29 = *RtlSubAuthoritySid(*Heap, 0xAu);
          v28 = *RtlSubAuthoritySid(*Heap, 9u);
          LODWORD(ReturnLengthb) = *RtlSubAuthoritySid(*Heap, 8u);
          AppContainerParent = RtlStringCchPrintfW(
                                 v51,
                                 260LL,
                                 L"%s\\%u-%u-%u-%u",
                                 UnicodeString.Buffer,
                                 ReturnLengthb,
                                 v28,
                                 v29,
                                 v30);
          if ( AppContainerParent < 0 )
            goto LABEL_16;
          RtlInitUnicodeString(&v46, v51);
          ObjectAttributes.RootDirectory = Handle;
          ObjectAttributes.Length = 48;
          ObjectAttributes.ObjectName = &v46;
          ObjectAttributes.Attributes = 64;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v23 = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
          v5 = v41;
        }
        AppContainerParent = v23;
        goto LABEL_58;
      }
      if ( v22 != -1073741789 )
        goto LABEL_16;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      Heap = (PSID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, TokenInformationLength);
      if ( Heap )
      {
        AppContainerParent = NtQueryInformationToken(
                               TokenHandle,
                               TokenAppContainerSid,
                               Heap,
                               TokenInformationLength,
                               &TokenInformationLength);
        if ( AppContainerParent < 0 )
          goto LABEL_16;
        goto LABEL_47;
      }
    }
    AppContainerParent = -1073741670;
    goto LABEL_16;
  }
  if ( v10 )
  {
    v12 = TokenInformation;
  }
  else
  {
    CurrentServiceSessionId = RtlGetCurrentServiceSessionId();
    v12 = TokenInformation;
    if ( TokenInformation == CurrentServiceSessionId )
    {
      v13 = 2147483646LL;
      v14 = L"\\BaseNamedObjects";
      v15 = 256LL;
      v16 = SourceString;
      do
      {
        if ( !v13 )
          break;
        if ( !*v14 )
          break;
        *v16++ = *v14++;
        --v13;
        --v15;
      }
      while ( v15 );
      v17 = v16 - 1;
      if ( v15 )
        v17 = v16;
      AppContainerParent = v15 == 0 ? 0x80000005 : 0;
      *v17 = 0;
      goto LABEL_15;
    }
  }
  LODWORD(ReturnLength) = v12;
  AppContainerParent = RtlStringCchPrintfW(
                         SourceString,
                         256LL,
                         L"%ws\\%ld\\BaseNamedObjects",
                         L"\\Sessions",
                         ReturnLength);
LABEL_15:
  if ( AppContainerParent < 0 )
    goto LABEL_16;
  if ( v32 )
  {
    if ( a2 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
    }
    else
    {
      DestinationString = *(_UNICODE_STRING *)(BaseStaticServerData + 2544);
      if ( _mm_srli_si128((__m128i)DestinationString, 8).m128i_u64[0] )
        DestinationString.Buffer = (PWCH)((char *)DestinationString.Buffer
                                        + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                    + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                    - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                    + 2536)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
      else
        DestinationString.Buffer = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&Handle, 2u, &ObjectAttributes);
    if ( AppContainerParent < 0 )
      goto LABEL_16;
    ObjectAttributes.RootDirectory = Handle;
    p_DestinationString = &v44;
  }
  else
  {
    if ( a2 )
    {
      RtlInitUnicodeString(&DestinationString, SourceString);
    }
    else
    {
      DestinationString = *(_UNICODE_STRING *)(BaseStaticServerData + 32);
      if ( _mm_srli_si128((__m128i)DestinationString, 8).m128i_u64[0] )
        DestinationString.Buffer = (PWCH)((char *)DestinationString.Buffer
                                        + (unsigned __int64)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                        + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                        - *(_QWORD *)((char *)NtCurrentPeb()->ReadOnlySharedMemoryBase
                                                    + *((_QWORD *)NtCurrentPeb()->ReadOnlyStaticServerData + 1)
                                                    - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase
                                                    + 2536)
                                        - NtCurrentPeb()->CsrServerReadOnlySharedMemoryBase);
      else
        DestinationString.Buffer = 0LL;
    }
    ObjectAttributes.RootDirectory = 0LL;
    p_DestinationString = &DestinationString;
  }
  ObjectAttributes.ObjectName = p_DestinationString;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  if ( AppContainerParent >= 0 )
    goto LABEL_35;
  AppContainerParent = NtOpenDirectoryObject(&v33, 2u, &ObjectAttributes);
  if ( AppContainerParent < 0 )
    goto LABEL_16;
  ObjectAttributes.RootDirectory = v33;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&unk_1801A9E00;
  ObjectAttributes.Attributes = 64;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  AppContainerParent = NtOpenDirectoryObject(&FileHandle, 0xFu, &ObjectAttributes);
  NtClose(v33);
  v33 = 0LL;
LABEL_58:
  if ( AppContainerParent < 0 )
    goto LABEL_16;
LABEL_35:
  if ( !v5 )
  {
LABEL_38:
    v20 = FileHandle;
LABEL_39:
    FileHandle = 0LL;
    *v45 = v20;
    goto LABEL_16;
  }
  AppContainerParent = NtQueryInformationToken(TokenHandle, TokenBnoIsolation, &v49, 0x120u, &TokenInformationLength);
  if ( AppContainerParent >= 0 )
  {
    if ( !v50 )
      goto LABEL_38;
    RtlInitUnicodeString(&DestinationString, v49);
    ObjectAttributes.RootDirectory = FileHandle;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Attributes = 64;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    AppContainerParent = NtOpenDirectoryObject(&v33, 0xFu, &ObjectAttributes);
    if ( AppContainerParent >= 0 )
    {
      NtClose(FileHandle);
      v20 = v33;
      v33 = 0LL;
      goto LABEL_39;
    }
  }
LABEL_16:
  if ( UnicodeString.Buffer )
    RtlFreeUnicodeString(&UnicodeString);
  if ( FileHandle )
    NtClose(FileHandle);
  if ( Handle )
    NtClose(Handle);
  if ( AppContainerSidParent )
    RtlFreeSid(AppContainerSidParent);
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v44.Buffer )
    RtlFreeUnicodeString(&v44);
  return (unsigned int)AppContainerParent;
}
