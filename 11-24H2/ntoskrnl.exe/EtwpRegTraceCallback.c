/*
 * XREFs of EtwpRegTraceCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CmCallbackGetKeyObjectID
 *     EtwpCapturePreviousRegistryData
 *     EtwpCaptureRegistryData
 *     EtwWrite
 *     ExFreePoolWithTag
 */

__int64 __fastcall EtwpRegTraceCallback(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r15
  _DWORD *v5; // rsi
  unsigned __int16 *v6; // r11
  __int64 v8; // rbx
  unsigned __int16 **v9; // rax
  int v10; // r13d
  int v11; // r8d
  int v12; // edi
  int v13; // r10d
  int v14; // r14d
  int v15; // r12d
  int v16; // edx
  unsigned int v17; // r9d
  __int64 **v18; // rax
  __int64 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  ULONG v25; // r9d
  ULONGLONG v26; // rdx
  ULONG v27; // r8d
  __int64 v28; // rax
  __int64 v29; // rax
  ULONG v30; // edx
  __int64 v31; // rax
  struct _EVENT_DATA_DESCRIPTOR *v32; // rcx
  __int64 v33; // rdx
  PVOID v34; // rax
  unsigned int *v35; // rax
  unsigned int v36; // r8d
  __int64 v37; // rdx
  unsigned int v38; // r8d
  __int64 v39; // rdx
  unsigned int v40; // r8d
  __int64 v41; // rdx
  unsigned int v42; // r8d
  unsigned __int16 v43; // ax
  __int64 v44; // rdx
  unsigned int v45; // r8d
  EVENT_DESCRIPTOR v46; // xmm0
  ULONG v47; // edx
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  struct _EVENT_DATA_DESCRIPTOR *v51; // rcx
  __int64 v52; // rax
  PVOID *v53; // rax
  __int64 v54; // rax
  unsigned __int16 v55; // ax
  ULONGLONG Buffer; // rdx
  ULONG Length; // r8d
  __int64 v58; // rax
  unsigned __int16 v59; // ax
  unsigned int v60; // ecx
  unsigned __int16 v61; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v62; // [rsp+34h] [rbp-CCh]
  int v63; // [rsp+38h] [rbp-C8h]
  int v64; // [rsp+3Ch] [rbp-C4h]
  int v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+44h] [rbp-BCh]
  unsigned __int16 v67; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v68; // [rsp+4Ch] [rbp-B4h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  int v70; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v71; // [rsp+60h] [rbp-A0h]
  int v72; // [rsp+68h] [rbp-98h] BYREF
  PVOID P; // [rsp+70h] [rbp-90h] BYREF
  int v74; // [rsp+78h] [rbp-88h] BYREF
  int v75; // [rsp+7Ch] [rbp-84h] BYREF
  unsigned int v76; // [rsp+80h] [rbp-80h] BYREF
  PVOID v77; // [rsp+88h] [rbp-78h] BYREF
  PCUNICODE_STRING ObjectName; // [rsp+90h] [rbp-70h] BYREF
  PCUNICODE_STRING v79; // [rsp+98h] [rbp-68h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v82[2]; // [rsp+C0h] [rbp-40h] BYREF
  char v83; // [rsp+D0h] [rbp-30h] BYREF

  v3 = 0;
  v79 = 0LL;
  ObjectName = 0LL;
  v71 = 0LL;
  v5 = 0LL;
  v72 = 0;
  v6 = 0LL;
  v74 = 0;
  v70 = 0;
  v68 = 0;
  Object = 0LL;
  v77 = 0LL;
  P = 0LL;
  v76 = 0;
  v75 = 0;
  v62 = 0;
  v61 = 0;
  v67 = 0;
  EventDescriptor = 0LL;
  switch ( 0x140000000uLL )
  {
    case 0uLL:
      if ( (EtwpRegTraceOptions & 4) != 0 )
      {
        EtwpCapturePreviousRegistryData(a3);
      }
      return 0LL;
    case 0xDuLL:
      v8 = 1LL;
      Object = *(PVOID *)a3;
      v10 = 0;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_CLOSE_KEY;
      goto LABEL_51;
    case 0xEuLL:
      v53 = *(PVOID **)(a3 + 16);
      v10 = 0;
      v8 = a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_DELETE_KEY;
      Object = *v53;
      goto LABEL_51;
    case 0xFuLL:
      v8 = a3;
      v44 = *(_QWORD *)(a3 + 16);
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_SET_VALUE_KEY;
      v6 = *(unsigned __int16 **)(v44 + 8);
      v70 = *(_DWORD *)(v44 + 20);
      Object = *(PVOID *)a3;
      v45 = *(_DWORD *)(v44 + 32);
      v68 = v45;
      v71 = v6;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v55 = EtwpCaptureRegistryData(&P, *(const void **)(v44 + 24), v45);
        v6 = v71;
        v62 = v55;
        v61 = v55;
      }
      v5 = *(_DWORD **)(a3 + 32);
      v13 = 64;
      v66 = 128;
      v11 = 0;
      v12 = 0;
      v10 = 1;
      v15 = 32;
      v14 = 16;
      goto LABEL_9;
    case 0x10uLL:
      v52 = *(_QWORD *)(a3 + 16);
      v10 = 1;
      v8 = a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_DELETE_VALUE_KEY;
      v6 = *(unsigned __int16 **)(v52 + 8);
      Object = *(PVOID *)a3;
      v71 = v6;
      goto LABEL_51;
    case 0x11uLL:
      v37 = *(_QWORD *)(a3 + 16);
      Object = *(PVOID *)a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_SET_INFORMATION_KEY;
      v70 = *(_DWORD *)(v37 + 8);
      v38 = *(_DWORD *)(v37 + 24);
      goto LABEL_48;
    case 0x13uLL:
      v8 = a3;
      v39 = *(_QWORD *)(a3 + 16);
      Object = *(PVOID *)a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_ENUMERATE_KEY;
      v72 = *(_DWORD *)(v39 + 8);
      v70 = *(_DWORD *)(v39 + 12);
      v40 = **(_DWORD **)(v39 + 32);
      v68 = v40;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v62 = EtwpCaptureRegistryData(&P, *(const void **)(v39 + 16), v40);
        v6 = 0LL;
        v61 = v62;
      }
      goto LABEL_53;
    case 0x14uLL:
      v8 = a3;
      v41 = *(_QWORD *)(a3 + 16);
      Object = *(PVOID *)a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_ENUMERATE_VALUE_KEY;
      v72 = *(_DWORD *)(v41 + 8);
      v70 = *(_DWORD *)(v41 + 12);
      v42 = **(_DWORD **)(v41 + 32);
      v68 = v42;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v43 = EtwpCaptureRegistryData(&P, *(const void **)(v41 + 16), v42);
        v13 = 64;
        v62 = v43;
        v61 = v43;
        v6 = 0LL;
        v66 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v15 = 32;
        v16 = 8;
        v14 = 16;
      }
      else
      {
LABEL_53:
        v13 = 64;
        v66 = 0;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v15 = 32;
        v16 = 8;
        v14 = 16;
      }
      goto LABEL_10;
    case 0x15uLL:
      v37 = *(_QWORD *)(a3 + 16);
      Object = *(PVOID *)a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_QUERY_KEY;
      v70 = *(_DWORD *)(v37 + 8);
      v38 = **(_DWORD **)(v37 + 32);
LABEL_48:
      v8 = a3;
      v68 = v38;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v62 = EtwpCaptureRegistryData(&P, *(const void **)(v37 + 16), v38);
        v6 = 0LL;
        v61 = v62;
      }
      v10 = 0;
      goto LABEL_46;
    case 0x16uLL:
      v8 = a3;
      v33 = *(_QWORD *)(a3 + 16);
      v34 = *(PVOID *)a3;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_QUERY_VALUE_KEY;
      v6 = *(unsigned __int16 **)(v33 + 8);
      Object = v34;
      v70 = *(_DWORD *)(v33 + 16);
      v35 = *(unsigned int **)(v33 + 40);
      v71 = v6;
      v36 = *v35;
      v68 = *v35;
      if ( (EtwpRegTraceOptions & 2) != 0 && *(int *)(a3 + 8) >= 0 )
      {
        v59 = EtwpCaptureRegistryData(&P, *(const void **)(v33 + 24), v36);
        v6 = v71;
        v62 = v59;
        v61 = v59;
      }
      v10 = 1;
LABEL_46:
      v13 = 64;
      v11 = 0;
      v12 = 0;
      v15 = 32;
      v14 = 16;
      goto LABEL_8;
    case 0x17uLL:
      v54 = *(_QWORD *)(a3 + 16);
      v15 = 32;
      v8 = a3;
      Object = *(PVOID *)a3;
      v13 = 0;
      v66 = 0;
      v16 = 8;
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_QUERY_MULTIPLE_VALUE_KEY;
      v10 = 0;
      v72 = *(_DWORD *)(v54 + 16);
      v11 = 0;
      v14 = 0;
      v12 = 0;
      v68 = **(_DWORD **)(v54 + 32);
      goto LABEL_10;
    case 0x1AuLL:
      v8 = a3;
      v9 = *(unsigned __int16 ***)(a3 + 16);
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_CREATE_KEY;
      Object = v9[1];
      if ( *(int *)(a3 + 8) < 0 )
      {
        goto LABEL_6;
      }
      v74 = *(_DWORD *)v9[8];
LABEL_5:
      v77 = *(PVOID *)a3;
LABEL_6:
      v6 = *v9;
      v10 = 1;
      v71 = *v9;
      v11 = 2;
      v12 = 4;
      goto LABEL_7;
    case 0x1CuLL:
      v8 = a3;
      v9 = *(unsigned __int16 ***)(a3 + 16);
      EventDescriptor = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_OPEN_KEY;
      Object = v9[1];
      if ( *(int *)(a3 + 8) >= 0 )
      {
        goto LABEL_5;
      }
      goto LABEL_6;
    case 0x1EuLL:
      v46 = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_FLUSH_KEY;
      goto LABEL_65;
    case 0x24uLL:
      v46 = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_QUERY_SECURITY_KEY;
      goto LABEL_65;
    case 0x26uLL:
      v46 = (EVENT_DESCRIPTOR)ETW_REGISTRY_EVENT_SET_SECURITY_KEY;
LABEL_65:
      v10 = 0;
      Object = *(PVOID *)a3;
      v8 = a3;
      EventDescriptor = v46;
LABEL_51:
      v12 = 0;
      v11 = 0;
LABEL_7:
      v13 = 0;
      v14 = 0;
      v15 = 0;
LABEL_8:
      v66 = 0;
LABEL_9:
      v16 = 0;
LABEL_10:
      v63 = v13;
      v65 = v11;
      v64 = v16;
      if ( (EtwpRegTraceOptions & 1) != 0 )
      {
        v3 = 1;
        if ( Object )
        {
          CmCallbackGetKeyObjectID(&EtwpRegTraceCookie, Object, 0LL, &ObjectName);
          v13 = v63;
          v16 = v64;
          v6 = v71;
          v11 = v65;
          v79 = ObjectName;
          v62 = v61;
        }
      }
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&Object;
      if ( v12 )
      {
        v82[1] = 8LL;
        v82[0] = &v77;
        v17 = 3;
        v18 = (__int64 **)&v83;
      }
      else
      {
        v17 = 2;
        v18 = (__int64 **)v82;
      }
      v19 = &EtwpNull;
      if ( v8 != 1 )
      {
        v19 = (__int64 *)(v8 + 8);
      }
      *v18 = v19;
      v18[1] = (__int64 *)4;
      if ( v16 )
      {
        v20 = 2LL * v17++;
        *(&UserData.Ptr + v20) = (ULONGLONG)&v72;
        *((_QWORD *)&UserData.Size + v20) = 4LL;
      }
      if ( v14 )
      {
        v21 = 2LL * v17++;
        *(&UserData.Ptr + v21) = (ULONGLONG)&v70;
        *((_QWORD *)&UserData.Size + v21) = 4LL;
      }
      if ( v11 )
      {
        v22 = 2LL * v17++;
        *(&UserData.Ptr + v22) = (ULONGLONG)&v74;
        *((_QWORD *)&UserData.Size + v22) = 4LL;
      }
      if ( v15 )
      {
        v23 = 2LL * v17++;
        *(&UserData.Ptr + v23) = (ULONGLONG)&v68;
        *((_QWORD *)&UserData.Size + v23) = 4LL;
      }
      if ( v3 )
      {
        if ( v79 )
        {
          Buffer = (ULONGLONG)v79->Buffer;
          if ( Buffer )
          {
            Length = v79->Length;
            if ( (_WORD)Length )
            {
              v58 = 2LL * v17++;
              *(&UserData.Ptr + v58) = Buffer;
              *(&UserData.Size + 2 * v58) = Length;
              *(&UserData.Reserved + 2 * v58) = 0;
            }
          }
        }
      }
      v24 = 2LL * v17;
      v25 = v17 + 1;
      *(&UserData.Ptr + v24) = (ULONGLONG)&EtwpNull;
      *((_QWORD *)&UserData.Size + v24) = 2LL;
      if ( v10 )
      {
        if ( v6 )
        {
          v26 = *((_QWORD *)v6 + 1);
          if ( v26 )
          {
            v27 = *v6;
            if ( (_WORD)v27 )
            {
              v28 = 2LL * v25++;
              *(&UserData.Ptr + v28) = v26;
              *(&UserData.Size + 2 * v28) = v27;
              *(&UserData.Reserved + 2 * v28) = 0;
            }
          }
        }
        v29 = 2LL * v25++;
        *(&UserData.Ptr + v29) = (ULONGLONG)&EtwpNull;
        *((_QWORD *)&UserData.Size + v29) = 2LL;
      }
      if ( v13 )
      {
        v30 = v62;
        v31 = v25++;
        v31 *= 2LL;
        *(&UserData.Ptr + v31) = (ULONGLONG)&v61;
        *((_QWORD *)&UserData.Size + v31) = 2LL;
        if ( (_WORD)v30 )
        {
          v32 = &UserData + v25++;
          v32->Ptr = (ULONGLONG)P;
          v32->Size = v30;
          v32->Reserved = 0;
        }
      }
      if ( v66 )
      {
        if ( v5 )
        {
          v60 = v5[2];
          v76 = v60;
          v75 = v5[1];
          v67 = 2048;
          if ( v60 <= 0x800 )
          {
            v67 = v60;
          }
        }
        v47 = v67;
        v48 = 2LL * v25;
        *(&UserData.Ptr + v48) = (ULONGLONG)&v75;
        *((_QWORD *)&UserData.Size + v48) = 4LL;
        v49 = 2LL * (v25 + 1);
        *(&UserData.Ptr + v49) = (ULONGLONG)&v76;
        *((_QWORD *)&UserData.Size + v49) = 4LL;
        v50 = v25 + 2;
        v25 += 3;
        v50 *= 2LL;
        *(&UserData.Ptr + v50) = (ULONGLONG)&v67;
        *((_QWORD *)&UserData.Size + v50) = 2LL;
        if ( (_WORD)v47 )
        {
          v51 = &UserData + v25++;
          v51->Ptr = (ULONGLONG)(v5 + 3);
          v51->Size = v47;
          v51->Reserved = 0;
        }
      }
      if ( v8 == 1 || *(int *)(v8 + 8) >= 0 )
      {
        EventDescriptor.Level = 2;
      }
      else
      {
        EventDescriptor.Level = 1;
      }
      EtwWrite(EtwpRegTraceHandle, &EventDescriptor, 0LL, v25, &UserData);
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
      break;
    default:
      return 0LL;
  }
  return 0LL;
}
