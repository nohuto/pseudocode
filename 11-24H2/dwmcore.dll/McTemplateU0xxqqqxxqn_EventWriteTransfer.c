/*
 * XREFs of McTemplateU0xxqqqxxqn_EventWriteTransfer
 * Callers:
 *     ?SetCompositionMode@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?SetCompositionMode@CGlobalCompositionSurfaceInfo@@UEAAX_NW4BufferCompositionMode@@AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

ULONG McTemplateU0xxqqqxxqn_EventWriteTransfer(__int64 a1, __int64 a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-99h] BYREF
  va_list v4; // [rsp+40h] [rbp-89h]
  __int64 v5; // [rsp+48h] [rbp-81h]
  va_list v6; // [rsp+50h] [rbp-79h]
  __int64 v7; // [rsp+58h] [rbp-71h]
  va_list v8; // [rsp+60h] [rbp-69h]
  __int64 v9; // [rsp+68h] [rbp-61h]
  va_list v10; // [rsp+70h] [rbp-59h]
  __int64 v11; // [rsp+78h] [rbp-51h]
  va_list v12; // [rsp+80h] [rbp-49h]
  __int64 v13; // [rsp+88h] [rbp-41h]
  va_list v14; // [rsp+90h] [rbp-39h]
  __int64 v15; // [rsp+98h] [rbp-31h]
  va_list v16; // [rsp+A0h] [rbp-29h]
  __int64 v17; // [rsp+A8h] [rbp-21h]
  va_list v18; // [rsp+B0h] [rbp-19h]
  __int64 v19; // [rsp+B8h] [rbp-11h]
  __int64 v20; // [rsp+C0h] [rbp-9h]
  __int64 v21; // [rsp+C8h] [rbp-1h]
  va_list va; // [rsp+100h] [rbp+37h]
  __int64 v23; // [rsp+100h] [rbp+37h] BYREF
  __int64 v24; // [rsp+108h] [rbp+3Fh] BYREF
  va_list va1; // [rsp+108h] [rbp+3Fh]
  __int64 v26; // [rsp+110h] [rbp+47h] BYREF
  va_list va2; // [rsp+110h] [rbp+47h]
  __int64 v28; // [rsp+118h] [rbp+4Fh] BYREF
  va_list va3; // [rsp+118h] [rbp+4Fh]
  __int64 v30; // [rsp+120h] [rbp+57h] BYREF
  va_list va4; // [rsp+120h] [rbp+57h]
  __int64 v32; // [rsp+128h] [rbp+5Fh] BYREF
  va_list va5; // [rsp+128h] [rbp+5Fh]
  __int64 v34; // [rsp+130h] [rbp+67h] BYREF
  va_list va6; // [rsp+130h] [rbp+67h]
  __int64 v36; // [rsp+138h] [rbp+6Fh] BYREF
  va_list va7; // [rsp+138h] [rbp+6Fh]
  __int64 v38; // [rsp+140h] [rbp+77h]
  __int64 v39; // [rsp+148h] [rbp+7Fh]
  va_list va8; // [rsp+150h] [rbp+87h] BYREF

  va_start(va8, a2);
  va_start(va7, a2);
  va_start(va6, a2);
  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v26 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v28 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v30 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v32 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v34 = va_arg(va7, _QWORD);
  va_copy(va8, va7);
  v36 = va_arg(va8, _QWORD);
  v38 = va_arg(va8, _QWORD);
  v39 = va_arg(va8, _QWORD);
  v5 = 8LL;
  va_copy(v4, va);
  v7 = 8LL;
  va_copy(v6, va1);
  v9 = 4LL;
  va_copy(v8, va2);
  v11 = 4LL;
  va_copy(v10, va3);
  va_copy(v12, va4);
  va_copy(v14, va5);
  va_copy(v16, va6);
  va_copy(v18, va7);
  v20 = v39;
  v13 = 4LL;
  v15 = 8LL;
  v17 = 8LL;
  v19 = 4LL;
  v21 = 16LL;
  return McGenEventWrite_EventWriteTransfer(
           &Microsoft_Windows_Dwm_Core_Provider_Context,
           &Dx_Flip_Consumed,
           v23,
           0xAu,
           &v3);
}
