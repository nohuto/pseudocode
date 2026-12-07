/*
 * XREFs of PfSnPopulateReadList
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     NtClose
 *     NtCreateEvent
 *     ObfDereferenceObject
 *     PfpOpenHandleClose
 *     PfSnCleanupPrefetchSectionInfo
 *     PfSnGetSectionObject
 *     PsSetCurrentThreadPrefetching
 *     RtlInitUnicodeString
 *     wcsncmp
 */

void __fastcall PfSnPopulateReadList(__int64 a1)
{
  __int64 v1; // rdi
  _QWORD *Pool2; // r12
  __int64 v3; // r15
  unsigned __int32 v4; // r14d
  __int64 *v5; // rsi
  _KPROCESS *v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v8; // eax
  unsigned int *v9; // rax
  unsigned int v10; // r13d
  int v11; // ebx
  char *v12; // rdx
  char *v13; // rcx
  char *v14; // r9
  unsigned int v15; // ebx
  char *v16; // rdi
  unsigned int v17; // edx
  int v18; // ecx
  bool v19; // zf
  __int64 *v20; // r15
  __int64 v21; // rsi
  const wchar_t *v22; // r14
  int v23; // r15d
  __int64 v24; // rdx
  unsigned int v25; // r9d
  BOOL v26; // r11d
  __int64 v27; // rcx
  unsigned int v28; // r10d
  int v29; // eax
  __int64 v30; // r8
  __int64 v31; // rdx
  char *v32; // r10
  bool v33; // di
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rdi
  int v37; // eax
  int v38; // ecx
  int v39; // eax
  char v40; // [rsp+58h] [rbp-B0h] BYREF
  bool v41; // [rsp+59h] [rbp-AFh]
  unsigned int v42; // [rsp+5Ch] [rbp-ACh]
  __int64 v43; // [rsp+60h] [rbp-A8h]
  char *v44; // [rsp+68h] [rbp-A0h]
  char *i; // [rsp+70h] [rbp-98h]
  __int64 v46; // [rsp+78h] [rbp-90h]
  __int64 *v47; // [rsp+80h] [rbp-88h]
  int v48; // [rsp+88h] [rbp-80h]
  int v49; // [rsp+8Ch] [rbp-7Ch]
  __int64 v50; // [rsp+90h] [rbp-78h] BYREF
  HANDLE EventHandle; // [rsp+98h] [rbp-70h] BYREF
  __int64 v52; // [rsp+A0h] [rbp-68h]
  char *v53; // [rsp+A8h] [rbp-60h]
  __int64 v54; // [rsp+B0h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-50h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+C8h] [rbp-40h] BYREF
  _OWORD v57[3]; // [rsp+F8h] [rbp-10h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  Pool2 = 0LL;
  memset(v57, 0, sizeof(v57));
  v3 = a1;
  v43 = a1;
  v4 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  v5 = *(__int64 **)(v1 + 8);
  v6 = *(_KPROCESS **)(v1 + 16);
  *(&ObjectAttributes.Attributes + 1) = 0;
  v46 = v1;
  v47 = v5;
  v40 = 0;
  EventHandle = 0LL;
  KiStackAttachProcess(v6, 0, (__int64)v57);
  PsSetCurrentThreadPrefetching(1u);
  CurrentThread = KeGetCurrentThread();
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
  --CurrentThread->KernelApcDisable;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v8 < 0 )
  {
    goto LABEL_35;
  }
  v9 = (unsigned int *)*v5;
  v10 = *(_DWORD *)(v3 + 40);
  v50 = 0LL;
  v11 = *((_DWORD *)v5 + 25) & 7;
  v12 = (char *)v9 + v9[21];
  v13 = (char *)v9 + v9[23];
  v14 = (char *)v9 + v9[25];
  v44 = v12;
  v54 = v5[8];
  v52 = v5[9];
  v15 = v5[12] & 7 | (8 * (v11 | 8));
  v53 = v13;
  for ( i = v14; ; v14 = i )
  {
    while ( 1 )
    {
      v4 = _InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 28), 1u);
      v42 = v4;
      if ( v4 >= *(_DWORD *)(v1 + 32) )
      {
        goto LABEL_36;
      }
      v16 = &v12[32 * v4];
      v17 = *((_DWORD *)v16 + 5);
      if ( (v17 & 1) == 0 )
      {
        break;
      }
LABEL_43:
      if ( v40 )
      {
        v36 = v5[7] + 56LL * v4;
        v37 = *(_DWORD *)(v36 + 48);
        if ( (v37 & 1) != 0 )
        {
          ObfDereferenceObject(*(PVOID *)(v36 + 32));
          *(_DWORD *)(v36 + 48) &= ~1u;
          v37 = *(_DWORD *)(v36 + 48);
          *(_QWORD *)(v36 + 32) = 0LL;
        }
        if ( (v37 & 2) != 0 )
        {
          ObfDereferenceObject(*(PVOID *)(v36 + 40));
          *(_DWORD *)(v36 + 48) &= ~2u;
          v37 = *(_DWORD *)(v36 + 48);
          *(_QWORD *)(v36 + 40) = 0LL;
        }
        if ( (v37 & 4) != 0 )
        {
          PfpOpenHandleClose(v36, v5[1]);
          *(_OWORD *)v36 = 0LL;
          *(_OWORD *)(v36 + 16) = 0LL;
          *(_QWORD *)(v36 + 24) |= 0x200000000uLL;
          *(_DWORD *)(v36 + 48) &= ~4u;
        }
        v40 = 0;
      }
      v1 = v46;
      v12 = v44;
      v14 = i;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
        v12 = v44;
        v14 = i;
        Pool2 = 0LL;
      }
    }
    v18 = *(_DWORD *)(v3 + 44) & 1;
    v41 = 0;
    v49 = v18;
    if ( v18 )
    {
      v19 = ((unsigned __int8)v10 & BYTE1(v17) & 0x7F) == 0;
    }
    else
    {
      v19 = !_BitScanForward((unsigned int *)&v38, (v17 >> 8) & 0x7F);
      if ( v19 )
      {
        v38 = 7;
      }
      v39 = v10 & (1 << v38);
      v48 = v38;
      v41 = v39 != 0;
      if ( ((unsigned __int8)v10 & (unsigned __int8)(v17 >> 1) & 0x7F) != 0 )
      {
        goto LABEL_8;
      }
      v41 = v39 != 0;
      v19 = v39 == 0;
    }
    if ( v19 )
    {
      goto LABEL_43;
    }
LABEL_8:
    v20 = v5 + 5;
    v21 = v5[5];
    v22 = (const wchar_t *)&v14[*((unsigned int *)v16 + 3)];
    while ( 1 )
    {
      if ( (__int64 *)v21 == v20 )
      {
        goto LABEL_41;
      }
      if ( !wcsncmp(v22, *(const wchar_t **)(v21 + 16), *(unsigned int *)(v21 + 24))
        && v22[*(unsigned int *)(v21 + 24)] == 92 )
      {
        break;
      }
      v21 = *(_QWORD *)v21;
    }
    if ( !v21 )
    {
LABEL_41:
      v5 = v47;
      v4 = v42;
LABEL_42:
      v3 = v43;
      goto LABEL_43;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(8 * *((_DWORD *)v16 + 2) + 24), 'LPcC');
    if ( !Pool2 )
    {
      break;
    }
    v23 = v49;
    *Pool2 = 0LL;
    *((_DWORD *)Pool2 + 2) = 0;
    *((_DWORD *)Pool2 + 3) = v23;
    RtlInitUnicodeString(&DestinationString, &v22[*(unsigned int *)(v21 + 24) + 1]);
    v4 = v42;
    v24 = v21;
    v5 = v47;
    if ( (int)PfSnGetSectionObject(
                v47,
                v24,
                (__int64)&DestinationString,
                (__int64)v16,
                v10,
                v42,
                v23,
                EventHandle,
                &v50,
                &v40) < 0 )
    {
      goto LABEL_42;
    }
    v25 = 0;
    v26 = 1;
    if ( v41 )
    {
      v25 = 1;
      Pool2[(unsigned int)(*((_DWORD *)Pool2 + 2))++ + 2] = 0LL;
      v26 = *(_QWORD *)(*(_QWORD *)(v50 + 40) + 16LL) != 0LL;
    }
    v27 = *(int *)v16;
    v28 = 0;
    v29 = v27 + *((_DWORD *)v16 + 1);
    v42 = 0;
    v30 = v29;
    v31 = v27;
    if ( v27 < v29 )
    {
      v32 = v53;
      v33 = v41;
      while ( 1 )
      {
        v34 = *(_DWORD *)&v32[8 * v31 + 4];
        if ( (v34 & 1) == 0 )
        {
          if ( (v34 & 8) != 0 && !v26 )
          {
LABEL_24:
            if ( *(_DWORD *)&v32[8 * v31] || !v33 )
            {
              Pool2[(unsigned int)(*((_DWORD *)Pool2 + 2))++ + 2] = (unsigned __int64)*(unsigned int *)&v32[8 * v31] << 9;
              ++v25;
            }
            else
            {
              v42 = 1;
            }
            goto LABEL_26;
          }
          if ( _bittest((const int *)&v10, (v34 >> 4) & 7) )
          {
            if ( v23 )
            {
              if ( (v34 & 2) != 0 )
              {
                goto LABEL_24;
              }
            }
            else if ( (v34 & 4) != 0 )
            {
              goto LABEL_24;
            }
          }
        }
LABEL_26:
        if ( ++v31 >= v30 )
        {
          v28 = v42;
          break;
        }
      }
    }
    if ( *((_DWORD *)Pool2 + 2) == 1 && v41 && v26 && !v28 )
    {
      goto LABEL_42;
    }
    v1 = v46;
    Pool2[2] |= v15;
    *Pool2 = v50;
    v35 = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 24), 1u);
    *(_QWORD *)(v54 + 8 * v35) = Pool2;
    Pool2 = 0LL;
    _InterlockedAdd((volatile signed __int32 *)(v1 + 36), v25);
    if ( v40 )
    {
      *(_DWORD *)(v52 + 4 * v35) = v4;
      v40 = 0;
    }
    else
    {
      *(_DWORD *)(v52 + 4 * v35) = -1;
    }
    v3 = v43;
    v12 = v44;
  }
  v4 = v42;
  v8 = STATUS_INSUFFICIENT_RESOURCES;
  v1 = v46;
  v5 = v47;
LABEL_35:
  *(_DWORD *)(v1 + 40) = v8;
LABEL_36:
  if ( v40 )
  {
    PfSnCleanupPrefetchSectionInfo(v5[7] + 56LL * v4, (__int64)v5, 1);
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  PsSetCurrentThreadPrefetching(0);
  KiUnstackDetachProcess((__int64)v57, 0);
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)v1);
}
