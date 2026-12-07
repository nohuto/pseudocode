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
  int v9; // r8d
  __int64 v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  __int64 v13; // [rsp+40h] [rbp-59h] BYREF
  _OWORD ProcessInformation[2]; // [rsp+48h] [rbp-51h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+90h] [rbp-9h]
  int v17; // [rsp+98h] [rbp-1h]
  int v18; // [rsp+9Ch] [rbp+3h]
  __int64 *v19; // [rsp+A0h] [rbp+7h]
  int v20; // [rsp+A8h] [rbp+Fh]
  int v21; // [rsp+ACh] [rbp+13h]
  __int64 *v22; // [rsp+B0h] [rbp+17h]
  int v23; // [rsp+B8h] [rbp+1Fh]
  int v24; // [rsp+BCh] [rbp+23h]
  char *v25; // [rsp+C0h] [rbp+27h]
  int v26; // [rsp+C8h] [rbp+2Fh]
  int v27; // [rsp+CCh] [rbp+33h]

  v4 = *a4;
  memset(ProcessInformation, 0, sizeof(ProcessInformation));
  LODWORD(ProcessInformation[0]) = 3;
  DWORD1(ProcessInformation[0]) = v4 != 0;
  v7 = NtSetInformationProcess(a2, ProcessCommitReleaseInformation, ProcessInformation, 0x20u);
  if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 17LL) )
  {
    v13 = *((_QWORD *)a1 + 4);
    v26 = v9;
    LOBYTE(v11) = v4 != 0;
    v25 = (char *)&v11 + 4;
    v27 = 0;
    v24 = 0;
    v21 = 0;
    v18 = 0;
    v22 = &v11;
    v19 = &v13;
    v16 = &v12;
    v17 = v9;
    HIDWORD(v11) = a3;
    LODWORD(v12) = v7;
    v23 = 1;
    v20 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, byte_1800D7CED, 0LL, 0LL, 6u, &v15, v11, v12, v13);
  }
  return v7;
}
