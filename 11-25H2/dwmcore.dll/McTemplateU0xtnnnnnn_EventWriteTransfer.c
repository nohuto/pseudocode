/*
 * XREFs of McTemplateU0xtnnnnnn_EventWriteTransfer
 * Callers:
 *     _lambda_ef9109c61da34506fccc9b947ada0118_::operator()
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG __fastcall McTemplateU0xtnnnnnn_EventWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13,
        __int64 a14,
        int a15,
        __int64 a16)
{
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-99h] BYREF
  __int64 *v18; // [rsp+40h] [rbp-89h]
  __int64 v19; // [rsp+48h] [rbp-81h]
  int *v20; // [rsp+50h] [rbp-79h]
  __int64 v21; // [rsp+58h] [rbp-71h]
  __int64 v22; // [rsp+60h] [rbp-69h]
  __int64 v23; // [rsp+68h] [rbp-61h]
  __int64 v24; // [rsp+70h] [rbp-59h]
  __int64 v25; // [rsp+78h] [rbp-51h]
  __int64 v26; // [rsp+80h] [rbp-49h]
  __int64 v27; // [rsp+88h] [rbp-41h]
  __int64 v28; // [rsp+90h] [rbp-39h]
  __int64 v29; // [rsp+98h] [rbp-31h]
  __int64 v30; // [rsp+A0h] [rbp-29h]
  __int64 v31; // [rsp+A8h] [rbp-21h]
  __int64 v32; // [rsp+B0h] [rbp-19h]
  __int64 v33; // [rsp+B8h] [rbp-11h]
  __int64 v34; // [rsp+F0h] [rbp+27h] BYREF
  int v35; // [rsp+F8h] [rbp+2Fh] BYREF

  v35 = a4;
  v34 = a3;
  v19 = 8LL;
  v18 = &v34;
  v21 = 4LL;
  v20 = &v35;
  v22 = a6;
  v24 = a8;
  v26 = a10;
  v28 = a12;
  v30 = a14;
  v32 = a16;
  v23 = 8LL;
  v25 = 8LL;
  v27 = 8LL;
  v29 = 8LL;
  v31 = 8LL;
  v33 = 8LL;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &DWMMoveHintConflict,
           a3,
           9u,
           &v17);
}
