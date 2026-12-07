/*
 * XREFs of McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer
 * Callers:
 *     Etw_ControllerCreate
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0pqqqqqqqsssxqqqtn_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rcx
  int v4; // r8d
  const char *v5; // rax
  __int64 v6; // rdx
  int v7; // edx
  const char *v8; // rax
  __int64 v9; // rdx
  int v10; // edx
  const char *v11; // rax
  bool v12; // zf
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-D0h] BYREF
  va_list v15; // [rsp+40h] [rbp-C0h]
  __int64 v16; // [rsp+48h] [rbp-B8h]
  va_list v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  va_list v19; // [rsp+60h] [rbp-A0h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  va_list v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  va_list v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  va_list v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  va_list v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  va_list v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  const char *v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h]
  int v33; // [rsp+CCh] [rbp-34h]
  const char *v34; // [rsp+D0h] [rbp-30h]
  int v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+DCh] [rbp-24h]
  const char *v37; // [rsp+E0h] [rbp-20h]
  int v38; // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+ECh] [rbp-14h]
  va_list v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  va_list v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]
  va_list v44; // [rsp+110h] [rbp+10h]
  __int64 v45; // [rsp+118h] [rbp+18h]
  va_list v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  va_list v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  __int64 v50; // [rsp+140h] [rbp+40h]
  __int64 v51; // [rsp+148h] [rbp+48h]
  __int64 v52; // [rsp+188h] [rbp+88h] BYREF
  va_list va; // [rsp+188h] [rbp+88h]
  __int64 v54; // [rsp+190h] [rbp+90h] BYREF
  va_list va1; // [rsp+190h] [rbp+90h]
  __int64 v56; // [rsp+198h] [rbp+98h] BYREF
  va_list va2; // [rsp+198h] [rbp+98h]
  __int64 v58; // [rsp+1A0h] [rbp+A0h] BYREF
  va_list va3; // [rsp+1A0h] [rbp+A0h]
  __int64 v60; // [rsp+1A8h] [rbp+A8h] BYREF
  va_list va4; // [rsp+1A8h] [rbp+A8h]
  __int64 v62; // [rsp+1B0h] [rbp+B0h] BYREF
  va_list va5; // [rsp+1B0h] [rbp+B0h]
  __int64 v64; // [rsp+1B8h] [rbp+B8h] BYREF
  va_list va6; // [rsp+1B8h] [rbp+B8h]
  __int64 v66; // [rsp+1C0h] [rbp+C0h] BYREF
  va_list va7; // [rsp+1C0h] [rbp+C0h]
  const char *v68; // [rsp+1C8h] [rbp+C8h]
  const char *v69; // [rsp+1D0h] [rbp+D0h]
  const char *v70; // [rsp+1D8h] [rbp+D8h]
  __int64 v71; // [rsp+1E0h] [rbp+E0h] BYREF
  va_list va8; // [rsp+1E0h] [rbp+E0h]
  __int64 v73; // [rsp+1E8h] [rbp+E8h] BYREF
  va_list va9; // [rsp+1E8h] [rbp+E8h]
  __int64 v75; // [rsp+1F0h] [rbp+F0h] BYREF
  va_list va10; // [rsp+1F0h] [rbp+F0h]
  __int64 v77; // [rsp+1F8h] [rbp+F8h] BYREF
  va_list va11; // [rsp+1F8h] [rbp+F8h]
  __int64 v79; // [rsp+200h] [rbp+100h] BYREF
  va_list va12; // [rsp+200h] [rbp+100h]
  __int64 v81; // [rsp+208h] [rbp+108h]
  __int64 v82; // [rsp+210h] [rbp+110h]
  va_list va13; // [rsp+218h] [rbp+118h] BYREF

  va_start(va13, a3);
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
  v52 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v54 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v56 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v58 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v60 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v62 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v64 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v66 = va_arg(va8, _QWORD);
  v68 = va_arg(va8, const char *);
  v69 = va_arg(va8, const char *);
  v70 = va_arg(va8, const char *);
  va_copy(va9, va8);
  v71 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v73 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v75 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v77 = va_arg(va12, _QWORD);
  va_copy(va13, va12);
  v79 = va_arg(va13, _QWORD);
  v81 = va_arg(va13, _QWORD);
  v82 = va_arg(va13, _QWORD);
  v16 = 8LL;
  va_copy(v15, va);
  v18 = 4LL;
  va_copy(v17, va1);
  v3 = -1LL;
  v20 = 4LL;
  va_copy(v19, va2);
  v4 = 5;
  v22 = 4LL;
  va_copy(v21, va3);
  va_copy(v23, va4);
  va_copy(v25, va5);
  va_copy(v27, va6);
  va_copy(v29, va7);
  v5 = v68;
  v24 = 4LL;
  v26 = 4LL;
  v28 = 4LL;
  v30 = 4LL;
  if ( v68 )
  {
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v68[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5;
  }
  v32 = v7;
  v33 = 0;
  if ( !v68 )
  {
    v5 = "NULL";
  }
  v31 = v5;
  v8 = v69;
  if ( v69 )
  {
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v69[v9] );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v35 = v10;
  v36 = 0;
  if ( !v69 )
  {
    v8 = "NULL";
  }
  v34 = v8;
  v11 = v70;
  v12 = v70 == 0LL;
  if ( v70 )
  {
    do
    {
      ++v3;
    }
    while ( v70[v3] );
    v4 = v3 + 1;
    v12 = v70 == 0LL;
  }
  if ( v12 )
  {
    v11 = "NULL";
  }
  v38 = v4;
  v37 = v11;
  v39 = 0;
  va_copy(v40, va8);
  v41 = 8LL;
  va_copy(v42, va9);
  v43 = 4LL;
  va_copy(v44, va10);
  va_copy(v46, va11);
  va_copy(v48, va12);
  v50 = v82;
  v45 = 4LL;
  v47 = 4LL;
  v49 = 4LL;
  v51 = 64LL;
  return McGenEventWrite_EtwWriteTransfer(v3, &USBXHCI_ETW_EVENT_CONTROLLER_CREATE_V1, 0LL, 0x12u, &v14);
}
