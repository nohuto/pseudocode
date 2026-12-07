/*
 * XREFs of PopWnfUsb4DisplayPresenceCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExQueryWnfStateData
 *     PopAcquirePolicyLock
 *     PopDiagTraceExternalDisplayState
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopWnfUsb4DisplayPresenceCallback(__int64 a1, _QWORD *a2, __int64 a3, int a4)
{
  int v4; // esi
  bool v5; // di
  int v6; // r12d
  unsigned int v7; // r14d
  int v8; // eax
  unsigned int v9; // ebx
  char v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // al
  bool v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v17; // [rsp+38h] [rbp-C8h] BYREF
  int v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-B8h] BYREF
  int v20; // [rsp+4Ch] [rbp-B4h] BYREF
  int v21; // [rsp+50h] [rbp-B0h] BYREF
  int v22; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v24; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int *v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+8Ch] [rbp-74h]
  int *v28; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+9Ch] [rbp-64h]
  unsigned int *v31; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-54h]
  int *v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  bool *v37; // [rsp+C0h] [rbp-40h]
  int v38; // [rsp+C8h] [rbp-38h]
  int v39; // [rsp+CCh] [rbp-34h]
  int *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  int *v43; // [rsp+E0h] [rbp-20h]
  int v44; // [rsp+E8h] [rbp-18h]
  int v45; // [rsp+ECh] [rbp-14h]
  int *v46; // [rsp+F0h] [rbp-10h]
  int v47; // [rsp+F8h] [rbp-8h]
  int v48; // [rsp+FCh] [rbp-4h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]

  v16 = 0;
  v4 = 0;
  v5 = 0;
  v18 = a4;
  v6 = 0;
  v7 = 0;
  if ( !a2 || *a2 != WNF_USB_USB4_DISPLAY_PRESENCE )
  {
    v4 = 1;
    goto LABEL_16;
  }
  v17 = 4;
  v8 = ExQueryWnfStateData(a1, &v18, &v16, &v17);
  v7 = v17;
  v9 = v8;
  if ( v8 < 0 )
  {
    v4 = 2;
    goto LABEL_17;
  }
  if ( v17 < 4 )
  {
    v4 = 3;
LABEL_16:
    v9 = 0;
    goto LABEL_17;
  }
  if ( (_BYTE)v16 != 1 )
  {
    v6 = (unsigned __int8)v16;
    v4 = 4;
    goto LABEL_16;
  }
  PopAcquirePolicyLock();
  v5 = BYTE1(v16) != 0;
  if ( PopUsb4DisplayPresent == (BYTE1(v16) != 0) )
  {
    PopReleasePolicyLock();
  }
  else
  {
    v10 = PopConsoleExternalDisplayConnected;
    PopUsb4DisplayPresent = BYTE1(v16) != 0;
    PopQueueWorkItem((__int64)&PopUsb4DisplayPresenceUpdatedWorkItem, DelayedWorkQueue);
    PopReleasePolicyLock();
    v13 = 2;
    if ( v5 )
    {
      v12 = 3LL;
      if ( v10 )
      {
        v13 = 3;
      }
    }
    LOBYTE(v11) = v13;
    LOBYTE(v12) = v5;
    PopDiagTraceExternalDisplayState(v12, v11);
  }
LABEL_17:
  if ( (unsigned int)dword_140E07710 > 5 && tlgKeywordOn((__int64)&dword_140E07710, 0x400000000000LL) )
  {
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v42 = 0;
    v45 = 0;
    v48 = 0;
    v51 = 0;
    v25 = &v17;
    v28 = &v16;
    v31 = &v19;
    v34 = &v20;
    v37 = &v15;
    v40 = &v21;
    v43 = &v22;
    v46 = &v18;
    v49 = &v23;
    v17 = v9;
    v26 = 4;
    v16 = v4;
    v29 = 4;
    v19 = v7;
    v32 = 4;
    v20 = 4;
    v35 = 4;
    v15 = v5;
    v38 = 1;
    v21 = v6;
    v41 = 4;
    v22 = 1;
    v44 = 4;
    v47 = 4;
    v23 = 0x1000000LL;
    v50 = 8;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E07710,
      (unsigned __int8 *)&byte_14004C357,
      0LL,
      0LL,
      0xBu,
      &v24);
  }
  return v9;
}
