/*
 * XREFs of ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002A30
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003770 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     PmRedirectRequest @ 0x14000A810 (PmRedirectRequest.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmWrite(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r12
  __int64 v7; // r15
  bool v8; // bp
  KIRQL v9; // al
  _QWORD *i; // r8
  __int64 v11; // rbp
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // di
  __int64 v16; // r13
  ULONG64 v17; // rax
  signed __int64 LockArray_high; // rdx
  __int64 v19; // r8
  signed __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rbx
  int v25; // ebp
  unsigned __int64 v26; // r13
  unsigned __int16 v27; // dx
  char v28; // r15
  __int64 v29; // rax
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  PEPROCESS RequestorProcess; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  PEPROCESS v36; // r12
  PEPROCESS v37; // rdi
  __int64 v38; // rax
  void (__fastcall *v39)(struct _IRP *, signed __int64, __int64); // rax
  __int64 v41; // r9
  unsigned __int64 v42; // [rsp+80h] [rbp+8h]
  unsigned __int64 v43; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 520) )
  {
    if ( (*(_BYTE *)(v4 + 2) & 0x10) != 0 || *(_DWORD *)(v2 + 648) != 1 )
    {
LABEL_7:
      v11 = *((_QWORD *)a2 + 23);
      v12 = *((_QWORD *)a1 + 8);
      QpcTimeStamp = 0LL;
      *(_OWORD *)(v11 - 72) = *(_OWORD *)v11;
      *(_OWORD *)(v11 - 56) = *(_OWORD *)(v11 + 16);
      *(_OWORD *)(v11 - 40) = *(_OWORD *)(v11 + 32);
      *(_QWORD *)(v11 - 24) = *(_QWORD *)(v11 + 48);
      *(_BYTE *)(v11 - 69) = 0;
      v13 = *((_QWORD *)a2 + 23);
      v14 = *(unsigned int *)(v11 + 16);
      *(_QWORD *)(v13 - 16) = PmIoCompletion;
      *(_QWORD *)(v13 - 8) = v14;
      *(_BYTE *)(v13 - 69) = -32;
      v15 = *(_BYTE *)(v12 + 704);
      v16 = *(_QWORD *)(v12 + 720);
      v17 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      *(_QWORD *)(v11 + 8) = v17;
      v20 = v17;
      if ( v15 )
      {
        *(_BYTE *)(v11 + 1) = 1;
        if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
        {
          LOBYTE(v19) = 0;
          v42 = 1LL;
        }
        else
        {
          *(_BYTE *)(v11 + 1) |= 2u;
          LOBYTE(v19) = 1;
          v42 = 0x100000001LL;
        }
        v21 = v42 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 64), v42);
        v22 = 0LL;
        if ( (_DWORD)v21 == 1 || (_BYTE)v19 && HIDWORD(v21) == 1 )
        {
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          v23 = *(_QWORD *)(*(_QWORD *)(v16 + 72) + 8 * LockArray_high);
          if ( v23 )
          {
            if ( (_DWORD)v21 == 1 && v20 > *(_QWORD *)(v16 + 80) )
            {
              LockArray_high = v20 + *(_QWORD *)(v23 + 40) - *(_QWORD *)(v16 + 80);
              *(_QWORD *)(v23 + 40) = LockArray_high;
            }
            if ( (_BYTE)v19 && HIDWORD(v21) == 1 && v20 > *(_QWORD *)(v16 + 88) )
            {
              LockArray_high = v20 + *(_QWORD *)(v23 + 104) - *(_QWORD *)(v16 + 88);
              *(_QWORD *)(v23 + 104) = LockArray_high;
            }
          }
          if ( (_DWORD)v21 == 1 && v20 > *(_QWORD *)(v16 + 80) )
            v22 = v20 - *(_QWORD *)(v16 + 80);
        }
        if ( v22 )
        {
          v24 = *(_QWORD *)(v12 + 1144);
          if ( (unsigned __int8)PoEnergyEstimationEnabled(v21, LockArray_high, v19) )
          {
            if ( v24 )
            {
              v25 = 5;
              v26 = 0LL;
              v43 = v22;
              v27 = 0;
              v28 = 5;
              while ( v27 < *(_WORD *)v24 )
              {
                v29 = 32LL * v27;
                v30 = *(_QWORD *)(v29 + v24 + 24);
                v31 = *(unsigned int *)(v29 + v24 + 32);
                if ( v30 >= v22 )
                  v30 = v22;
                v26 += v30 * v31;
                v22 -= v30;
                if ( !v22 )
                {
                  v28 = v27 + 1;
                  v25 = v27 + 1;
                  break;
                }
                ++v27;
              }
              RequestorProcess = IoGetRequestorProcess(a2);
              v36 = *(PEPROCESS *)(v24 + 208);
              v37 = RequestorProcess;
              *(_DWORD *)(v24 + 232) = v25;
              if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
                McTemplateK0pxxu_EtwWriteTransfer(v34, v33, v35, v36, v26, v43, v28);
              PsUpdateComponentPower(v36, 1LL, v26 / 0x2710);
              if ( v37 != v36 )
              {
                if ( v37 && !(unsigned __int8)ObReferenceObjectSafe(v37) )
                  v37 = 0LL;
                if ( v36 )
                  ObDereferenceObjectDeferDelete(v36);
              }
              *(_QWORD *)(v24 + 208) = v37;
            }
          }
        }
      }
      else
      {
        *(_BYTE *)(v11 + 1) = 0;
      }
      v38 = *(_QWORD *)(v12 + 712);
      if ( v38 )
      {
        v39 = *(void (__fastcall **)(struct _IRP *, signed __int64, __int64))(v38 + 8);
        if ( v39 )
          v39(a2, LockArray_high, v19);
      }
      return IofCallDriver(*(PDEVICE_OBJECT *)(v12 + 16), a2);
    }
    else
    {
      v6 = *(unsigned int *)(v4 + 8);
      v7 = *(_QWORD *)(v4 + 24);
      v8 = 0;
      v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
      for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
      {
        v41 = i[4];
        if ( v41 > v7 )
        {
          v8 = v6 > v41 - v7;
          break;
        }
        if ( v7 - v41 < i[5] )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
          goto LABEL_54;
        }
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
      if ( !v8 )
        goto LABEL_7;
LABEL_54:
      PmRedirectRequest(v2, a2);
      return 259;
    }
  }
  else
  {
    *((_DWORD *)a2 + 12) = -1073741662;
    *((_QWORD *)a2 + 7) = 0LL;
    IofCompleteRequest(a2, 0);
    return -1073741662;
  }
}
