/*
 * XREFs of McTemplateK0qjzzuuuzddqq_EtwWriteTransfer
 * Callers:
 *     RaidBusEnumeratorVisitUnit
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qjzzuuuzddqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        const wchar_t *a6,
        const wchar_t *a7,
        char a8,
        char a9,
        char a10,
        const wchar_t *a11,
        char a12,
        char a13,
        char a14,
        char a15)
{
  const wchar_t *v15; // rcx
  const wchar_t *v16; // r10
  const wchar_t *v17; // r8
  int v18; // r9d
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // edx
  __int64 v22; // rcx
  int v23; // ecx
  bool v24; // zf
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+38h] [rbp-D0h] BYREF
  int *v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h]
  __int64 v29; // [rsp+58h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  const wchar_t *v31; // [rsp+68h] [rbp-A0h]
  __int64 v32; // [rsp+70h] [rbp-98h]
  const wchar_t *v33; // [rsp+78h] [rbp-90h]
  int v34; // [rsp+80h] [rbp-88h]
  int v35; // [rsp+84h] [rbp-84h]
  char *v36; // [rsp+88h] [rbp-80h]
  __int64 v37; // [rsp+90h] [rbp-78h]
  char *v38; // [rsp+98h] [rbp-70h]
  __int64 v39; // [rsp+A0h] [rbp-68h]
  char *v40; // [rsp+A8h] [rbp-60h]
  __int64 v41; // [rsp+B0h] [rbp-58h]
  const wchar_t *v42; // [rsp+B8h] [rbp-50h]
  int v43; // [rsp+C0h] [rbp-48h]
  int v44; // [rsp+C4h] [rbp-44h]
  char *v45; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  char *v47; // [rsp+D8h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-28h]
  char *v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  char *v51; // [rsp+F8h] [rbp-10h]
  __int64 v52; // [rsp+100h] [rbp-8h]
  int v53; // [rsp+140h] [rbp+38h] BYREF

  v53 = a4;
  v15 = a6;
  v16 = a11;
  v17 = a7;
  v27 = &v53;
  v29 = a5;
  v18 = 10;
  v19 = -1LL;
  v28 = 4LL;
  v30 = 16LL;
  if ( a6 )
  {
    v20 = -1LL;
    do
    {
      ++v20;
    }
    while ( a6[v20] );
    v21 = 2 * v20 + 2;
  }
  else
  {
    v21 = 10;
  }
  v32 = v21;
  if ( !a6 )
  {
    v15 = L"NULL";
  }
  v31 = v15;
  if ( a7 )
  {
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( a7[v22] );
    v23 = 2 * v22 + 2;
  }
  else
  {
    v23 = 10;
  }
  v34 = v23;
  v35 = 0;
  v36 = &a8;
  if ( !a7 )
  {
    v17 = L"NULL";
  }
  v33 = v17;
  v38 = &a9;
  v40 = &a10;
  v37 = 1LL;
  v39 = 1LL;
  v41 = 1LL;
  v24 = a11 == 0LL;
  if ( a11 )
  {
    do
    {
      ++v19;
    }
    while ( a11[v19] );
    v18 = 2 * v19 + 2;
    v24 = a11 == 0LL;
  }
  if ( v24 )
  {
    v16 = L"NULL";
  }
  v43 = v18;
  v42 = v16;
  v45 = &a12;
  v44 = 0;
  v47 = &a13;
  v46 = 4LL;
  v49 = &a14;
  v48 = 4LL;
  v51 = &a15;
  v50 = 4LL;
  v52 = 4LL;
  return McGenEventWrite_EtwWriteTransfer((__int64)&a10, &NVMeICEStorportDeviceSupported, 0LL, 0xDu, &v26);
}
