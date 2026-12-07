/*
 * XREFs of VrpPostEnumerateKey
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwActivityIdControl
 *     EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExGetPreviousMode
 *     memmove
 *     ObOpenObjectByPointer
 *     VrpBuildKeyPath
 *     VrpFindExactNamespaceNode
 *     VrpLockJobContextShared
 *     VrpOutputBufferParameter
 *     VrpUnlockJobContextShared
 *     VrpUpdateKeyInformation
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall VrpPostEnumerateKey(__int64 a1, unsigned __int64 *a2)
{
  __int64 v3; // r15
  __int64 v4; // rsi
  void *v5; // r14
  KPROCESSOR_MODE PreviousMode; // r8
  PVOID v7; // r13
  int v8; // edi
  unsigned int v9; // eax
  PVOID Pool2; // rcx
  void *v11; // rax
  PVOID v12; // rax
  void *v13; // rdx
  KPROCESSOR_MODE v14; // r13
  int v15; // eax
  bool v16; // cc
  int v17; // eax
  _WORD *v18; // r14
  int v19; // eax
  unsigned __int64 v20; // rax
  unsigned __int16 *ExactNamespaceNode; // rax
  __int64 *v22; // r12
  int v24; // ecx
  __int64 v25; // rax
  const wchar_t *v26; // rcx
  unsigned __int16 v27; // ax
  _WORD *v28; // rax
  __int64 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  unsigned int v32; // eax
  PVOID v33; // rcx
  int *v34; // r14
  NTSTATUS Key; // eax
  int v36; // ecx
  unsigned int *v37; // r13
  int updated; // eax
  int v39; // eax
  KPROCESSOR_MODE AccessMode; // [rsp+40h] [rbp-1E8h]
  PVOID v41; // [rsp+48h] [rbp-1E0h]
  int v43; // [rsp+58h] [rbp-1D0h]
  ULONG ResultLength; // [rsp+5Ch] [rbp-1CCh] BYREF
  int v45; // [rsp+60h] [rbp-1C8h] BYREF
  int v46; // [rsp+64h] [rbp-1C4h] BYREF
  PVOID v47; // [rsp+68h] [rbp-1C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-1B8h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-1A8h] BYREF
  __int64 v50; // [rsp+88h] [rbp-1A0h]
  const UNICODE_STRING *v51; // [rsp+90h] [rbp-198h]
  HANDLE KeyHandle; // [rsp+98h] [rbp-190h] BYREF
  PVOID v53; // [rsp+A0h] [rbp-188h]
  PVOID v54; // [rsp+A8h] [rbp-180h]
  PVOID P[2]; // [rsp+B0h] [rbp-178h] BYREF
  __int64 v56; // [rsp+C0h] [rbp-168h]
  __int64 v57; // [rsp+C8h] [rbp-160h]
  unsigned __int64 *v58; // [rsp+D0h] [rbp-158h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-150h] BYREF
  GUID ActivityId; // [rsp+108h] [rbp-120h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+120h] [rbp-108h] BYREF
  __int16 *v62; // [rsp+130h] [rbp-F8h]
  int v63; // [rsp+138h] [rbp-F0h]
  int v64; // [rsp+13Ch] [rbp-ECh]
  int *v65; // [rsp+140h] [rbp-E8h]
  __int64 v66; // [rsp+148h] [rbp-E0h]
  _DWORD *v67; // [rsp+150h] [rbp-D8h]
  __int64 v68; // [rsp+158h] [rbp-D0h]
  __int64 v69; // [rsp+160h] [rbp-C8h]
  _DWORD v70[2]; // [rsp+168h] [rbp-C0h] BYREF
  _DWORD *v71; // [rsp+170h] [rbp-B8h]
  __int64 v72; // [rsp+178h] [rbp-B0h]
  const wchar_t *v73; // [rsp+180h] [rbp-A8h]
  _DWORD v74[2]; // [rsp+188h] [rbp-A0h] BYREF
  int *v75; // [rsp+190h] [rbp-98h]
  __int64 v76; // [rsp+198h] [rbp-90h]
  char v77[32]; // [rsp+1A0h] [rbp-88h] BYREF
  int *v78; // [rsp+1C0h] [rbp-68h]
  __int64 v79; // [rsp+1C8h] [rbp-60h]
  _DWORD *v80; // [rsp+1D0h] [rbp-58h]
  __int64 v81; // [rsp+1D8h] [rbp-50h]
  __int64 v82; // [rsp+1E0h] [rbp-48h]
  _DWORD v83[2]; // [rsp+1E8h] [rbp-40h] BYREF

  v50 = a1;
  v58 = a2;
  *(_OWORD *)P = 0LL;
  EventDescriptor = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v54 = 0LL;
  v43 = 0;
  v3 = *(_QWORD *)(a1 + 40);
  v51 = (const UNICODE_STRING *)v3;
  v56 = v3;
  Handle = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  v57 = v4;
  v5 = 0LL;
  v41 = 0LL;
  v53 = 0LL;
  PreviousMode = ExGetPreviousMode();
  AccessMode = PreviousMode;
  ResultLength = 0;
  v7 = 0LL;
  v47 = 0LL;
  v8 = *(_DWORD *)(a1 + 8);
  KeyHandle = 0LL;
  if ( (unsigned int)dword_140E0A6B0 > 5 )
  {
    v45 = *(_DWORD *)(v4 + 12);
    v78 = &v45;
    v79 = 4LL;
    v29 = (__int64 *)(v3 + 16);
    if ( !*(_QWORD *)(v3 + 24) )
    {
      v29 = &EmptyUnicodeString;
    }
    v30 = *(unsigned __int16 *)v29;
    v31 = v29[1];
    v80 = v83;
    v81 = 2LL;
    v82 = v31;
    v83[0] = v30;
    v83[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, &word_14005ADDE, &ActivityId, 0LL, 5, v77);
    PreviousMode = AccessMode;
  }
  if ( v8 < 0 && v8 != -1073741789 && v8 != -2147483643 )
  {
    goto LABEL_29;
  }
  v9 = *(_DWORD *)(v4 + 24);
  Pool2 = 0LL;
  v8 = 0;
  if ( PreviousMode == 1 )
  {
    if ( v9 && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v9, 'geRV')) == 0LL )
    {
      v8 = -1073741670;
      v11 = 0LL;
    }
    else
    {
      v11 = Pool2;
      v41 = Pool2;
    }
  }
  else
  {
    v11 = *(void **)(v4 + 16);
    v41 = v11;
  }
  if ( v8 < 0 )
  {
    goto LABEL_28;
  }
  v8 = VrpOutputBufferParameter(AccessMode, v11, *(_DWORD *)(v4 + 24), (const void **)(v4 + 16));
  if ( v8 < 0 )
  {
    goto LABEL_28;
  }
  v12 = *(PVOID *)(v4 + 32);
  v8 = 0;
  if ( AccessMode == 1 && (v12 = ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'geRV')) == 0LL )
  {
    v8 = -1073741670;
  }
  else
  {
    v47 = v12;
    v7 = v12;
  }
  if ( v8 < 0 )
  {
    goto LABEL_28;
  }
  v13 = v7;
  v14 = AccessMode;
  v8 = VrpOutputBufferParameter(AccessMode, v13, 4u, (const void **)(v4 + 32));
  if ( v8 < 0 )
  {
    goto LABEL_56;
  }
  if ( AccessMode != 1 || *(int *)(v50 + 8) < 0 )
  {
    goto LABEL_19;
  }
  v15 = *(_DWORD *)(v4 + 12);
  if ( v15 )
  {
    if ( v15 != 1 )
    {
      goto LABEL_19;
    }
    v5 = v41;
    v16 = *((_DWORD *)v41 + 5) <= (unsigned int)(*(_DWORD *)(v4 + 24) - 24);
  }
  else
  {
    v5 = v41;
    v16 = *((_DWORD *)v41 + 3) <= (unsigned int)(*(_DWORD *)(v4 + 24) - 16);
  }
  if ( !v16 )
  {
LABEL_30:
    v22 = &EmptyUnicodeString;
    goto LABEL_31;
  }
LABEL_19:
  v17 = *(_DWORD *)(v50 + 8);
  if ( v17 != -1073741789 && v17 != -2147483643 && *(_DWORD *)(v4 + 12) != 2 )
  {
    v18 = v41;
    goto LABEL_23;
  }
  v8 = ObOpenObjectByPointer(*(PVOID *)v4, 0x240u, 0LL, 0xF003Fu, (POBJECT_TYPE)CmKeyObjectType, AccessMode, &Handle);
  if ( v8 < 0 )
  {
LABEL_56:
    v5 = v41;
    goto LABEL_30;
  }
  v8 = ZwEnumerateKey(Handle, *(_DWORD *)(v4 + 8), KeyBasicInformation, 0LL, 0, &ResultLength);
  if ( (int)(v8 + 0x80000000) >= 0 && v8 != -1073741789 )
  {
    goto LABEL_28;
  }
  v28 = ExAllocatePool2(POOL_FLAG_PAGED, ResultLength, 'geRV');
  v18 = v28;
  if ( !v28 )
  {
    goto LABEL_79;
  }
  v54 = v28;
  v8 = ZwEnumerateKey(Handle, *(_DWORD *)(v4 + 8), KeyBasicInformation, v28, ResultLength, &ResultLength);
  if ( v8 < 0 )
  {
    goto LABEL_28;
  }
LABEL_23:
  v19 = *(_DWORD *)(v4 + 12);
  if ( !v19 || v54 )
  {
    *(_WORD *)&EventDescriptor.Version = v18[6];
    EventDescriptor.Id = *(_WORD *)&EventDescriptor.Version;
    v20 = (unsigned __int64)(v18 + 8);
  }
  else
  {
    if ( v19 != 1 )
    {
      v8 = -1073741811;
      goto LABEL_28;
    }
    *(_WORD *)&EventDescriptor.Version = v18[10];
    EventDescriptor.Id = *(_WORD *)&EventDescriptor.Version;
    v20 = (unsigned __int64)(v18 + 12);
  }
  EventDescriptor.Keyword = v20;
  v8 = VrpBuildKeyPath(v51 + 1, (PCUNICODE_STRING)&EventDescriptor, (PUNICODE_STRING)P);
  if ( v8 < 0 )
  {
LABEL_28:
    v5 = v41;
LABEL_29:
    v14 = AccessMode;
    goto LABEL_30;
  }
  VrpLockJobContextShared((__int64)a2);
  v43 = 1;
  ExactNamespaceNode = VrpFindExactNamespaceNode(a2, (unsigned __int16 *)P, 0LL);
  if ( !ExactNamespaceNode )
  {
    goto LABEL_27;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)(ExactNamespaceNode + 12);
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) < 0 )
  {
    goto LABEL_27;
  }
  VrpUnlockJobContextShared((__int64)a2);
  v43 = 0;
  v32 = *(_DWORD *)(v4 + 24);
  if ( v32 )
  {
    v33 = ExAllocatePool2(POOL_FLAG_PAGED, v32, 'geRV');
    v53 = v33;
    if ( !v33 )
    {
LABEL_79:
      v8 = -1073741670;
      goto LABEL_28;
    }
  }
  else
  {
    v33 = 0LL;
  }
  v34 = (int *)v33;
  Key = ZwQueryKey(KeyHandle, *(KEY_INFORMATION_CLASS *)(v4 + 12), v33, *(_DWORD *)(v4 + 24), (PULONG)v47);
  v8 = Key;
  if ( Key == STATUS_BUFFER_TOO_SMALL )
  {
    v34 = 0LL;
    goto LABEL_90;
  }
  if ( ((Key + 0x80000000) & 0x80000000) == 0 && Key != STATUS_BUFFER_OVERFLOW )
  {
LABEL_27:
    v8 = 0;
    goto LABEL_28;
  }
LABEL_90:
  v36 = *(_DWORD *)(v4 + 12);
  v37 = (unsigned int *)v47;
  if ( v36 != 2 )
  {
    updated = VrpUpdateKeyInformation(v36, v34, *(_DWORD *)(v4 + 24), (unsigned int *)v47, (__m128i *)P, 0);
    v8 = updated;
    if ( updated < 0 && updated != -2147483643 && updated != -1073741789 )
    {
      goto LABEL_28;
    }
  }
  if ( v8 != -2147483643 && v8 != -1073741789 )
  {
    memmove(*(void **)(v4 + 16), v34, *v37);
  }
  v14 = AccessMode;
  v39 = VrpOutputBufferParameter(AccessMode, *(void **)(v4 + 32), 4u, (const void **)&v47);
  v5 = v41;
  v22 = &EmptyUnicodeString;
  if ( v39 >= 0 )
  {
    *(_DWORD *)(v50 + 24) = v8;
    v8 = -1073740541;
  }
  else
  {
    v8 = v39;
  }
LABEL_31:
  if ( v43 )
  {
    VrpUnlockJobContextShared((__int64)a2);
  }
  if ( v8 < 0 && (unsigned int)dword_140E0A6B0 > 2 )
  {
    v46 = *(_DWORD *)(v4 + 12);
    v65 = &v46;
    v66 = 4LL;
    if ( v51[1].Buffer )
    {
      v22 = (__int64 *)&v51[1];
    }
    v24 = *(unsigned __int16 *)v22;
    v25 = v22[1];
    v67 = v70;
    v68 = 2LL;
    v69 = v25;
    v70[0] = v24;
    v70[1] = 0;
    v26 = (const wchar_t *)P[1];
    if ( P[1] )
    {
      v27 = (unsigned __int16)P[0];
    }
    else
    {
      v27 = 0;
      v26 = &cchOriginalDestLength;
    }
    v71 = v74;
    v72 = 2LL;
    v73 = v26;
    v74[0] = v27;
    v74[1] = 0;
    v45 = v8;
    v75 = &v45;
    v76 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 2;
    EventDescriptor.Keyword = 0LL;
    UserData.Ptr = (ULONGLONG)off_140E0A6B8;
    UserData.Size = *(unsigned __int16 *)off_140E0A6B8;
    UserData.Reserved = 2;
    v62 = word_14005AF22;
    v63 = 116;
    v64 = 1;
    EtwWriteTransfer(qword_140E0A6D0, &EventDescriptor, &ActivityId, 0LL, 8u, &UserData);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v53 )
  {
    ExFreePoolWithTag(v53, 'geRV');
  }
  if ( v54 )
  {
    ExFreePoolWithTag(v54, 'geRV');
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'geRV');
  }
  if ( v14 == 1 )
  {
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 'geRV');
    }
    if ( v47 )
    {
      ExFreePoolWithTag(v47, 'geRV');
    }
  }
  return (unsigned int)v8;
}
