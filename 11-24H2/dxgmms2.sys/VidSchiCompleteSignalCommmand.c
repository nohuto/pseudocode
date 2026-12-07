/*
 * XREFs of VidSchiCompleteSignalCommmand
 * Callers:
 *     VidSchiProcessCrossAdapterSignaledSyncObjects
 *     VidSchiSubmitSignalCommand
 * Callees:
 *     ??1TraceDxgkSignalSynchronizationObjectArrays@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer
 *     memset
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 */

void __fastcall VidSchiCompleteSignalCommmand(HwQueueStagingList *a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  __int64 v5; // rdx
  _QWORD *v7; // r15
  __int64 v9; // rcx
  unsigned int v10; // edi
  int *v11; // rsi
  int v12; // eax
  unsigned __int64 v13; // r14
  _BYTE *Pool2; // rax
  unsigned int i; // r14d
  unsigned __int64 v16; // r8
  _BYTE *v17; // rax
  _BYTE *v18; // rcx
  _QWORD *v19; // r14
  __int64 v20; // r11
  bool v21; // zf
  __int64 v22; // r10
  __int64 v23; // r9
  _QWORD *v24; // r8
  char *v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // r8
  __int64 v29; // rax
  _KEVENT *v30; // rcx
  unsigned __int64 v31; // [rsp+68h] [rbp-A0h]
  __int64 v32; // [rsp+70h] [rbp-98h]
  _BYTE *v33; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v34[16]; // [rsp+80h] [rbp-88h] BYREF
  int v35; // [rsp+90h] [rbp-78h]
  _BYTE *v36; // [rsp+98h] [rbp-70h]
  _BYTE *v37; // [rsp+A0h] [rbp-68h]
  _BYTE v38[8]; // [rsp+A8h] [rbp-60h] BYREF
  int v39; // [rsp+B0h] [rbp-58h]
  _BYTE *v40; // [rsp+B8h] [rbp-50h]
  _BYTE *v41; // [rsp+C0h] [rbp-48h]
  _BYTE v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int v43; // [rsp+D8h] [rbp-30h]
  _BYTE *v44; // [rsp+E0h] [rbp-28h]

  v3 = *(_QWORD *)(a2 + 88);
  v5 = *(_QWORD *)(a2 + 1272);
  v7 = *(_QWORD **)(v3 + 104);
  if ( v5 )
  {
    *(_QWORD *)(v5 + 1280) = *(_QWORD *)(a2 + 1280);
    goto LABEL_3;
  }
  if ( *(_QWORD *)(a2 + 1280) )
  {
LABEL_3:
    v9 = *(_QWORD *)(a2 + 1280);
    if ( v9 )
    {
      *(_QWORD *)(v9 + 1272) = *(_QWORD *)(a2 + 1272);
    }
    v10 = 0;
    v11 = (int *)(a2 + 752);
    *(_QWORD *)(a2 + 1272) = 0LL;
    *(_QWORD *)(a2 + 1280) = 0LL;
    goto LABEL_6;
  }
  v11 = (int *)(a2 + 752);
  v10 = 0;
  if ( Microsoft_Windows_DxgKrnlEnableBits < 0 )
  {
    v13 = *(unsigned int *)(a2 + 756);
    v33 = 0LL;
    v35 = 0;
    v37 = 0LL;
    v39 = 0;
    v41 = 0LL;
    v43 = 0;
    if ( (unsigned int)v13 <= 2 )
    {
      Pool2 = v34;
      v33 = v34;
      if ( (_DWORD)v13 )
      {
        memset(v34, 0, 8 * v13);
        Pool2 = v33;
      }
    }
    else
    {
      v32 = (unsigned int)v13;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v13 < 8 )
      {
        v36 = 0LL;
        v16 = (unsigned int)v13;
        v31 = (unsigned int)v13;
        goto LABEL_41;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v13, '8aiV');
      v33 = Pool2;
    }
    v35 = v13;
    v32 = v13;
    v16 = v13;
    v31 = v13;
    v36 = Pool2;
    if ( (unsigned int)v13 <= 2 )
    {
      v17 = v38;
      v37 = v38;
      if ( (_DWORD)v13 )
      {
        memset(v38, 0, 4 * v13);
        v17 = v37;
        v16 = v13;
      }
      goto LABEL_27;
    }
LABEL_41:
    if ( 0xFFFFFFFFFFFFFFFFuLL / v16 < 4 )
    {
      v40 = 0LL;
      v18 = 0LL;
      goto LABEL_31;
    }
    v17 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v16, '8aiV');
    v16 = v31;
    v37 = v17;
LABEL_27:
    v39 = v13;
    v40 = v17;
    if ( (unsigned int)v13 > 2 )
    {
      if ( 0xFFFFFFFFFFFFFFFFuLL / v16 < 8 )
      {
        v18 = 0LL;
        goto LABEL_31;
      }
      v18 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v16, '8aiV');
      v41 = v18;
    }
    else
    {
      v18 = v42;
      v41 = v42;
      if ( (_DWORD)v13 )
      {
        memset(v42, 0, 8 * v16);
        v18 = v41;
      }
    }
    v43 = v13;
LABEL_31:
    v44 = v18;
    if ( v40 && v36 && v18 )
    {
      v21 = (_DWORD)v13 == 0;
      v19 = (_QWORD *)(a2 + 1016);
      if ( !v21 )
      {
        v22 = v32;
        v20 = a2 + 760;
        if ( a2 == -1016 )
        {
          v27 = 0LL;
          v28 = 0LL;
          do
          {
            v29 = *(_QWORD *)(v27 + v20);
            v27 += 8LL;
            v28 += 4LL;
            *(_QWORD *)&v36[v27 - 8] = *(_QWORD *)(v29 + 16);
            *(_DWORD *)&v40[v28 - 4] = *(unsigned __int8 *)(*(_QWORD *)(v27 - 264) + 29LL);
            *(_QWORD *)&v44[v27 - 8] = 0LL;
            --v22;
          }
          while ( v22 );
          v18 = v44;
        }
        else
        {
          v23 = 0LL;
          v24 = (_QWORD *)(a2 + 760);
          do
          {
            v23 += 4LL;
            v25 = (char *)v24 - v20;
            *(_QWORD *)&v36[(_QWORD)v25] = *(_QWORD *)(*v24 + 16LL);
            *(_DWORD *)&v40[v23 - 4] = *(unsigned __int8 *)(*v24 + 29LL);
            v26 = v24[32];
            ++v24;
            *(_QWORD *)&v44[(_QWORD)v25] = v26;
            --v22;
          }
          while ( v22 );
          v18 = v44;
        }
        goto LABEL_36;
      }
    }
    else
    {
      v19 = (_QWORD *)(a2 + 1016);
    }
    v20 = a2 + 760;
LABEL_36:
    if ( v36 && v40 && v18 && Microsoft_Windows_DxgKrnlEnableBits < 0 )
    {
      McTemplateK0qPR0PR0XR0TR0qpp_EtwWriteTransfer(
        (__int64)v18,
        (__int64)v36,
        (__int64)v40,
        *(_DWORD *)(a2 + 756),
        v20,
        (__int64)v36,
        (__int64)v18,
        (__int64)v40,
        *v11,
        *v19,
        *v19);
    }
    TraceDxgkSignalSynchronizationObjectArrays::~TraceDxgkSignalSynchronizationObjectArrays((TraceDxgkSignalSynchronizationObjectArrays *)&v33);
  }
  if ( (*v11 & 2) != 0 )
  {
    v30 = *(_KEVENT **)(a2 + 1016);
    if ( (*v11 & 8) != 0 )
    {
      ((void (__fastcall *)(_KEVENT *, _QWORD))DxgCoreInterface[72])(v30, 0LL);
    }
    else
    {
      KeSetEvent(v30, 0, 0);
      ObfDereferenceObject(*(PVOID *)(a2 + 1016));
    }
    *(_QWORD *)(a2 + 1016) = 0LL;
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(a2 + 756); ++i )
    {
      VidSchiCompleteSignalSyncObject(
        a1,
        *(_QWORD *)(a2 + 8LL * i + 760),
        (*v11 & 4) != 0,
        (__int64 *)(a2 + 1016 + 8LL * i),
        a3);
    }
  }
LABEL_6:
  v12 = *v11;
  *(_DWORD *)(a2 + 80) |= 4u;
  if ( (v12 & 2) == 0 && *(_DWORD *)(a2 + 756) )
  {
    do
    {
      VidSchiReleaseSyncObjectReference(*(PVOID *)(a2 + 8LL * v10++ + 760));
    }
    while ( v10 < *(_DWORD *)(a2 + 756) );
  }
  VidSchiCheckPendingDeviceCommand(v7);
}
