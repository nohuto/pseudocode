/*
 * XREFs of PpmEventProcessorPerfStateChange
 * Callers:
 *     PpmPerfApplyHiddenProcessorState
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventProcessorPerfStateChange(__int64 a1, int a2, int a3)
{
  const EVENT_DESCRIPTOR *v4; // rdi
  int *v5; // rax
  __int64 v6; // rcx
  int v8; // [rsp+48h] [rbp-C0h] BYREF
  int v9; // [rsp+4Ch] [rbp-BCh] BYREF
  int v10; // [rsp+50h] [rbp-B8h] BYREF
  int v11; // [rsp+54h] [rbp-B4h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-B0h] BYREF
  int *v13; // [rsp+68h] [rbp-A0h]
  __int64 v14; // [rsp+70h] [rbp-98h]
  int *v15; // [rsp+78h] [rbp-90h]
  __int64 v16; // [rsp+80h] [rbp-88h]
  __int64 v17; // [rsp+88h] [rbp-80h]
  __int64 v18; // [rsp+90h] [rbp-78h]
  __int64 v19; // [rsp+98h] [rbp-70h]
  __int64 v20; // [rsp+A0h] [rbp-68h]
  __int64 v21; // [rsp+A8h] [rbp-60h]
  __int64 v22; // [rsp+B0h] [rbp-58h]
  __int64 v23; // [rsp+B8h] [rbp-50h]
  __int64 v24; // [rsp+C0h] [rbp-48h]
  __int64 v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D0h] [rbp-38h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  __int64 v28; // [rsp+E0h] [rbp-28h]
  int *v29; // [rsp+E8h] [rbp-20h]
  __int64 v30; // [rsp+F0h] [rbp-18h]
  int *v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+100h] [rbp-8h]
  int *v33; // [rsp+108h] [rbp+0h]
  __int64 v34; // [rsp+110h] [rbp+8h]
  __int64 v35; // [rsp+118h] [rbp+10h]
  __int64 v36; // [rsp+120h] [rbp+18h]
  __int64 v37; // [rsp+128h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+28h]
  int v39; // [rsp+170h] [rbp+68h] BYREF
  int v40; // [rsp+178h] [rbp+70h] BYREF

  v40 = a3;
  v39 = a2;
  v8 = 0;
  if ( *(_BYTE *)(a1 + 68) )
  {
    v4 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE;
    LOWORD(v8) = *(unsigned __int8 *)(a1 - 35040);
    BYTE2(v8) = *(_BYTE *)(a1 - 35039);
    v16 = 3LL;
  }
  else
  {
    v4 = &PPM_ETW_PROCESSOR_PERF_STATE_CHANGE_HV;
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    v16 = 4LL;
  }
  v5 = &v8;
  v15 = &v8;
  if ( PpmEtwRegistered )
  {
    LOBYTE(v5) = EtwEventEnabled(PpmEtwHandle, v4);
    if ( (_BYTE)v5 )
    {
      v6 = *(_QWORD *)(a1 + 8);
      v9 = *(_DWORD *)(v6 + 64);
      v10 = *(_DWORD *)(v6 + 84);
      UserData.Ptr = (ULONGLONG)&v9;
      v13 = &v10;
      v17 = v6 + 80;
      v19 = v6 + 96;
      v21 = v6 + 88;
      v23 = v6 + 92;
      v25 = v6 + 100;
      v27 = v6 + 104;
      *(_QWORD *)&UserData.Size = 4LL;
      v14 = 4LL;
      v18 = 4LL;
      v20 = 4LL;
      v22 = 4LL;
      v24 = 4LL;
      v26 = 4LL;
      v28 = 4LL;
      v11 = *(unsigned __int8 *)(v6 + 112);
      v29 = &v11;
      v31 = &v39;
      v33 = &v40;
      v35 = v6 + 72;
      v37 = v6 + 108;
      v30 = 4LL;
      v32 = 4LL;
      v34 = 4LL;
      v36 = 8LL;
      v38 = 4LL;
      LOBYTE(v5) = EtwWriteEx(PpmEtwHandle, v4, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
    }
  }
  return (char)v5;
}
