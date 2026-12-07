/*
 * XREFs of FlpFlushPackets
 * Callers:
 *     FlpIndicatePacketsToClients
 * Callees:
 *     _guard_dispatch_icall
 *     FlpNdisSendNbls
 *     FlpPrepareReceiveNblsForFlush
 *     FlpPrepareSendNblsForFlush
 *     FlpUpdateFastPathCounters
 *     FlpUpdateSlowPathCounters
 *     FlpValidateNetBufferListChain
 *     IpFlcReceivePreValidatedPackets
 *     IppReceivePackets
 *     NetioExpandKernelStackAndCallout
 */

void __fastcall FlpFlushPackets(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v3; // r14
  unsigned int v4; // r12d
  __int64 v6; // rax
  unsigned __int16 v7; // r13
  __int64 v8; // r8
  __int64 *v9; // rbx
  __int64 **v10; // rcx
  char v11; // dl
  char v12; // al
  char v13; // dl
  __int64 v14; // r10
  char v15; // r11
  unsigned __int8 v16; // r9
  void (__fastcall *v17)(__int64, __int64); // rax
  __int64 v18; // rcx
  __int64 (__fastcall *v19)(); // r8
  char v20; // al
  __int64 v21; // r11
  char v22; // cl
  __int64 **v23; // rdx
  __int64 v24; // rcx
  __int64 (__fastcall *v25)(); // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v28; // r9
  unsigned int v29; // ebx
  KIRQL v30; // al
  __int64 v31; // r9
  __int64 v32; // rdx
  char v33; // al
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rax
  int v40; // [rsp+28h] [rbp-50h]
  int v41; // [rsp+30h] [rbp-48h]
  __int64 v42; // [rsp+40h] [rbp-38h]
  __int64 v43; // [rsp+48h] [rbp-30h]
  __int64 Parameter; // [rsp+50h] [rbp-28h] BYREF
  __int64 **v45; // [rsp+58h] [rbp-20h]
  char v46; // [rsp+60h] [rbp-18h]
  char v47; // [rsp+61h] [rbp-17h]
  char v48; // [rsp+62h] [rbp-16h]
  int v49; // [rsp+63h] [rbp-15h]
  char v50; // [rsp+67h] [rbp-11h]
  unsigned int v52; // [rsp+C8h] [rbp+50h] BYREF
  __int64 **v53; // [rsp+D0h] [rbp+58h] BYREF
  __int64 **v54; // [rsp+D8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2 + 360;
  v4 = 0;
  v6 = a1;
  v7 = 0;
  v8 = *(_QWORD *)(v2 + 72);
  v42 = v8;
  v43 = *(_QWORD *)(v8 + 32);
  if ( a2 != -360 )
  {
    while ( 1 )
    {
      v9 = (__int64 *)(v3 + 8);
      v10 = *(__int64 ***)(v3 + 8);
      if ( !v10 )
      {
        v4 = 0;
        goto LABEL_40;
      }
      v11 = *(_BYTE *)(v3 + 32);
      if ( (v11 & 1) == 0 )
      {
        v4 = 0;
        v52 = 0;
        if ( (int)FlpPrepareSendNblsForFlush(v6, a2, v3, v2, &v52) < 0 )
        {
          v37 = *v9;
          *v9 = 0LL;
          *(_QWORD *)(v3 + 16) = v3 + 8;
          LOBYTE(v32) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          NetioDereferenceNetBufferListChain(v37, v32);
        }
        else
        {
          v33 = *(_BYTE *)(a2 + 16);
          v34 = *(_QWORD *)(v3 + 16);
          if ( (v33 & 0x10) != 0 )
          {
            v35 = 34525LL;
          }
          else
          {
            v35 = 2054LL;
            if ( (v33 & 8) == 0 )
            {
              v35 = 2048LL;
            }
          }
          v36 = *v9;
          *v9 = 0LL;
          *(_QWORD *)(v3 + 16) = v3 + 8;
          LOBYTE(v41) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          LOBYTE(v40) = 1;
          FlpNdisSendNbls(v2, v36, v34, v35, v52, v40, v41);
        }
        goto LABEL_36;
      }
      v12 = *(_BYTE *)(a2 + 16);
      v54 = 0LL;
      v53 = 0LL;
      v52 = 0;
      if ( (v12 & 1) != 0 && (v11 & 2) == 0 )
      {
        break;
      }
      if ( (v12 & 8) == 0 && (v12 & 0x25) != 4 )
      {
        *v9 = 0LL;
        *(_QWORD *)(v3 + 16) = v3 + 8;
        v13 = *(_BYTE *)(a2 + 16) >> 1;
        v53 = v10;
        v4 = FlpValidateNetBufferListChain(*(_QWORD *)(v2 + 72), v13 & 1, 1, &v54, (__int64 *)&v53);
        goto LABEL_10;
      }
      *v9 = 0LL;
      *(_QWORD *)(v3 + 16) = v3 + 8;
      v53 = v10;
LABEL_12:
      if ( !v54 )
      {
        goto LABEL_16;
      }
      FlpUpdateFastPathCounters(*(_WORD *)(*(_QWORD *)(v8 + 32) + 92LL), v4);
      v16 = *(_BYTE *)(a2 + 16);
      if ( (v16 & 4) != 0 )
      {
        v17 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(*(_QWORD *)(v14 + 216) + 8LL) + 72LL);
        v18 = *(_QWORD *)(v2 + 144);
        if ( v17 == IpFlcReceivePreValidatedPackets )
        {
          IpFlcReceivePreValidatedPackets(v18, (__int64)v54);
        }
        else
        {
          v17(v18, (__int64)v54);
        }
LABEL_16:
        v4 = 0;
        goto LABEL_17;
      }
      Parameter = v2;
      v4 = 0;
      v46 = v15 & (v16 >> 1);
      v45 = v54;
      v49 = 0;
      v50 = 0;
      v47 = v15 & (v16 >> 3);
      v48 = v15;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      CurrentIrql = KeGetCurrentIrql();
      NetioExpandKernelStackAndCallout(
        *(PRKMUTEX *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 648LL),
        FlsReceiveCalloutRoutine,
        &Parameter,
        v28,
        LockArray_high,
        CurrentIrql);
LABEL_17:
      if ( v53 )
      {
        FlpPrepareReceiveNblsForFlush(v53, v2, 0, &v52);
        v20 = *(_BYTE *)(a2 + 16);
        v21 = v42;
        if ( (v20 & 8) == 0 )
        {
          FlpUpdateSlowPathCounters(
            HIDWORD(KeGetPcr()[1].LockArray),
            *(_WORD *)(*(_QWORD *)(v42 + 32) + 92LL),
            v52,
            *(_DWORD *)(a2 + 20),
            (v20 & 2) != 0);
        }
        v22 = *(_BYTE *)(a2 + 16);
        if ( (v22 & 4) == 0 )
        {
          v49 = 0;
          v47 = (v22 & 8) != 0;
          v50 = 0;
          Parameter = v2;
          v46 = (v22 & 2) != 0;
          v45 = v53;
          v48 = 0;
          v29 = HIDWORD(KeGetPcr()[1].LockArray);
          v30 = KeGetCurrentIrql();
          NetioExpandKernelStackAndCallout(
            *(PRKMUTEX *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 648LL),
            FlsReceiveCalloutRoutine,
            &Parameter,
            v31,
            v29,
            v30);
          goto LABEL_36;
        }
        if ( (v22 & 8) != 0 )
        {
          LOBYTE(v19) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          v23 = v53;
          v24 = v2;
          v25 = *(__int64 (__fastcall **)())(*(_QWORD *)(v21 + 32) + 416LL);
        }
        else
        {
          v19 = IpFlcReceivePackets;
          v25 = *(__int64 (__fastcall **)())(*(_QWORD *)(*(_QWORD *)(v43 + 216) + 8LL) + 64LL);
          v24 = *(_QWORD *)(v2 + 144);
          LOBYTE(v19) = (*(_BYTE *)(a2 + 16) & 2) != 0;
          v23 = v53;
          if ( v25 == IpFlcReceivePackets )
          {
            IppReceivePackets(v24, v53, v19, 0LL);
            goto LABEL_36;
          }
        }
        ((void (__fastcall *)(__int64, __int64 **, __int64 (__fastcall *)()))v25)(v24, v23, v19);
      }
LABEL_36:
      v38 = *(_QWORD *)(v3 + 24);
      if ( v38 )
      {
        ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v38 + 56), 1u);
        *(_QWORD *)(v3 + 24) = 0LL;
      }
      v8 = v42;
LABEL_40:
      if ( v7 >= *(_WORD *)(a2 + 24) )
      {
        goto LABEL_42;
      }
      v39 = v7++;
      v3 = *(_QWORD *)(a2 + 32) + 40 * v39;
      v6 = a1;
      v2 = *(_QWORD *)(v3 + 24);
    }
    *v9 = 0LL;
    *(_QWORD *)(v3 + 16) = v3 + 8;
    v54 = v10;
    FlpPrepareReceiveNblsForFlush(v10, v2, 1, &v52);
LABEL_10:
    v8 = v42;
    goto LABEL_12;
  }
LABEL_42:
  *(_WORD *)(a2 + 24) = 0;
}
