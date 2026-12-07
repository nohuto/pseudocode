/*
 * XREFs of ?RmpActivityHostDecommitOfferedMemoryDxgCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall RmpActivityHostDecommitOfferedMemoryDxgCallback(
        struct _RM_ACTIVITY_HOST *a1,
        void *a2,
        unsigned int a3,
        _DWORD *a4)
{
  __int64 v4; // rax
  int v8; // ecx
  int v9; // ebx
  int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v15; // [rsp+30h] [rbp-69h] BYREF
  __int64 v16; // [rsp+38h] [rbp-61h] BYREF
  __int64 v17; // [rsp+40h] [rbp-59h] BYREF
  _DWORD v18[2]; // [rsp+48h] [rbp-51h] BYREF
  void *v19; // [rsp+50h] [rbp-49h]
  __int64 v20; // [rsp+58h] [rbp-41h]
  __int64 v21; // [rsp+60h] [rbp-39h]
  __int64 v22; // [rsp+68h] [rbp-31h]
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+70h] [rbp-29h] BYREF
  char *v24; // [rsp+90h] [rbp-9h]
  int v25; // [rsp+98h] [rbp-1h]
  int v26; // [rsp+9Ch] [rbp+3h]
  __int64 *v27; // [rsp+A0h] [rbp+7h]
  int v28; // [rsp+A8h] [rbp+Fh]
  int v29; // [rsp+ACh] [rbp+13h]
  __int64 *v30; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+B8h] [rbp+1Fh]
  int v32; // [rsp+BCh] [rbp+23h]
  __int64 *v33; // [rsp+C0h] [rbp+27h]
  int v34; // [rsp+C8h] [rbp+2Fh]
  int v35; // [rsp+CCh] [rbp+33h]

  v4 = *(_QWORD *)a4;
  v20 = 0LL;
  v18[1] = 0;
  v22 = 0LL;
  v21 = v4;
  LODWORD(v4) = a4[4] & 2;
  v8 = (a4[4] >> 1) & 1;
  v18[0] = 40;
  v19 = a2;
  v20 = (unsigned int)v4 | v8;
  v9 = D3DKMTTrimProcessCommitment((__int64)v18);
  if ( v9 >= 0 )
  {
    *((_QWORD *)a4 + 1) += v22;
    v9 = 0;
  }
  if ( (unsigned int)dword_1800E8278 > 5 && tlgKeywordOn((__int64)&dword_1800E8278, 17LL) )
  {
    v13 = *((_QWORD *)a1 + 4);
    v35 = 0;
    v32 = 0;
    v29 = 0;
    v26 = 0;
    v33 = &v16;
    v30 = &v15;
    v27 = &v17;
    v24 = (char *)&v15 + 4;
    v34 = v10 - 9;
    v31 = v10 - 13;
    v28 = v10 - 9;
    v25 = v10 - 13;
    tlgWriteTransfer_EventWriteTransfer(v11, byte_1800D7EA4, 0LL, 0LL, 6u, &v23, __PAIR64__(v9, a3), v12, v13);
  }
  return (unsigned int)v9;
}
