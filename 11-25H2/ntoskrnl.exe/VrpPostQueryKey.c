/*
 * XREFs of VrpPostQueryKey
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
 *     VrpOutputBufferParameter
 *     VrpUpdateKeyInformation
 */

__int64 __fastcall VrpPostQueryKey(__int64 a1)
{
  __m128i *v2; // r12
  void *v3; // rsi
  __int64 v4; // r13
  KPROCESSOR_MODE PreviousMode; // al
  int v6; // ebx
  unsigned int *v7; // rdi
  char v8; // r15
  unsigned int v9; // eax
  __int64 *v10; // rcx
  int v11; // edx
  int v13; // eax
  const void **v14; // rdx
  PVOID Pool2; // rax
  unsigned int *v16; // rbx
  unsigned int v17; // r8d
  unsigned int *v18; // rax
  int v19; // eax
  __int64 *v20; // rax
  unsigned int v21; // ecx
  __int64 *m128i_i64; // rax
  unsigned int v23; // ecx
  int v24; // [rsp+30h] [rbp-79h] BYREF
  int updated; // [rsp+34h] [rbp-75h] BYREF
  unsigned int v26; // [rsp+38h] [rbp-71h] BYREF
  void *v27; // [rsp+40h] [rbp-69h] BYREF
  unsigned int *v28; // [rsp+48h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-59h] BYREF
  GUID ActivityId; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-39h] BYREF
  char *v32; // [rsp+80h] [rbp-29h]
  int v33; // [rsp+88h] [rbp-21h]
  int v34; // [rsp+8Ch] [rbp-1Dh]
  __int64 *v35; // [rsp+90h] [rbp-19h]
  __int64 v36; // [rsp+98h] [rbp-11h]
  _QWORD *v37; // [rsp+A0h] [rbp-9h]
  __int64 v38; // [rsp+A8h] [rbp-1h] BYREF
  unsigned int *v39; // [rsp+B0h] [rbp+7h]
  _QWORD v40[3]; // [rsp+B8h] [rbp+Fh] BYREF

  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v2 = *(__m128i **)(a1 + 40);
  v3 = 0LL;
  v4 = *(_QWORD *)(a1 + 16);
  PreviousMode = ExGetPreviousMode();
  v6 = *(_DWORD *)(a1 + 8);
  v7 = 0LL;
  v8 = PreviousMode;
  if ( v6 < 0 && v6 != -1073741789 && v6 != -2147483643 )
  {
    goto LABEL_31;
  }
  v9 = *(_DWORD *)(v4 + 8);
  v10 = &EmptyUnicodeString;
  if ( v9 > 8 )
  {
    goto LABEL_4;
  }
  v11 = 283;
  if ( !_bittest(&v11, v9) )
  {
    goto LABEL_4;
  }
  if ( (unsigned int)dword_140E0A6B0 > 5 )
  {
    v24 = *(_DWORD *)(v4 + 8);
    v35 = (__int64 *)&v24;
    m128i_i64 = v2[1].m128i_i64;
    v36 = 4LL;
    if ( !v2[1].m128i_i64[1] )
    {
      m128i_i64 = &EmptyUnicodeString;
    }
    v23 = *(unsigned __int16 *)m128i_i64;
    v39 = (unsigned int *)m128i_i64[1];
    v37 = v40;
    v40[0] = v23;
    v38 = 2LL;
    tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, &dword_14005AFDC, &ActivityId, 0LL, 5, &UserData);
    v10 = &EmptyUnicodeString;
  }
  if ( (v2[2].m128i_i32[1] & 0x20000000) == 0 )
  {
    v13 = *(_DWORD *)(v4 + 8);
    if ( v13 != 3 && v13 != 8 )
    {
LABEL_4:
      if ( v6 >= 0 )
      {
        goto LABEL_5;
      }
LABEL_32:
      if ( v6 == -1073740541 )
      {
        goto LABEL_5;
      }
      goto LABEL_33;
    }
  }
  v14 = (const void **)(v4 + 16);
  Pool2 = 0LL;
  v16 = (unsigned int *)(v4 + 24);
  if ( v8 == 1 )
  {
    if ( *v16 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *v16, 'geRV');
      if ( !Pool2 )
      {
        v6 = -1073741670;
        v10 = &EmptyUnicodeString;
        goto LABEL_33;
      }
      v14 = (const void **)(v4 + 16);
    }
    v3 = Pool2;
  }
  else
  {
    v3 = *(void **)(v4 + 16);
  }
  v17 = *v16;
  v27 = v3;
  v6 = VrpOutputBufferParameter(v8, v3, v17, v14);
  if ( v6 < 0 )
  {
LABEL_31:
    v10 = &EmptyUnicodeString;
    goto LABEL_32;
  }
  v18 = *(unsigned int **)(v4 + 32);
  if ( v8 == 1 )
  {
    v18 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'geRV');
    if ( !v18 )
    {
      v6 = -1073741670;
      v10 = &EmptyUnicodeString;
LABEL_33:
      if ( (unsigned int)dword_140E0A6B0 > 2 )
      {
        if ( v2[1].m128i_i64[1] )
        {
          v10 = v2[1].m128i_i64;
        }
        v36 = 2LL;
        v35 = &v38;
        v37 = (_QWORD *)v10[1];
        v38 = *(unsigned __int16 *)v10;
        v39 = &v26;
        v26 = v6;
        v40[0] = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(&dword_140E0A6B0, &dword_14005B044, &ActivityId, 0LL, 5, &UserData);
      }
      goto LABEL_5;
    }
  }
  v28 = v18;
  v7 = v18;
  v6 = VrpOutputBufferParameter(v8, v18, 4u, (const void **)(v4 + 32));
  if ( v6 < 0 )
  {
    goto LABEL_31;
  }
  updated = VrpUpdateKeyInformation(
              *(_DWORD *)(v4 + 8),
              (int *)v3,
              *(_DWORD *)(v4 + 24),
              v7,
              v2 + 1,
              v2[2].m128i_u32[1]);
  v6 = updated;
  if ( updated < 0 && updated != -2147483643 && updated != -1073741789 )
  {
    goto LABEL_31;
  }
  v19 = VrpOutputBufferParameter(v8, *(void **)(v4 + 16), *(_DWORD *)(v4 + 24), (const void **)&v27);
  if ( v19 < 0 || (v19 = VrpOutputBufferParameter(v8, *(void **)(v4 + 32), 4u, (const void **)&v28), v19 < 0) )
  {
    v6 = v19;
    goto LABEL_31;
  }
  *(_DWORD *)(a1 + 24) = v6;
  v6 = -1073740541;
  if ( (unsigned int)dword_140E0A6B0 > 5 )
  {
    v20 = v2[1].m128i_i64;
    if ( !v2[1].m128i_i64[1] )
    {
      v20 = &EmptyUnicodeString;
    }
    v21 = *(unsigned __int16 *)v20;
    v37 = (_QWORD *)v20[1];
    v24 = *(_DWORD *)(v4 + 8);
    v39 = (unsigned int *)&v24;
    v40[1] = &updated;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_140E0A6B8;
    v38 = v21;
    v35 = &v38;
    v36 = 2LL;
    v40[0] = 4LL;
    v40[2] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)off_140E0A6B8;
    v32 = byte_14005AC95;
    UserData.Reserved = 2;
    v33 = 83;
    v34 = 1;
    v26 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EtwWriteTransfer(qword_140E0A6D0, &EventDescriptor, &ActivityId, 0LL, 6u, &UserData);
    v3 = v27;
    v7 = v28;
  }
LABEL_5:
  if ( v8 == 1 )
  {
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'geRV');
    }
    if ( v7 )
    {
      ExFreePoolWithTag(v7, 'geRV');
    }
  }
  return (unsigned int)v6;
}
