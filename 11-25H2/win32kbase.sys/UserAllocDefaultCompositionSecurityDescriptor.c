/*
 * XREFs of UserAllocDefaultCompositionSecurityDescriptor
 * Callers:
 *     ?KernelCreateCompositionInputSink@CompositionInputObject@@SAJPEBUCOMPOSITION_INPUT_SINK_V2@@PEAPEAX@Z
 *     CreateSharedResourceObject
 *     DCompositionCreateLayoutSynchronizationObject
 *     DCompositionCreateSynchronizationObject
 *     NtDCompositionCreateBufferCollection
 * Callees:
 *     ?AllocateLocalSystemSid@@YAJPEAPEAX@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     AllocAce
 *     AllocateWindowManagerSid
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall UserAllocDefaultCompositionSecurityDescriptor(int a1, _ACL **a2)
{
  void *v2; // rdi
  PSID v3; // r15
  int LocalSystemSid; // esi
  ULONG v7; // ebx
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rax
  PSID v11; // r8
  int WindowManagerSid; // eax
  int v13; // r13d
  __int64 v14; // rcx
  char *v15; // rax
  char *v16; // rbx
  ULONG v17; // ecx
  unsigned int v18; // r13d
  char *v19; // rdx
  __int16 v20; // ax
  __int64 v21; // rcx
  __int64 v22; // rcx
  PSID *v23; // r14
  __int64 v24; // rax
  __int64 v25; // rcx
  PSID *v26; // r14
  __int64 v27; // rcx
  ULONG v28; // eax
  unsigned int v29; // ebx
  __int64 v30; // rcx
  void *v31; // rax
  __int64 v32; // r14
  ULONG v33; // ecx
  PSID v34; // r8
  __int64 v35; // rdx
  __int16 v36; // ax
  _ACL *v37; // rax
  _ACL *v38; // r14
  NTSTATUS v39; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-38h] BYREF
  ULONG v41; // [rsp+34h] [rbp-34h] BYREF
  ULONG v42; // [rsp+38h] [rbp-30h] BYREF
  ULONG DestinationSidLength; // [rsp+3Ch] [rbp-2Ch]
  HANDLE Handle; // [rsp+40h] [rbp-28h] BYREF
  PSID Sid; // [rsp+48h] [rbp-20h] BYREF
  PSID v46; // [rsp+50h] [rbp-18h]
  PVOID Buffer; // [rsp+58h] [rbp-10h]
  PSID SourceSid; // [rsp+B8h] [rbp+50h] BYREF
  ULONG TokenInformationLength; // [rsp+C0h] [rbp+58h] BYREF
  int TokenInformation; // [rsp+C8h] [rbp+60h] BYREF

  v2 = 0LL;
  Sid = 0LL;
  v3 = 0LL;
  Handle = 0LL;
  *a2 = 0LL;
  SourceSid = 0LL;
  LocalSystemSid = AllocateLocalSystemSid((char **)&Sid);
  if ( LocalSystemSid < 0 )
  {
    goto LABEL_2;
  }
  v7 = RtlLengthSid(Sid);
  v8 = v7 + 8;
  v10 = Win32AllocPoolWithQuotaZInitImpl(v9, v7 + 8, 1702064981LL);
  v2 = (void *)v10;
  if ( !v10 )
  {
    v2 = 0LL;
    goto LABEL_34;
  }
  v11 = Sid;
  *(_WORD *)v10 = 0;
  *(_WORD *)(v10 + 2) = v8;
  *(_DWORD *)(v10 + 4) = 0x10000000;
  RtlCopySid(v7, (PSID)(v10 + 8), v11);
  WindowManagerSid = AllocateWindowManagerSid((char **)&SourceSid);
  v3 = SourceSid;
  LocalSystemSid = WindowManagerSid;
  if ( WindowManagerSid < 0 )
  {
    goto LABEL_2;
  }
  LODWORD(SourceSid) = RtlLengthSid(SourceSid);
  v13 = (_DWORD)SourceSid + 8;
  v14 = v8 + (_DWORD)SourceSid + 8;
  if ( (unsigned int)v14 < v8 )
  {
    goto LABEL_34;
  }
  v15 = (char *)Win32AllocPoolWithQuotaZInitImpl(v14, (unsigned int)v14, 1702064981LL);
  v16 = v15;
  if ( !v15 )
  {
    goto LABEL_34;
  }
  memmove(v15, v2, v8);
  GreDeleteFastMutex((char *)v2);
  v17 = (unsigned int)SourceSid;
  v18 = v8 + v13;
  v19 = &v16[v8];
  TokenInformationLength = v18;
  v20 = (_WORD)SourceSid + 8;
  *(_WORD *)v19 = 0;
  *((_WORD *)v19 + 1) = v20;
  *((_DWORD *)v19 + 1) = 3;
  RtlCopySid(v17, v19 + 8, v3);
  v2 = v16;
  if ( !a1 )
  {
LABEL_32:
    if ( v18 + 8 >= v18 && v18 + 48 >= v18 + 8 )
    {
      v37 = (_ACL *)Win32AllocPoolWithQuotaZInitImpl(v21, v18 + 48, 1702064981LL);
      v38 = v37;
      if ( v37 )
      {
        RtlCreateSecurityDescriptor(v37, 1u);
        if ( RtlCreateAcl(v38 + 5, v18 + 8, 2u) >= 0 && RtlAddAce(v38 + 5, 2u, 0xFFFFFFFF, v2, v18) >= 0 )
        {
          v39 = RtlSetDaclSecurityDescriptor(v38, 1u, v38 + 5, 0);
          RtlSetSaclSecurityDescriptor(v38, 0, 0LL, 0);
          RtlSetOwnerSecurityDescriptor(v38, 0LL, 0);
          RtlSetGroupSecurityDescriptor(v38, 0LL, 0);
          if ( v39 >= 0 )
          {
            *a2 = v38;
            goto LABEL_2;
          }
        }
        GreDeleteFastMutex((char *)v38);
      }
    }
    *a2 = 0LL;
LABEL_34:
    LocalSystemSid = -1073741801;
    goto LABEL_2;
  }
  TokenInformation = 0;
  LocalSystemSid = ZwOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, 0x200u, &Handle);
  if ( LocalSystemSid < 0 )
  {
    goto LABEL_2;
  }
  ReturnLength = 0;
  ZwQueryInformationToken(Handle, TokenIsAppContainer, &TokenInformation, 4u, &ReturnLength);
  if ( !TokenInformation )
  {
    goto LABEL_23;
  }
  LODWORD(SourceSid) = 0;
  ZwQueryInformationToken(Handle, TokenAppContainerSid, 0LL, 0, (PULONG)&SourceSid);
  v23 = (PSID *)Win32AllocPoolWithQuotaZInitImpl(v22, (unsigned int)SourceSid, 1702064981LL);
  if ( !v23 )
  {
    v2 = v16;
    goto LABEL_34;
  }
  v41 = 0;
  LocalSystemSid = ZwQueryInformationToken(Handle, TokenAppContainerSid, v23, (ULONG)SourceSid, &v41);
  v2 = v16;
  if ( LocalSystemSid >= 0 )
  {
    v24 = AllocAce(v16, 0, 0, a1, *v23, &TokenInformationLength);
    v18 = TokenInformationLength;
    v2 = (void *)v24;
    if ( !v24 )
    {
      LocalSystemSid = -1073741801;
      v2 = v16;
    }
  }
  GreDeleteFastMutex((char *)v23);
  if ( LocalSystemSid >= 0 )
  {
LABEL_23:
    TokenInformationLength = 0;
    LocalSystemSid = ZwQueryInformationToken(Handle, TokenUser, 0LL, 0, &TokenInformationLength);
    Buffer = (PVOID)Win32AllocPoolWithQuotaZInitImpl(v25, TokenInformationLength, 1702064981LL);
    v26 = (PSID *)Buffer;
    if ( !Buffer )
    {
      goto LABEL_31;
    }
    v42 = 0;
    LocalSystemSid = ZwQueryInformationToken(Handle, TokenUser, Buffer, TokenInformationLength, &v42);
    if ( LocalSystemSid < 0 )
    {
LABEL_30:
      GreDeleteFastMutex((char *)Buffer);
LABEL_31:
      if ( LocalSystemSid < 0 )
      {
        goto LABEL_2;
      }
      goto LABEL_32;
    }
    v46 = *v26;
    DestinationSidLength = RtlLengthSid(v46);
    v28 = DestinationSidLength + 8;
    if ( v2 )
    {
      v29 = v18;
      v30 = v28 + v18;
      if ( (unsigned int)v30 >= v18 )
      {
        v31 = (void *)Win32AllocPoolWithQuotaZInitImpl(v30, (unsigned int)v30, 1702064981LL);
        v32 = (__int64)v31;
        if ( v31 )
        {
          memmove(v31, v2, v18);
          GreDeleteFastMutex((char *)v2);
LABEL_29:
          v33 = DestinationSidLength;
          v34 = v46;
          v35 = v32 + v29;
          v36 = DestinationSidLength + 8;
          v18 = DestinationSidLength + 8 + v29;
          *(_WORD *)v35 = 0;
          *(_WORD *)(v35 + 2) = v36;
          *(_DWORD *)(v35 + 4) = a1;
          RtlCopySid(v33, (PSID)(v35 + 8), v34);
          v2 = (void *)v32;
          goto LABEL_30;
        }
      }
    }
    else
    {
      v29 = 0;
      v32 = Win32AllocPoolWithQuotaZInitImpl(v27, v28, 1702064981LL);
      if ( v32 )
      {
        goto LABEL_29;
      }
    }
    LocalSystemSid = -1073741801;
    goto LABEL_30;
  }
LABEL_2:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Sid )
  {
    GreDeleteFastMutex((char *)Sid);
  }
  if ( v3 )
  {
    GreDeleteFastMutex((char *)v3);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  return (unsigned int)LocalSystemSid;
}
