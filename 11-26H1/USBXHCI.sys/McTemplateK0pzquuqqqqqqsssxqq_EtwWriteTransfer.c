/*
 * XREFs of McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer
 * Callers:
 *     Etw_ReportDelayedControllerStop
 *     Etw_ReportFailedControllerStop
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pzquuqqqqqqsssxqq_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, ...)
{
  const wchar_t *v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rcx
  int v7; // ecx
  const char *v8; // rdx
  int v9; // r8d
  __int64 v10; // rcx
  int v11; // ecx
  const char *v12; // rcx
  __int64 v13; // rdx
  int v14; // edx
  const char *v15; // rcx
  bool v16; // zf
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+30h] [rbp-D0h] BYREF
  va_list v19; // [rsp+40h] [rbp-C0h]
  __int64 v20; // [rsp+48h] [rbp-B8h]
  const wchar_t *v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  va_list v24; // [rsp+60h] [rbp-A0h]
  __int64 v25; // [rsp+68h] [rbp-98h]
  va_list v26; // [rsp+70h] [rbp-90h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  va_list v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  va_list v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  va_list v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  va_list v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  va_list v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  va_list v38; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  va_list v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  const char *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  const char *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  const char *v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]
  va_list v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]
  va_list v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]
  va_list v55; // [rsp+140h] [rbp+40h]
  __int64 v56; // [rsp+148h] [rbp+48h]
  __int64 v57; // [rsp+188h] [rbp+88h] BYREF
  va_list va; // [rsp+188h] [rbp+88h]
  const wchar_t *v59; // [rsp+190h] [rbp+90h]
  __int64 v60; // [rsp+198h] [rbp+98h] BYREF
  va_list va1; // [rsp+198h] [rbp+98h]
  __int64 v62; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va2; // [rsp+1A0h] [rbp+A0h]
  __int64 v64; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va3; // [rsp+1A8h] [rbp+A8h]
  __int64 v66; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va4; // [rsp+1B0h] [rbp+B0h]
  __int64 v68; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va5; // [rsp+1B8h] [rbp+B8h]
  __int64 v70; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va6; // [rsp+1C0h] [rbp+C0h]
  __int64 v72; // [rsp+1C8h] [rbp+C8h] BYREF
  va_list va7; // [rsp+1C8h] [rbp+C8h]
  __int64 v74; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va8; // [rsp+1D0h] [rbp+D0h]
  __int64 v76; // [rsp+1D8h] [rbp+D8h] BYREF
  va_list va9; // [rsp+1D8h] [rbp+D8h]
  const char *v78; // [rsp+1E0h] [rbp+E0h]
  const char *v79; // [rsp+1E8h] [rbp+E8h]
  const char *v80; // [rsp+1F0h] [rbp+F0h]
  __int64 v81; // [rsp+1F8h] [rbp+F8h] BYREF
  va_list va10; // [rsp+1F8h] [rbp+F8h]
  __int64 v83; // [rsp+200h] [rbp+100h] BYREF
  va_list va11; // [rsp+200h] [rbp+100h]
  va_list va12; // [rsp+208h] [rbp+108h] BYREF

  va_start(va12, a3);
  va_start(va11, a3);
  va_start(va10, a3);
  va_start(va9, a3);
  va_start(va8, a3);
  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v57 = va_arg(va1, _QWORD);
  v59 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v60 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v62 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v64 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v66 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v68 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v70 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v72 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v74 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v76 = va_arg(va10, _QWORD);
  v78 = va_arg(va10, const char *);
  v79 = va_arg(va10, const char *);
  v80 = va_arg(va10, const char *);
  va_copy(va11, va10);
  v81 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v83 = va_arg(va12, _QWORD);
  v20 = 8LL;
  va_copy(v19, va);
  v4 = v59;
  v5 = -1LL;
  if ( v59 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v59[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v22 = v7;
  v23 = 0;
  v25 = 4LL;
  va_copy(v24, va1);
  if ( !v59 )
  {
    v4 = L"NULL";
  }
  v21 = v4;
  v8 = v78;
  v9 = 5;
  va_copy(v26, va2);
  va_copy(v28, va3);
  va_copy(v30, va4);
  va_copy(v32, va5);
  va_copy(v34, va6);
  va_copy(v36, va7);
  va_copy(v38, va8);
  va_copy(v40, va9);
  v27 = 1LL;
  v29 = 1LL;
  v31 = 4LL;
  v33 = 4LL;
  v35 = 4LL;
  v37 = 4LL;
  v39 = 4LL;
  v41 = 4LL;
  if ( v78 )
  {
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( v78[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5;
  }
  v43 = v11;
  v12 = v79;
  if ( !v78 )
  {
    v8 = "NULL";
  }
  v44 = 0;
  v42 = v8;
  if ( v79 )
  {
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( v79[v13] );
    v14 = v13 + 1;
  }
  else
  {
    v14 = 5;
  }
  v46 = v14;
  v47 = 0;
  if ( !v79 )
  {
    v12 = "NULL";
  }
  v45 = v12;
  v15 = v80;
  v16 = v80 == 0LL;
  if ( v80 )
  {
    do
    {
      ++v5;
    }
    while ( v80[v5] );
    v9 = v5 + 1;
    v16 = v80 == 0LL;
  }
  if ( v16 )
  {
    v15 = "NULL";
  }
  v49 = v9;
  v50 = 0;
  va_copy(v51, va10);
  v48 = v15;
  va_copy(v53, va11);
  v52 = 8LL;
  va_copy(v55, va12);
  v54 = 4LL;
  v56 = 4LL;
  return McGenEventWrite_EtwWriteTransfer((__int64)v15, a2, 0LL, 0x12u, &v18);
}
