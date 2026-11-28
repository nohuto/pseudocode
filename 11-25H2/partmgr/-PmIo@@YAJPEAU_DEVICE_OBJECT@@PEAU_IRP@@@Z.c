/*
 * XREFs of ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003400
 * Callers:
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140003240 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003770 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbp
  __int128 *v4; // rsi
  __int128 v5; // xmm0
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // di
  __int64 v9; // r14
  ULONG64 v10; // rax
  signed __int64 LockArray_high; // rdx
  __int64 v12; // r8
  signed __int64 v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rbx
  int v18; // esi
  char v19; // r14
  unsigned __int64 v20; // r15
  unsigned __int16 i; // dx
  __int64 v22; // rax
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  PEPROCESS RequestorProcess; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  PEPROCESS v29; // r12
  PEPROCESS v30; // rdi
  __int64 v31; // rax
  void (__fastcall *v32)(struct _IRP *, signed __int64, __int64); // rax
  unsigned __int64 v34; // [rsp+80h] [rbp+8h]
  unsigned __int64 v35; // [rsp+80h] [rbp+8h]
  unsigned __int64 v36; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = (__int128 *)*((_QWORD *)a2 + 23);
  v5 = *v4;
  v36 = 0LL;
  *(__int128 *)((char *)v4 - 72) = v5;
  *(__int128 *)((char *)v4 - 56) = v4[1];
  *(__int128 *)((char *)v4 - 40) = v4[2];
  *((_QWORD *)v4 - 3) = *((_QWORD *)v4 + 6);
  *((_BYTE *)v4 - 69) = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *((unsigned int *)v4 + 4);
  *(_QWORD *)(v6 - 16) = PmIoCompletion;
  *(_QWORD *)(v6 - 8) = v7;
  *(_BYTE *)(v6 - 69) = -32;
  v8 = *(_BYTE *)(v2 + 704);
  v9 = *(_QWORD *)(v2 + 720);
  v10 = KeQueryUnbiasedInterruptTimePrecise(&v36);
  *((_QWORD *)v4 + 1) = v10;
  v13 = v10;
  if ( v8 )
  {
    *((_BYTE *)v4 + 1) = 1;
    if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
    {
      LOBYTE(v12) = 0;
      v34 = 1LL;
    }
    else
    {
      *((_BYTE *)v4 + 1) |= 2u;
      LOBYTE(v12) = 1;
      v34 = 0x100000001LL;
    }
    v14 = v34 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 64), v34);
    v15 = 0LL;
    if ( (_DWORD)v14 == 1 || (_BYTE)v12 && HIDWORD(v14) == 1 )
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v16 = *(_QWORD *)(*(_QWORD *)(v9 + 72) + 8 * LockArray_high);
      if ( v16 )
      {
        if ( (_DWORD)v14 == 1 && v13 > *(_QWORD *)(v9 + 80) )
        {
          LockArray_high = v13 + *(_QWORD *)(v16 + 40) - *(_QWORD *)(v9 + 80);
          *(_QWORD *)(v16 + 40) = LockArray_high;
        }
        if ( (_BYTE)v12 && HIDWORD(v14) == 1 && v13 > *(_QWORD *)(v9 + 88) )
        {
          LockArray_high = v13 + *(_QWORD *)(v16 + 104) - *(_QWORD *)(v9 + 88);
          *(_QWORD *)(v16 + 104) = LockArray_high;
        }
      }
      if ( (_DWORD)v14 == 1 && v13 > *(_QWORD *)(v9 + 80) )
        v15 = v13 - *(_QWORD *)(v9 + 80);
    }
    if ( v15 )
    {
      v17 = *(_QWORD *)(v2 + 1144);
      if ( (unsigned __int8)PoEnergyEstimationEnabled(v14, LockArray_high, v12) )
      {
        if ( v17 )
        {
          v18 = 5;
          v19 = 5;
          v20 = 0LL;
          v35 = v15;
          for ( i = 0; i < *(_WORD *)v17; ++i )
          {
            v22 = 32LL * i;
            v23 = *(_QWORD *)(v22 + v17 + 24);
            v24 = *(unsigned int *)(v22 + v17 + 32);
            if ( v23 >= v15 )
              v23 = v15;
            v20 += v23 * v24;
            v15 -= v23;
            if ( !v15 )
            {
              v19 = i + 1;
              v18 = i + 1;
              break;
            }
          }
          RequestorProcess = IoGetRequestorProcess(a2);
          v29 = *(PEPROCESS *)(v17 + 208);
          v30 = RequestorProcess;
          *(_DWORD *)(v17 + 232) = v18;
          if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
            McTemplateK0pxxu_EtwWriteTransfer(v27, v26, v28, v29, v20, v35, v19);
          PsUpdateComponentPower(v29, 1LL, v20 / 0x2710);
          if ( v30 != v29 )
          {
            if ( v30 && !(unsigned __int8)ObReferenceObjectSafe(v30) )
              v30 = 0LL;
            if ( v29 )
              ObDereferenceObjectDeferDelete(v29);
          }
          *(_QWORD *)(v17 + 208) = v30;
        }
      }
    }
  }
  else
  {
    *((_BYTE *)v4 + 1) = 0;
  }
  v31 = *(_QWORD *)(v2 + 712);
  if ( v31 )
  {
    v32 = *(void (__fastcall **)(struct _IRP *, signed __int64, __int64))(v31 + 8);
    if ( v32 )
      v32(a2, LockArray_high, v12);
  }
  return IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
}
