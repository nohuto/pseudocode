/*
 * XREFs of CmpLogHiveFileInaccessible
 * Callers:
 *     CmpOpenHiveFile
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmpQueryFileSecurityDescriptor
 *     CmSiFreeMemory
 *     EtwWriteTransfer
 *     ExFreePoolWithTag
 *     memset_0
 *     SeCaptureSubjectContext
 *     SeConvertSecurityDescriptorToStringSecurityDescriptor
 *     SeQueryUserSidToken
 *     SeReleaseSubjectContext
 *     ZwClose
 *     ZwOpenFile
 */

void __fastcall CmpLogHiveFileInaccessible(UNICODE_STRING *a1, int a2, ULONG a3, ULONG a4)
{
  int v7; // r9d
  EVENT_DESCRIPTOR *v8; // r15
  char v9; // r14
  struct _PRIVILEGE_SET *v10; // rdi
  wchar_t *v11; // rsi
  unsigned int v12; // r8d
  __int64 v13; // rcx
  int v16; // eax
  PACCESS_TOKEN PrimaryToken; // rcx
  char v18; // bl
  int Id_high; // eax
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  int v21; // [rsp+34h] [rbp-CCh] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+40h] [rbp-C0h]
  PPRIVILEGE_SET Privileges; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v30[80]; // [rsp+B0h] [rbp-50h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT UserData; // [rsp+100h] [rbp+0h] BYREF
  int *v32; // [rsp+120h] [rbp+20h]
  int v33; // [rsp+128h] [rbp+28h]
  int v34; // [rsp+12Ch] [rbp+2Ch]
  struct _EVENT_DATA_DESCRIPTOR v35[2]; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v36; // [rsp+150h] [rbp+50h]
  int v37; // [rsp+158h] [rbp+58h]
  int v38; // [rsp+15Ch] [rbp+5Ch]
  int *v39; // [rsp+160h] [rbp+60h] BYREF
  int v40; // [rsp+168h] [rbp+68h]
  int v41; // [rsp+16Ch] [rbp+6Ch]
  EVENT_DESCRIPTOR *p_EventDescriptor; // [rsp+170h] [rbp+70h]
  int v43; // [rsp+178h] [rbp+78h]
  int v44; // [rsp+17Ch] [rbp+7Ch]
  PVOID *p_P; // [rsp+180h] [rbp+80h]
  int v46; // [rsp+188h] [rbp+88h]
  int v47; // [rsp+18Ch] [rbp+8Ch]

  v23 = a2;
  memset_0(v30, 0, 0x44uLL);
  v7 = v23;
  v8 = (EVENT_DESCRIPTOR *)SeNullSid;
  v9 = 0;
  v10 = 0LL;
  v20 = 0;
  v11 = 0LL;
  Handle = 0LL;
  Privileges = 0LL;
  P = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&UserData, 0, sizeof(UserData));
  if ( v23 == -1073741790 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = a1;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v18 = 1;
    if ( ZwOpenFile(&Handle, READ_CONTROL, &ObjectAttributes, &IoStatusBlock, a4, a3) >= 0 )
    {
      v16 = CmpQueryFileSecurityDescriptor(Handle, &Privileges);
      v10 = Privileges;
      if ( v16 >= 0 )
      {
        if ( SeConvertSecurityDescriptorToStringSecurityDescriptor((__int64)Privileges, 1LL, 12LL, (wchar_t **)&P, &v20) >= 0 )
        {
          SeCaptureSubjectContext(&UserData);
          PrimaryToken = UserData.PrimaryToken;
          v9 = 1;
          if ( UserData.ClientToken )
          {
            PrimaryToken = UserData.ClientToken;
          }
          SeQueryUserSidToken((__int64)PrimaryToken, v30, 0x44u, 0LL);
          v8 = (EVENT_DESCRIPTOR *)v30;
        }
        v11 = (wchar_t *)P;
      }
    }
    if ( (unsigned int)dword_140E09FD8 > 3 )
    {
      if ( (qword_140E09FE8 & 0x200000000008LL) == 0 || (qword_140E09FF0 & 0x200000000008LL) != qword_140E09FF0 )
      {
        v18 = 0;
      }
      if ( v18 )
      {
        v38 = 0;
        v36 = (__int64 *)&v20;
        v20 = -1073741790;
        v37 = 4;
        tlgCreate1Sz_wchar_t((__int64)&v39, v11);
        Id_high = HIBYTE(v8->Id);
        v44 = 0;
        v47 = 0;
        p_EventDescriptor = v8;
        P = (PVOID)0x1000000;
        v43 = 4 * Id_high + 8;
        p_P = &P;
        v46 = 8;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E09FD8,
          (unsigned __int8 *)&word_14005722E,
          0LL,
          0LL,
          6u,
          v35);
      }
    }
    if ( v9 )
    {
      SeReleaseSubjectContext(&UserData);
    }
    goto LABEL_21;
  }
  v12 = dword_140E09FD8;
  v13 = qword_140E09FF0;
  if ( (unsigned int)dword_140E09FD8 > 3 )
  {
    if ( (qword_140E09FE8 & 0x200000000008LL) != 0 && (qword_140E09FF0 & 0x200000000008LL) == qword_140E09FF0 )
    {
      v38 = 0;
      v41 = 0;
      v44 = 0;
      v36 = &v27;
      v39 = &v21;
      p_EventDescriptor = &EventDescriptor;
      v21 = v23;
      v27 = 1LL;
      v37 = 8;
      v40 = 4;
      *(_QWORD *)&EventDescriptor.Id = 0x1000000LL;
      v43 = 8;
      tlgWriteAgg((__int64)&dword_140E09FD8, (unsigned __int8 *)&word_1400571D6, (unsigned int)dword_140E09FD8, 5u, v35);
      v13 = qword_140E09FF0;
      v12 = dword_140E09FD8;
      v7 = v23;
    }
    if ( v12 > 3 && (qword_140E09FE8 & 8) != 0 && (v13 & 8) == v13 )
    {
      v34 = 0;
      v32 = &v21;
      *(_DWORD *)&EventDescriptor.Level = 3;
      UserData.ClientToken = off_140E09FE0;
      v21 = v7;
      v33 = 4;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 8LL;
      UserData.ImpersonationLevel = *(unsigned __int16 *)off_140E09FE0;
      UserData.PrimaryToken = &unk_1400572A0;
      *((_DWORD *)&UserData.ImpersonationLevel + 1) = 2;
      UserData.ProcessAuditId = (PVOID)0x10000002BLL;
      v20 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140E09FF8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      v10 = Privileges;
      v11 = (wchar_t *)P;
LABEL_21:
      if ( v10 )
      {
        CmSiFreeMemory(v10);
      }
      if ( v11 )
      {
        ExFreePoolWithTag(v11, 0);
      }
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
}
