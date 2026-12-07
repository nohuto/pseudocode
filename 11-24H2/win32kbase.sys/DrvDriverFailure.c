/*
 * XREFs of ?DrvDriverFailure@@YAJXZ
 * Callers:
 *     ?UserInitialize@@YAJXZ
 * Callees:
 *     ??4tagKERNELDISPLAYINFO@@QEAAAEAU0@AEAU0@@Z
 *     DrvCollectDriverFailureData
 *     memset
 */

__int64 DrvDriverFailure(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // ebx
  __int64 v30; // rcx
  __int64 v31; // rdi
  __int64 i; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-C8h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v44[30]; // [rsp+90h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+190h] [rbp+90h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v44, 0, 0xE8uLL);
  LOBYTE(v44[0]) = 0;
  v44[1] = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 44480);
  LODWORD(v44[2]) = *(_DWORD *)(W32GetUserSessionState(v44[1], v2) + 44468);
  HIDWORD(v44[2]) = *(_DWORD *)(W32GetUserGdiSessionState(LODWORD(v44[2])) + 28);
  LODWORD(v44[3]) = *(_DWORD *)(W32GetUserSessionState(HIDWORD(v44[2]), v3) + 20844);
  v44[4] = *(_QWORD *)(W32GetUserSessionState(LODWORD(v44[3]), v4) + 50824);
  v44[5] = *(_QWORD *)(W32GetUserSessionState(v44[4], v5) + 50832);
  v44[6] = *(_QWORD *)(W32GetUserSessionState(v44[5], v6) + 50840);
  v44[7] = *(_QWORD *)(W32GetUserSessionState(v44[6], v7) + 50848);
  v44[8] = *(_QWORD *)(W32GetUserSessionState(v44[7], v8) + 50856);
  v44[9] = *(_QWORD *)(W32GetUserSessionState(v44[8], v9) + 50864);
  v44[10] = *(_QWORD *)(W32GetUserSessionState(v44[9], v10) + 50872);
  v44[11] = *(_QWORD *)(W32GetUserSessionState(v44[10], v11) + 50880);
  v44[12] = *(_QWORD *)(W32GetUserSessionState(v44[11], v12) + 50888);
  v44[13] = *(_QWORD *)(W32GetUserSessionState(v44[12], v13) + 44440);
  v44[14] = *(_QWORD *)(W32GetUserSessionState(v44[13], v14) + 44448);
  v44[15] = *(_QWORD *)(W32GetUserSessionState(v44[14], v15) + 44256);
  v44[16] = *(_QWORD *)(W32GetUserSessionState(v44[15], v16) + 44272);
  v44[17] = *(_QWORD *)(W32GetUserSessionState(v44[16], v17) + 44280);
  v44[18] = *(_QWORD *)(W32GetUserSessionState(v44[17], v18) + 44288);
  v44[19] = *(_QWORD *)(W32GetUserSessionState(v44[18], v19) + 44296);
  v44[20] = *(_QWORD *)(W32GetUserSessionState(v44[19], v20) + 44304);
  v44[21] = *(_QWORD *)(W32GetUserSessionState(v44[20], v21) + 44312);
  v44[22] = *(_QWORD *)(W32GetUserSessionState(v44[21], v22) + 44320);
  v44[23] = *(_QWORD *)(W32GetUserSessionState(v44[22], v23) + 44328);
  v44[24] = *(_QWORD *)(W32GetUserSessionState(v44[23], v24) + 44336);
  v44[25] = *(_QWORD *)(W32GetUserSessionState(v44[24], v25) + 44344);
  v44[26] = gpWin32kDriverObject;
  LODWORD(v44[27]) = *(_DWORD *)(W32GetUserSessionState(v44[25], v26) + 352);
  if ( *(_DWORD *)(W32GetUserSessionState(LODWORD(v44[27]), v27) + 37596) )
  {
    v29 = 1;
  }
  else
  {
    RtlInitUnicodeString(
      &DestinationString,
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\GraphicsDrivers");
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) == STATUS_TOO_LATE )
    {
      v29 = 1;
      WdLogSingleEntry1(2LL, -1073741431LL);
      WdLogGlobalForLineNumber = 841;
    }
    else
    {
      v29 = 0;
      v28 = *(_QWORD *)(W32GetSessionState(v30) + 88);
      v31 = *(_QWORD *)(v28 + 1168);
      if ( v31 )
      {
        v28 = *(_QWORD *)(W32GetSessionState(v28) + 88);
        for ( i = *(_QWORD *)(v28 + 1096); i; i = *(_QWORD *)(i + 128) )
        {
          if ( v31 == i )
          {
            v29 = 2;
            break;
          }
        }
      }
    }
  }
  v34 = *(_QWORD *)(W32GetSessionState(v28) + 88);
  if ( *(_DWORD *)(v34 + 1056) )
  {
    v29 = *(_DWORD *)(v34 + 1056);
  }
  if ( v29 != 1 )
  {
    BugCheckParameter1 = -1LL;
    BugCheckParameter2 = -1LL;
    BugCheckParameter3 = -1LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v34, v33) + 44480) )
    {
      UserSessionState = W32GetUserSessionState(v36, v35);
      tagKERNELDISPLAYINFO::operator=((__int64)&v44[28], *(_QWORD *)(UserSessionState + 44480));
    }
    DrvCollectDriverFailureData(&BugCheckParameter1, (__int64)v44);
    KeBugCheckEx(0xB4u, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, v29);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 3221225865LL;
}
