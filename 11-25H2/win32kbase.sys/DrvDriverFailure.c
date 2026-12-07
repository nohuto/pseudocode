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
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdi
  __int64 i; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 UserSessionState; // rax
  ULONG_PTR BugCheckParameter1; // [rsp+30h] [rbp-D0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+38h] [rbp-C8h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-C0h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v52[30]; // [rsp+90h] [rbp-70h] BYREF
  HANDLE KeyHandle; // [rsp+190h] [rbp+90h] BYREF

  KeyHandle = 0LL;
  DestinationString = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  memset(v52, 0, 0xE8uLL);
  LOBYTE(v52[0]) = 0;
  v52[1] = *(_QWORD *)(W32GetUserSessionState(v1, v0) + 44480);
  LODWORD(v52[2]) = *(_DWORD *)(W32GetUserSessionState(v52[1], v2) + 44468);
  HIDWORD(v52[2]) = *(_DWORD *)(W32GetUserGdiSessionState(LODWORD(v52[2])) + 28);
  LODWORD(v52[3]) = *(_DWORD *)(W32GetUserSessionState(HIDWORD(v52[2]), v3) + 20844);
  v52[4] = *(_QWORD *)(W32GetUserSessionState(LODWORD(v52[3]), v4) + 50824);
  v52[5] = *(_QWORD *)(W32GetUserSessionState(v52[4], v5) + 50832);
  v52[6] = *(_QWORD *)(W32GetUserSessionState(v52[5], v6) + 50840);
  v52[7] = *(_QWORD *)(W32GetUserSessionState(v52[6], v7) + 50848);
  v52[8] = *(_QWORD *)(W32GetUserSessionState(v52[7], v8) + 50856);
  v52[9] = *(_QWORD *)(W32GetUserSessionState(v52[8], v9) + 50864);
  v52[10] = *(_QWORD *)(W32GetUserSessionState(v52[9], v10) + 50872);
  v52[11] = *(_QWORD *)(W32GetUserSessionState(v52[10], v11) + 50880);
  v52[12] = *(_QWORD *)(W32GetUserSessionState(v52[11], v12) + 50888);
  v52[13] = *(_QWORD *)(W32GetUserSessionState(v52[12], v13) + 44440);
  v52[14] = *(_QWORD *)(W32GetUserSessionState(v52[13], v14) + 44448);
  v52[15] = *(_QWORD *)(W32GetUserSessionState(v52[14], v15) + 44256);
  v52[16] = *(_QWORD *)(W32GetUserSessionState(v52[15], v16) + 44272);
  v52[17] = *(_QWORD *)(W32GetUserSessionState(v52[16], v17) + 44280);
  v52[18] = *(_QWORD *)(W32GetUserSessionState(v52[17], v18) + 44288);
  v52[19] = *(_QWORD *)(W32GetUserSessionState(v52[18], v19) + 44296);
  v52[20] = *(_QWORD *)(W32GetUserSessionState(v52[19], v20) + 44304);
  v52[21] = *(_QWORD *)(W32GetUserSessionState(v52[20], v21) + 44312);
  v52[22] = *(_QWORD *)(W32GetUserSessionState(v52[21], v22) + 44320);
  v52[23] = *(_QWORD *)(W32GetUserSessionState(v52[22], v23) + 44328);
  v52[24] = *(_QWORD *)(W32GetUserSessionState(v52[23], v24) + 44336);
  v52[25] = *(_QWORD *)(W32GetUserSessionState(v52[24], v25) + 44344);
  v52[26] = gpWin32kDriverObject;
  LODWORD(v52[27]) = *(_DWORD *)(W32GetUserSessionState(v52[25], v26) + 352);
  if ( *(_DWORD *)(W32GetUserSessionState(LODWORD(v52[27]), v27) + 37596) )
  {
    v32 = 1;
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
      v32 = 1;
      WdLogSingleEntry1(2LL, -1073741431LL);
      WdLogGlobalForLineNumber = 841;
    }
    else
    {
      v32 = 0;
      v29 = *(_QWORD *)(W32GetSessionState(v34, v33, v35, v36) + 88);
      v37 = *(_QWORD *)(v29 + 1168);
      if ( v37 )
      {
        v29 = *(_QWORD *)(W32GetSessionState(v29, v28, v30, v31) + 88);
        for ( i = *(_QWORD *)(v29 + 1096); i; i = *(_QWORD *)(i + 128) )
        {
          if ( v37 == i )
          {
            v32 = 2;
            break;
          }
        }
      }
    }
  }
  v40 = *(_QWORD *)(W32GetSessionState(v29, v28, v30, v31) + 88);
  if ( *(_DWORD *)(v40 + 1056) )
  {
    v32 = *(_DWORD *)(v40 + 1056);
  }
  if ( v32 != 1 )
  {
    BugCheckParameter1 = -1LL;
    BugCheckParameter2 = -1LL;
    BugCheckParameter3 = -1LL;
    if ( *(_QWORD *)(W32GetUserSessionState(v40, v39) + 44480) )
    {
      UserSessionState = W32GetUserSessionState(v42, v41);
      tagKERNELDISPLAYINFO::operator=((__int64)&v52[28], *(_QWORD *)(UserSessionState + 44480));
    }
    DrvCollectDriverFailureData(&BugCheckParameter1, (__int64)v52, v43, v44);
    KeBugCheckEx(0xB4u, BugCheckParameter1, BugCheckParameter2, BugCheckParameter3, v32);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 3221225865LL;
}
