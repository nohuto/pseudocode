/*
 * XREFs of ?PmRead@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140002E70
 * Callers:
 *     <none>
 * Callees:
 *     PmIsOverlap @ 0x140003354 (PmIsOverlap.c)
 *     McTemplateK0pxxu_EtwWriteTransfer @ 0x140003770 (McTemplateK0pxxu_EtwWriteTransfer.c)
 *     PmRedirectRequest @ 0x14000A810 (PmRedirectRequest.c)
 *     _guard_dispatch_icall @ 0x1400126F0 (_guard_dispatch_icall.c)
 */

NTSTATUS __fastcall PmRead(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v6; // r14
  __int128 *v7; // rbp
  __int128 v8; // xmm0
  __int64 v9; // rcx
  __int64 v10; // rax
  char v11; // di
  __int64 v12; // r15
  ULONG64 v13; // rax
  signed __int64 LockArray_high; // rdx
  __int64 v15; // r8
  signed __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdi
  __int64 v19; // r9
  __int64 v20; // rbx
  int v21; // ebp
  char v22; // r15
  unsigned __int64 v23; // r13
  unsigned __int16 i; // dx
  __int64 v25; // rax
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  PEPROCESS RequestorProcess; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  PEPROCESS v32; // r12
  PEPROCESS v33; // rdi
  __int64 v34; // rax
  void (__fastcall *v35)(struct _IRP *, signed __int64, __int64); // rax
  unsigned __int64 v37; // [rsp+80h] [rbp+8h]
  unsigned __int64 v38; // [rsp+80h] [rbp+8h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a1 + 8);
  v4 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) == 18
    && (*(_BYTE *)(v4 + 2) & 0x10) == 0
    && *(_DWORD *)(v2 + 648) == 1
    && (unsigned __int8)PmIsOverlap(*((_QWORD *)a1 + 8), *(_QWORD *)(v4 + 24), *(unsigned int *)(v4 + 8)) )
  {
    PmRedirectRequest(v2, a2);
    return 259;
  }
  else
  {
    v6 = *((_QWORD *)a1 + 8);
    v7 = (__int128 *)*((_QWORD *)a2 + 23);
    v8 = *v7;
    QpcTimeStamp = 0LL;
    *(__int128 *)((char *)v7 - 72) = v8;
    *(__int128 *)((char *)v7 - 56) = v7[1];
    *(__int128 *)((char *)v7 - 40) = v7[2];
    *((_QWORD *)v7 - 3) = *((_QWORD *)v7 + 6);
    *((_BYTE *)v7 - 69) = 0;
    v9 = *((_QWORD *)a2 + 23);
    v10 = *((unsigned int *)v7 + 4);
    *(_QWORD *)(v9 - 16) = PmIoCompletion;
    *(_QWORD *)(v9 - 8) = v10;
    *(_BYTE *)(v9 - 69) = -32;
    v11 = *(_BYTE *)(v6 + 704);
    v12 = *(_QWORD *)(v6 + 720);
    v13 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
    *((_QWORD *)v7 + 1) = v13;
    v16 = v13;
    if ( v11 )
    {
      *((_BYTE *)v7 + 1) = 1;
      if ( IoGetIoPriorityHint(a2) <= IoPriorityLow )
      {
        LOBYTE(v15) = 0;
        v37 = 1LL;
      }
      else
      {
        *((_BYTE *)v7 + 1) |= 2u;
        LOBYTE(v15) = 1;
        v37 = 0x100000001LL;
      }
      v17 = v37 + _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 64), v37);
      v18 = 0LL;
      if ( (_DWORD)v17 == 1 || (_BYTE)v15 && HIDWORD(v17) == 1 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        v19 = *(_QWORD *)(*(_QWORD *)(v12 + 72) + 8 * LockArray_high);
        if ( v19 )
        {
          if ( (_DWORD)v17 == 1 && v16 > *(_QWORD *)(v12 + 80) )
          {
            LockArray_high = v16 + *(_QWORD *)(v19 + 40) - *(_QWORD *)(v12 + 80);
            *(_QWORD *)(v19 + 40) = LockArray_high;
          }
          if ( (_BYTE)v15 && HIDWORD(v17) == 1 && v16 > *(_QWORD *)(v12 + 88) )
          {
            LockArray_high = v16 + *(_QWORD *)(v19 + 104) - *(_QWORD *)(v12 + 88);
            *(_QWORD *)(v19 + 104) = LockArray_high;
          }
        }
        if ( (_DWORD)v17 == 1 && v16 > *(_QWORD *)(v12 + 80) )
          v18 = v16 - *(_QWORD *)(v12 + 80);
      }
      if ( v18 )
      {
        v20 = *(_QWORD *)(v6 + 1144);
        if ( (unsigned __int8)PoEnergyEstimationEnabled(v17, LockArray_high, v15) )
        {
          if ( v20 )
          {
            v21 = 5;
            v22 = 5;
            v23 = 0LL;
            v38 = v18;
            for ( i = 0; i < *(_WORD *)v20; ++i )
            {
              v25 = 32LL * i;
              v26 = *(_QWORD *)(v25 + v20 + 24);
              v27 = *(unsigned int *)(v25 + v20 + 32);
              if ( v26 >= v18 )
                v26 = v18;
              v23 += v26 * v27;
              v18 -= v26;
              if ( !v18 )
              {
                v22 = i + 1;
                v21 = i + 1;
                break;
              }
            }
            RequestorProcess = IoGetRequestorProcess(a2);
            v32 = *(PEPROCESS *)(v20 + 208);
            v33 = RequestorProcess;
            *(_DWORD *)(v20 + 232) = v21;
            if ( (Microsoft_Windows_PartitionEnableBits & 2) != 0 )
              McTemplateK0pxxu_EtwWriteTransfer(v30, v29, v31, v32, v23, v38, v22);
            PsUpdateComponentPower(v32, 1LL, v23 / 0x2710);
            if ( v33 != v32 )
            {
              if ( v33 && !(unsigned __int8)ObReferenceObjectSafe(v33) )
                v33 = 0LL;
              if ( v32 )
                ObDereferenceObjectDeferDelete(v32);
            }
            *(_QWORD *)(v20 + 208) = v33;
          }
        }
      }
    }
    else
    {
      *((_BYTE *)v7 + 1) = 0;
    }
    v34 = *(_QWORD *)(v6 + 712);
    if ( v34 )
    {
      v35 = *(void (__fastcall **)(struct _IRP *, signed __int64, __int64))(v34 + 8);
      if ( v35 )
        v35(a2, LockArray_high, v15);
    }
    return IofCallDriver(*(PDEVICE_OBJECT *)(v6 + 16), a2);
  }
}
