/*
 * XREFs of McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer
 * Callers:
 *     ?Trace_TargetRender@CRenderPerf@@IEAAXW4Type@IRenderTarget@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0xxxxxqqxqxqxqxq_EventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-D0h] BYREF
  va_list v4; // [rsp+40h] [rbp-C0h]
  __int64 v5; // [rsp+48h] [rbp-B8h]
  va_list v6; // [rsp+50h] [rbp-B0h]
  __int64 v7; // [rsp+58h] [rbp-A8h]
  va_list v8; // [rsp+60h] [rbp-A0h]
  __int64 v9; // [rsp+68h] [rbp-98h]
  va_list v10; // [rsp+70h] [rbp-90h]
  __int64 v11; // [rsp+78h] [rbp-88h]
  va_list v12; // [rsp+80h] [rbp-80h]
  __int64 v13; // [rsp+88h] [rbp-78h]
  va_list v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+98h] [rbp-68h]
  va_list v16; // [rsp+A0h] [rbp-60h]
  __int64 v17; // [rsp+A8h] [rbp-58h]
  va_list v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  va_list v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  va_list v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  va_list v24; // [rsp+E0h] [rbp-20h]
  __int64 v25; // [rsp+E8h] [rbp-18h]
  va_list v26; // [rsp+F0h] [rbp-10h]
  __int64 v27; // [rsp+F8h] [rbp-8h]
  va_list v28; // [rsp+100h] [rbp+0h]
  __int64 v29; // [rsp+108h] [rbp+8h]
  va_list v30; // [rsp+110h] [rbp+10h]
  __int64 v31; // [rsp+118h] [rbp+18h]
  va_list v32; // [rsp+120h] [rbp+20h]
  __int64 v33; // [rsp+128h] [rbp+28h]
  __int64 v34; // [rsp+160h] [rbp+60h] BYREF
  __int64 v35; // [rsp+168h] [rbp+68h] BYREF
  __int64 v36; // [rsp+170h] [rbp+70h] BYREF
  __int64 v37; // [rsp+178h] [rbp+78h] BYREF
  __int64 v38; // [rsp+180h] [rbp+80h] BYREF
  __int64 v39; // [rsp+188h] [rbp+88h] BYREF
  __int64 v40; // [rsp+190h] [rbp+90h] BYREF
  __int64 v41; // [rsp+198h] [rbp+98h] BYREF
  __int64 v42; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v43; // [rsp+1A8h] [rbp+A8h] BYREF
  __int64 v44; // [rsp+1B0h] [rbp+B0h] BYREF
  __int64 v45; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v46; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v47; // [rsp+1C8h] [rbp+C8h] BYREF
  va_list va14; // [rsp+1D0h] [rbp+D0h] BYREF
  va_list va; // [rsp+160h] [rbp+60h]
  va_list va1; // [rsp+168h] [rbp+68h]
  va_list va2; // [rsp+170h] [rbp+70h]
  va_list va3; // [rsp+178h] [rbp+78h]
  va_list va4; // [rsp+180h] [rbp+80h]
  va_list va5; // [rsp+188h] [rbp+88h]
  va_list va6; // [rsp+190h] [rbp+90h]
  va_list va7; // [rsp+198h] [rbp+98h]
  va_list va8; // [rsp+1A0h] [rbp+A0h]
  va_list va9; // [rsp+1A8h] [rbp+A8h]
  va_list va10; // [rsp+1B0h] [rbp+B0h]
  va_list va11; // [rsp+1B8h] [rbp+B8h]
  va_list va12; // [rsp+1C0h] [rbp+C0h]
  va_list va13; // [rsp+1C8h] [rbp+C8h]

  va_start(va14, a2);
  va_start(va13, a2);
  va_start(va12, a2);
  va_start(va11, a2);
  va_start(va10, a2);
  va_start(va9, a2);
  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v34 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v35 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v36 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v37 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v38 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v39 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v40 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v41 = va_arg(va8, _QWORD);
  va_copy(va9, va8);
  v42 = va_arg(va9, _QWORD);
  va_copy(va10, va9);
  v43 = va_arg(va10, _QWORD);
  va_copy(va11, va10);
  v44 = va_arg(va11, _QWORD);
  va_copy(va12, va11);
  v45 = va_arg(va12, _QWORD);
  va_copy(va13, va12);
  v46 = va_arg(va13, _QWORD);
  va_copy(va14, va13);
  v47 = va_arg(va14, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 8LL;
  va_copy(v8, va2);
  v11 = 8LL;
  va_copy(v10, va3);
  va_copy(v12, va4);
  va_copy(v14, va5);
  va_copy(v16, va6);
  va_copy(v18, va7);
  va_copy(v20, va8);
  va_copy(v22, va9);
  va_copy(v24, va10);
  va_copy(v26, va11);
  va_copy(v28, va12);
  va_copy(v30, va13);
  va_copy(v32, va14);
  v13 = 8LL;
  v15 = 4LL;
  v17 = 4LL;
  v19 = 8LL;
  v21 = 4LL;
  v23 = 8LL;
  v25 = 4LL;
  v27 = 8LL;
  v29 = 4LL;
  v31 = 8LL;
  v33 = 4LL;
  return McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &TargetRender, v34, 0x10u, &v3);
}
