/*
 * XREFs of AcpiDeviceResetInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     ACPIInitReferenceDeviceExtension
 *     memmove
 */

__int64 __fastcall AcpiDeviceResetInterface(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // bp
  char v5; // r14
  unsigned __int16 v6; // ax
  bool v7; // cf
  __int64 result; // rax
  _QWORD *v9; // r15
  _WORD *v10; // rdi
  KIRQL v11; // al
  __int64 v12; // rbx
  KIRQL v13; // r9
  char v14; // r12
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *i; // rdx
  __int64 v18; // rdx
  _QWORD *Pool2; // rsi
  __int64 v20; // r8
  int v21; // r9d
  __int64 v22; // rax
  __int128 v23; // xmm0
  int v24; // edx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // eax
  __int64 v28; // [rsp+68h] [rbp+10h]

  *(_QWORD *)&xmmword_14008B6A0 = AcpiDeviceResetReference;
  *((_QWORD *)&xmmword_14008B6A0 + 1) = AcpiDeviceResetDereference;
  xmmword_14008B690 = DeviceResetInterface;
  xmmword_14008B6B0 = *(_OWORD *)&off_140088C70;
  *(_QWORD *)&xmmword_14008B6B0 = AcpiDeviceReset;
  xmmword_14008B6C0 = unk_140088C80;
  *((_QWORD *)&xmmword_14008B6C0 + 1) = AcpiQueryBusSpecificResetInfo;
  *(_QWORD *)&xmmword_14008B6D0 = AcpiDeviceBusSpecificReset;
  *((_QWORD *)&xmmword_14008B6D0 + 1) = AcpiGetDeviceResetStatus;
  v3 = *(_QWORD *)(a2 + 184);
  v4 = *(_WORD *)(v3 + 18);
  v5 = 1;
  v6 = *(_WORD *)(v3 + 16);
  if ( v4 > 1u )
  {
    if ( v4 == 2 )
    {
      v7 = v6 < 0x48u;
    }
    else
    {
      if ( v4 != 3 )
      {
        result = 3221225659LL;
        goto LABEL_45;
      }
      v7 = v6 < 0x50u;
    }
  }
  else
  {
    v7 = v6 < 0x38u;
  }
  if ( v7 )
  {
    result = 3221225507LL;
    goto LABEL_45;
  }
  v9 = *(_QWORD **)(a1 + 64);
  v10 = *(_WORD **)(v3 + 24);
  v11 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  v28 = v9[62];
  v12 = v28;
  v13 = v11;
  if ( v9[56] )
  {
    v14 = 1;
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
  v15 = v9[55];
  v14 = 0;
  if ( !v15 )
  {
    goto LABEL_12;
  }
  v16 = *(_QWORD *)(v15 + 8);
  if ( (*(_DWORD *)(v16 + 16) & 0x220LL) != 0 )
  {
    goto LABEL_12;
  }
  for ( i = *(_QWORD **)(v16 + 48); i != (_QWORD *)(v16 + 48); i = (_QWORD *)*i )
  {
    if ( (*(_DWORD *)(*(i - 1) + 1008LL) & 0x800LL) == 0 )
    {
      goto LABEL_12;
    }
  }
LABEL_13:
  KeReleaseSpinLock(&AcpiPowerLock, v13);
  if ( !v28 && !v14 && !v5
    || (Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned __int16)*v10 + 96LL, 'QpcA')) == 0LL )
  {
    result = *(unsigned int *)(a2 + 48);
    goto LABEL_45;
  }
  ACPIInitReferenceDeviceExtension((__int64)v9, v18, 0LL);
  Pool2[1] = v9;
  v21 = v20 + 1;
  *(_DWORD *)Pool2 = v20 + 1;
  if ( *v10 )
  {
    memmove(Pool2 + 12, v10, (unsigned __int16)*v10);
    v20 = 0LL;
    Pool2[10] = Pool2 + 12;
    v12 = v28;
    v21 = 1;
  }
  *((_BYTE *)Pool2 + 17) = v28 != 0;
  *((_BYTE *)Pool2 + 16) = v14;
  if ( v14 )
  {
    v22 = v9[56];
LABEL_30:
    Pool2[9] = *(_QWORD *)(v22 + 8);
    goto LABEL_31;
  }
  if ( v5 )
  {
    v22 = v9[55];
    goto LABEL_30;
  }
LABEL_31:
  Pool2[8] = Pool2;
  Pool2[7] = AcpiDeviceResetCompleteResetWorker;
  Pool2[5] = v20;
  if ( v4 > (unsigned __int16)v21 )
  {
    if ( v4 == 2 )
    {
      *(_OWORD *)v10 = xmmword_14008B690;
      *((_OWORD *)v10 + 1) = xmmword_14008B6A0;
      *((_OWORD *)v10 + 2) = xmmword_14008B6B0;
      *((_OWORD *)v10 + 3) = xmmword_14008B6C0;
      *((_QWORD *)v10 + 8) = xmmword_14008B6D0;
      *(_DWORD *)v10 = 131144;
    }
    else if ( v4 == 3 )
    {
      *(_OWORD *)v10 = xmmword_14008B690;
      *((_OWORD *)v10 + 1) = xmmword_14008B6A0;
      *((_OWORD *)v10 + 2) = xmmword_14008B6B0;
      *((_OWORD *)v10 + 3) = xmmword_14008B6C0;
      *((_OWORD *)v10 + 4) = xmmword_14008B6D0;
    }
  }
  else
  {
    *(_OWORD *)v10 = xmmword_14008B690;
    *((_OWORD *)v10 + 1) = xmmword_14008B6A0;
    *((_QWORD *)v10 + 4) = xmmword_14008B6B0;
    v23 = *(__int128 *)((char *)&xmmword_14008B6B0 + 8);
    *(_DWORD *)v10 = 65592;
    *(_OWORD *)(v10 + 20) = v23;
  }
  *((_QWORD *)v10 + 1) = Pool2;
  v24 = v20;
  v25 = Pool2[10];
  if ( v25 && *(_QWORD *)(v25 + 32) != v20 )
  {
    v24 = *(_DWORD *)(v25 + 40);
  }
  v26 = v21 | v24;
  if ( !v12 )
  {
    v26 = v24;
  }
  v27 = v26 | 2;
  if ( Pool2[9] == v20 )
  {
    v27 = v26;
  }
  *((_DWORD *)v10 + 10) = v27;
  result = (unsigned int)v20;
LABEL_45:
  *(_DWORD *)(a2 + 48) = result;
  return result;
}
