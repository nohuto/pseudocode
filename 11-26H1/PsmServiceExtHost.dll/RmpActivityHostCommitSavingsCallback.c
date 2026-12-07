/*
 * XREFs of ?RmpActivityHostCommitSavingsCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpActivityHostCommitSavingsCallback(struct _RM_ACTIVITY_HOST *a1, void *a2, int a3, int *a4)
{
  int v4; // edi
  unsigned __int32 v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-9h]
  __int64 v17; // [rsp+98h] [rbp-1h]
  __int64 *v18; // [rsp+A0h] [rbp+7h]
  __int64 v19; // [rsp+A8h] [rbp+Fh]
  __int64 *v20; // [rsp+B0h] [rbp+17h]
  __int64 v21; // [rsp+B8h] [rbp+1Fh]
  char *v22; // [rsp+C0h] [rbp+27h]
  __int64 v23; // [rsp+C8h] [rbp+2Fh]

  v4 = *a4;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  LODWORD(ProcessInformation[0]) = 3;
  DWORD1(ProcessInformation[0]) = v4 != 0;
  v7 = NtSetInformationProcess(a2, ProcessCommitReleaseInformation, ProcessInformation, 0x20u);
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 17LL) )
  {
    v13 = *((_QWORD *)a1 + 4);
    v23 = v9;
    v22 = (char *)&v11 + 4;
    LOBYTE(v11) = v4 != 0;
    v17 = v9;
    v20 = &v11;
    HIDWORD(v11) = a3;
    v18 = &v13;
    LODWORD(v12) = v7;
    v16 = &v12;
    v21 = 1LL;
    v19 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(v8, byte_1800D2A30, 0LL, 0LL, 6u, &v15, v11, v12, v13);
  }
  return v7;
}
