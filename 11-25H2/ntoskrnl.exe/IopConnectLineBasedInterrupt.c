/*
 * XREFs of IopConnectLineBasedInterrupt
 * Callers:
 *     IoConnectInterruptEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDisconnectInterrupt
 *     IopConnectInterrupt
 *     IopGetInterruptConnectionData
 *     memset_0
 */

NTSTATUS __fastcall IopConnectLineBasedInterrupt(
        struct _DEVICE_OBJECT *a1,
        _QWORD *a2,
        __int64 (__fastcall *a3)(struct _KINTERRUPT *a1, void *a2),
        __int64 a4,
        __int64 a5,
        unsigned __int8 a6)
{
  _QWORD *v6; // rdi
  unsigned int v7; // r15d
  NTSTATUS result; // eax
  char *v9; // r8
  __int64 v10; // r9
  NTSTATUS v11; // ebx
  char v12; // r12
  _QWORD *Pool2; // rax
  unsigned int v14; // r13d
  __int64 v15; // rcx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 v20; // rdx
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  unsigned int *v24; // r14
  unsigned int v25; // esi
  unsigned __int8 v26; // dl
  _DWORD *DeviceNode; // rax
  char v28; // al
  _QWORD *v29; // rsi
  __int64 v30; // r14
  __int64 v31; // [rsp+50h] [rbp-89h]
  PVOID P[2]; // [rsp+68h] [rbp-71h] BYREF
  int v33; // [rsp+78h] [rbp-61h] BYREF
  char v34[4]; // [rsp+7Ch] [rbp-5Dh] BYREF
  __int128 v35; // [rsp+80h] [rbp-59h]
  __int128 v36; // [rsp+90h] [rbp-49h]
  __int128 v37; // [rsp+A0h] [rbp-39h]
  __int128 v38; // [rsp+B0h] [rbp-29h]
  __int128 v39; // [rsp+C0h] [rbp-19h]
  __int64 v40; // [rsp+D0h] [rbp-9h]

  P[0] = 0LL;
  v6 = 0LL;
  *a2 = 0LL;
  v7 = 0;
  if ( !a1 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  DeviceNode = a1->DeviceObjectExtension->DeviceNode;
  if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 || !a3 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = IopGetInterruptConnectionData(a1, P);
  v11 = result;
  if ( result >= 0 )
  {
    v24 = (unsigned int *)P[0];
    if ( P[0] )
    {
      v25 = 0;
      v26 = 0;
      if ( !*(_DWORD *)P[0] )
      {
        goto LABEL_6;
      }
      v9 = (char *)P[0] + 8;
      v10 = *(unsigned int *)P[0];
      do
      {
        if ( !*(_DWORD *)v9 )
        {
          ++v25;
          v28 = v26;
          if ( v26 < (unsigned __int8)v9[8] )
          {
            v28 = v9[8];
          }
          v26 = v28;
        }
        v9 += 88;
        --v10;
      }
      while ( v10 );
      if ( !v25 )
      {
        goto LABEL_6;
      }
      v12 = a6;
      if ( a6 )
      {
        if ( a6 < v26 )
        {
LABEL_6:
          v11 = STATUS_INVALID_PARAMETER;
LABEL_7:
          ExFreePoolWithTag(v24, 0);
          if ( v11 < 0 && v6 )
          {
            if ( v7 )
            {
              v29 = v6 + 37;
              v30 = v7;
              do
              {
                IoDisconnectInterrupt((PKINTERRUPT)(*v29++ + 112LL));
                --v30;
              }
              while ( v30 );
            }
            ExFreePoolWithTag(v6, 0);
          }
          return v11;
        }
      }
      else
      {
        v12 = v26;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v25 + 296, 'nioI');
      v6 = Pool2;
      if ( Pool2 )
      {
        *((_BYTE *)Pool2 + 288) = v12;
        *((_DWORD *)Pool2 + 73) = v25;
        memset_0(v34, 0, 0x5CuLL);
        v14 = 0;
        v33 = 1;
        while ( v14 < *v24 )
        {
          v15 = 22LL * v14;
          if ( !v24[v15 + 2] )
          {
            v16 = *(_OWORD *)&v24[v15 + 6];
            v35 = *(_OWORD *)&v24[v15 + 2];
            v17 = *(_OWORD *)&v24[v15 + 10];
            v36 = v16;
            v18 = *(_OWORD *)&v24[v15 + 14];
            v37 = v17;
            v19 = *(_OWORD *)&v24[v15 + 18];
            v38 = v18;
            v40 = *(_QWORD *)&v24[v15 + 22];
            v39 = v19;
            v11 = IopConnectInterrupt(&v6[v7 + 37], a1, a3, 0LL, a4, 0, a5, v12, 1, v31, (__int64)&v33);
            if ( v11 < 0 )
            {
              goto LABEL_7;
            }
            if ( ++v7 >= v25 )
            {
              break;
            }
          }
          ++v14;
        }
        v20 = 2LL;
        v21 = v6;
        v22 = (_OWORD *)(v6[37] + 112LL);
        do
        {
          *v21 = *v22;
          v21[1] = v22[1];
          v21[2] = v22[2];
          v21[3] = v22[3];
          v21[4] = v22[4];
          v21[5] = v22[5];
          v21[6] = v22[6];
          v21 += 8;
          v23 = v22[7];
          v22 += 8;
          *(v21 - 1) = v23;
          --v20;
        }
        while ( v20 );
        *v21 = *v22;
        v21[1] = v22[1];
        *a2 = v6;
      }
      else
      {
        v11 = STATUS_INSUFFICIENT_RESOURCES;
      }
      goto LABEL_7;
    }
  }
  return result;
}
