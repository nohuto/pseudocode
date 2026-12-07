/*
 * XREFs of ArbQueryConflict
 * Callers:
 *     IrqArbpQueryConflictIsa
 *     IrqArbQueryConflict
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ArbpBuildAlternative
 *     memmove
 *     memset
 *     RtlFreeRangeList_0
 */

__int64 __fastcall ArbQueryConflict(__int64 a1, __int64 a2)
{
  PVOID Pool2; // rsi
  __int64 v5; // r14
  __int64 v6; // r12
  struct _RTL_RANGE_LIST *v7; // rdx
  struct _RTL_RANGE_LIST *v8; // rcx
  int v9; // edi
  NTSTATUS DeviceProperty; // eax
  int v11; // ecx
  NTSTATUS v12; // eax
  int v13; // edx
  __int64 v14; // r14
  __int64 v15; // r13
  void *v16; // r12
  PVOID v17; // rax
  __int64 v18; // rdi
  __int64 i; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  _QWORD v24[10]; // [rsp+50h] [rbp-B0h] BYREF
  PDEVICE_OBJECT v25[12]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v26[8]; // [rsp+100h] [rbp+0h] BYREF

  memset(v25, 0, sizeof(v25));
  memset(v26, 0, sizeof(v26));
  Pool2 = 0LL;
  i = 0LL;
  ResultLength = 0;
  memset(v24, 0, sizeof(v24));
  v5 = *(_QWORD *)(a1 + 336);
  v6 = *(_QWORD *)(a1 + 328);
  v7 = *(struct _RTL_RANGE_LIST **)(a1 + 40);
  v8 = *(struct _RTL_RANGE_LIST **)(a1 + 48);
  *(_QWORD *)(a1 + 336) = ArbpQueryConflictCallback;
  *(_QWORD *)(a1 + 328) = &i;
  v22 = v5;
  v23 = v6;
  v9 = RtlCopyRangeList(v8, v7);
  if ( v9 >= 0 )
  {
    v9 = ArbpBuildAlternative(a1, *(_QWORD *)(a2 + 8), v26);
    if ( v9 >= 0 )
    {
      v24[0] = v26[0];
      HIWORD(v24[9]) = 0;
      v24[1] = v26[1];
      v24[3] = v26[1];
      v24[5] = v26;
      v24[7] = v26;
      v24[2] = v26[0];
      *(_QWORD *)((char *)&v24[8] + 2) = 0LL;
      *(_DWORD *)((char *)&v24[9] + 2) = 0;
      v24[4] = v25;
      v24[6] = 1LL;
      LOWORD(v24[8]) = 4;
      memset(v25, 0, sizeof(v25));
      v25[4] = *(PDEVICE_OBJECT *)a2;
      LODWORD(v25[5]) = 4;
      DeviceProperty = IoGetDeviceProperty(v25[4], DevicePropertyLegacyBusType, 4u, &v25[7], &ResultLength);
      v11 = (int)v25[7];
      if ( DeviceProperty < 0 )
      {
        v11 = 1;
      }
      LODWORD(v25[7]) = v11;
      v12 = IoGetDeviceProperty(*(PDEVICE_OBJECT *)a2, DevicePropertyBusNumber, 4u, &v25[8], &ResultLength);
      v13 = (int)v25[8];
      if ( v12 < 0 )
      {
        v13 = 0;
      }
      LODWORD(v25[8]) = v13;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xF0uLL, 'CbrA');
      if ( Pool2 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(a1 + 224))(a1, v24);
        if ( v9 >= 0 )
        {
          v14 = 0LL;
          LODWORD(v15) = 10;
          RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), *(PVOID *)(v24[4] + 32LL));
          for ( i = 0LL; ; i = 0LL )
          {
            v24[2] = v24[0];
            v24[3] = v24[1];
            if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD *))(a1 + 248))(a1, v24) )
            {
              break;
            }
            if ( (_DWORD)v14 == (_DWORD)v15 )
            {
              v15 = (unsigned int)(v15 + 5);
              v16 = Pool2;
              v17 = ExAllocatePool2(POOL_FLAG_PAGED, 24 * v15, 'CbrA');
              Pool2 = v17;
              if ( !v17 )
              {
                v9 = -1073741670;
                Pool2 = v16;
LABEL_20:
                v6 = v23;
                goto LABEL_21;
              }
              v18 = (unsigned int)v14;
              memmove(v17, v16, 24 * v14);
              ExFreePoolWithTag(v16, 0);
            }
            else
            {
              v18 = (unsigned int)v14;
            }
            v14 = (unsigned int)(v14 + 1);
            if ( !i )
            {
              *((_QWORD *)Pool2 + 3 * v18) = 0LL;
              *((_QWORD *)Pool2 + 3 * v18 + 1) = 0LL;
              *((_QWORD *)Pool2 + 3 * v18 + 2) = -1LL;
              break;
            }
            *((_QWORD *)Pool2 + 3 * v18) = *(_QWORD *)(i + 24);
            *((_QWORD *)Pool2 + 3 * v18 + 1) = *(_QWORD *)i;
            *((_QWORD *)Pool2 + 3 * v18 + 2) = *(_QWORD *)(i + 8);
            v9 = RtlDeleteOwnersRanges(*(PRTL_RANGE_LIST *)(a1 + 48), *(PVOID *)(i + 24));
            if ( v9 < 0 )
            {
              goto LABEL_20;
            }
          }
          RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
          v9 = 0;
          v6 = v23;
          *(_QWORD *)(a1 + 336) = v22;
          *(_QWORD *)(a1 + 328) = v6;
          **(_QWORD **)(a2 + 24) = Pool2;
          **(_DWORD **)(a2 + 16) = v14;
LABEL_21:
          v5 = v22;
        }
      }
      else
      {
        v9 = -1073741670;
      }
    }
  }
  if ( (v24[8] & 0x10) != 0 )
  {
    ExFreePoolWithTag((PVOID)v24[9], 0);
    LOWORD(v24[8]) &= ~0x10u;
  }
  if ( v9 < 0 )
  {
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    RtlFreeRangeList_0(*(PRTL_RANGE_LIST *)(a1 + 48));
    *(_QWORD *)(a1 + 336) = v5;
    *(_QWORD *)(a1 + 328) = v6;
    **(_QWORD **)(a2 + 24) = 0LL;
  }
  return (unsigned int)v9;
}
