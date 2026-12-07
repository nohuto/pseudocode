/*
 * XREFs of SmEtwLogSinglePageCopy
 * Callers:
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall SmEtwLogSinglePageCopy(
        REGHANDLE *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  BOOLEAN result; // al
  REGHANDLE v12; // rcx
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-41h] BYREF
  __int64 v14; // [rsp+58h] [rbp-31h]
  __int64 v15; // [rsp+60h] [rbp-29h]
  char *v16; // [rsp+68h] [rbp-21h]
  __int64 v17; // [rsp+70h] [rbp-19h]
  char *v18; // [rsp+78h] [rbp-11h]
  __int64 v19; // [rsp+80h] [rbp-9h]
  char *v20; // [rsp+88h] [rbp-1h]
  __int64 v21; // [rsp+90h] [rbp+7h]
  char *v22; // [rsp+98h] [rbp+Fh]
  __int64 v23; // [rsp+A0h] [rbp+17h]
  __int64 v24; // [rsp+D8h] [rbp+4Fh] BYREF

  v24 = a3;
  result = EtwEventEnabled(*a1, &StEventSinglePageCopy);
  if ( result )
  {
    v12 = *a1;
    UserData.Ptr = (ULONGLONG)&v24;
    *(_QWORD *)&UserData.Size = 8LL;
    v16 = &a6;
    v14 = a4;
    v18 = &a7;
    v20 = &a8;
    v22 = &a9;
    v15 = 4LL;
    v17 = 4LL;
    v19 = 2LL;
    v21 = 4LL;
    v23 = 4LL;
    return EtwWriteEx(v12, &StEventSinglePageCopy, 0LL, 1u, 0LL, 0LL, 6u, &UserData);
  }
  return result;
}
