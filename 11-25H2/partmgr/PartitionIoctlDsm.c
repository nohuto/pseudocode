/*
 * XREFs of PartitionIoctlDsm @ 0x14002B610
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1400040D0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x140003CA0 (PmEnumerateOverlaps.c)
 *     PartitionSendRequest @ 0x140004510 (PartitionSendRequest.c)
 *     PartitionLength @ 0x1400048C0 (PartitionLength.c)
 *     Feature_424038715__private_IsEnabledDeviceUsageNoInline @ 0x140007E9C (Feature_424038715__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x1400128C0 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned __int64 v3; // r15
  __int64 v4; // r13
  __int64 v5; // rbp
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // r14d
  _DWORD *v9; // rdi
  int v10; // r10d
  unsigned int v11; // eax
  int v12; // edx
  unsigned int v13; // ecx
  int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned __int64 v17; // rax
  unsigned int v18; // ebp
  unsigned __int64 *i; // rsi
  int v20; // esi
  unsigned int v22; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v24; // edx
  unsigned int v25; // ecx
  bool v26; // cf
  unsigned int v27; // eax
  unsigned int v28; // r12d
  _DWORD *Pool2; // rax
  _DWORD *v30; // r14
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned __int64 v33; // rax
  unsigned int v34; // eax
  unsigned __int64 *v35; // rbx
  unsigned __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int128 v41; // [rsp+30h] [rbp-68h] BYREF
  __int128 v42; // [rsp+40h] [rbp-58h]
  char *v45; // [rsp+B0h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  LODWORD(v3) = 0;
  v4 = *(_QWORD *)(a1 + 64);
  v41 = 0LL;
  v45 = 0LL;
  v5 = a2;
  v42 = 0LL;
  v6 = *(_DWORD *)(v2 + 16);
  v7 = 0;
  v8 = 0;
  if ( v6 < 0x1C )
    goto LABEL_14;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  if ( v10 )
  {
    v11 = v9[3];
    v8 = v10 + v11;
    if ( v10 + v11 < v11 )
      goto LABEL_15;
    if ( v11 < 0x1C || v6 < v8 )
      goto LABEL_14;
  }
  v12 = v9[6];
  if ( !v12 )
    goto LABEL_16;
  if ( (v9[2] & 1) != 0 )
    goto LABEL_14;
  v13 = v9[5];
  v7 = v12 + v13;
  if ( v12 + v13 < v13 )
  {
LABEL_15:
    v14 = -1073741675;
    goto LABEL_35;
  }
  if ( !v13 || (v12 & 0xF) != 0 || v13 < 0x1C || v6 < v7 || (((_BYTE)v9 + (_BYTE)v13) & 7) != 0 )
    goto LABEL_14;
LABEL_16:
  if ( !v10 || !v12 )
    goto LABEL_22;
  v15 = v9[3];
  v16 = v9[5];
  if ( v15 >= v16 )
  {
    if ( v7 <= v15 )
      goto LABEL_22;
LABEL_14:
    v14 = -1073741811;
LABEL_35:
    *(_DWORD *)(v5 + 48) = v14;
    IofCompleteRequest((PIRP)v5, 0);
    return (unsigned int)v14;
  }
  if ( v8 > v16 )
  {
    v14 = -1073741811;
    goto LABEL_35;
  }
LABEL_22:
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v17 = PartitionLength(v4, 1);
    v14 = PmEnumerateOverlaps(
            (_QWORD **)(v4 + 312),
            0LL,
            v17,
            (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
            (__int64)&v41);
    if ( v14 < 0 )
    {
LABEL_34:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
      v5 = a2;
      goto LABEL_35;
    }
  }
  else
  {
    v18 = v9[6];
    for ( i = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]); v18 >= 0x10; i += 2 )
    {
      v14 = PmEnumerateOverlaps(
              (_QWORD **)(v4 + 312),
              *i,
              i[1],
              (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
              (__int64)&v41);
      if ( v14 < 0 )
        goto LABEL_34;
      v18 -= 16;
    }
    v5 = a2;
  }
  if ( !(_DWORD)v42 )
  {
    v14 = -1073741811;
    goto LABEL_34;
  }
  if ( v9[4] )
  {
    v20 = v8 + 7;
    if ( v8 + 7 < v8 )
    {
LABEL_33:
      v14 = -1073741675;
      goto LABEL_34;
    }
  }
  else
  {
    v20 = 35;
  }
  v22 = v20 & 0xFFFFFFF8;
  IsEnabledDeviceUsageNoInline = Feature_424038715__private_IsEnabledDeviceUsageNoInline();
  v24 = -1;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v3 = 16LL * (unsigned int)v42;
    if ( v3 > 0xFFFFFFFF )
      goto LABEL_33;
    v26 = v22 + (unsigned int)v3 < v22;
    if ( v22 + (unsigned int)v3 >= v22 )
      v24 = v22 + v3;
  }
  else
  {
    v25 = v22 + 16 * v42;
    v26 = v25 < v22;
    if ( v25 >= v22 )
      v24 = v22 + 16 * v42;
  }
  v14 = v26 ? 0xC0000095 : 0;
  if ( v26 )
    goto LABEL_34;
  v27 = *(_DWORD *)(v2 + 8);
  if ( v24 >= v27 )
    v27 = v24;
  v28 = v27;
  Pool2 = (_DWORD *)ExAllocatePool2(74LL, v27, 1112108368LL);
  v30 = Pool2;
  if ( !Pool2 )
  {
    v14 = -1073741670;
    goto LABEL_34;
  }
  *Pool2 = 28;
  Pool2[1] = v9[1];
  v31 = v9[2] & 0xFFFFFFFE;
  v30[5] = v22;
  v30[2] = v31;
  v30[3] = v9[3];
  v30[4] = v9[4];
  if ( !(unsigned int)Feature_424038715__private_IsEnabledDeviceUsageNoInline() )
    LODWORD(v3) = 16 * v42;
  v30[6] = v3;
  v32 = v9[4];
  if ( v32 )
    memmove((char *)v30 + (unsigned int)v30[3], (char *)v9 + (unsigned int)v9[3], v32);
  v45 = (char *)v30 + (unsigned int)v30[5];
  if ( (v9[2] & 1) != 0 )
  {
    v33 = PartitionLength(v4, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v4 + 312),
      0LL,
      v33,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v45);
  }
  else
  {
    v34 = v9[6];
    v35 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v34 >= 0x10 )
    {
      v36 = (unsigned __int64)v34 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v4 + 312),
          *v35,
          v35[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v45);
        v35 += 2;
        --v36;
      }
      while ( v36 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
  v37 = *(_QWORD *)(v5 + 184);
  *(_OWORD *)(v37 - 72) = *(_OWORD *)v37;
  *(_OWORD *)(v37 - 56) = *(_OWORD *)(v37 + 16);
  *(_OWORD *)(v37 - 40) = *(_OWORD *)(v37 + 32);
  *(_QWORD *)(v37 - 24) = *(_QWORD *)(v37 + 48);
  *(_BYTE *)(v37 - 69) = 0;
  v38 = *(_QWORD *)(v5 + 184);
  *(_BYTE *)(v38 - 70) |= 0x12u;
  *(_DWORD *)(v38 - 56) = v28;
  v39 = *(_QWORD *)(v5 + 24);
  v40 = *(_QWORD *)(v5 + 184);
  *(_QWORD *)(v5 + 24) = v30;
  *(_QWORD *)(v40 - 16) = PartitionIoctlDsmCompletion;
  *(_QWORD *)(v40 - 8) = v39;
  *(_BYTE *)(v40 - 69) = -32;
  return PartitionSendRequest(a1, (_IRP *)v5);
}
