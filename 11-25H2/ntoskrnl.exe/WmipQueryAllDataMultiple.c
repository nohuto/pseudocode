/*
 * XREFs of WmipQueryAllDataMultiple
 * Callers:
 *     IoWMIQueryAllDataMultiple
 *     WmipIoControl
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_2327208251__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     WmipQueryAllData
 */

__int64 __fastcall WmipQueryAllDataMultiple(
        int a1,
        PVOID *a2,
        IRP *a3,
        KPROCESSOR_MODE a4,
        _DWORD *a5,
        unsigned int a6,
        char *a7,
        _DWORD *a8)
{
  _DWORD *v8; // rdi
  int v9; // ebx
  _DWORD *v10; // r12
  __int64 v12; // r14
  __int64 v13; // rbp
  char *Pool2; // rax
  char *v15; // rdx
  _QWORD *v16; // rcx
  char *v17; // rcx
  int v18; // r15d
  unsigned __int64 v19; // rbp
  _DWORD *v20; // r13
  char *v21; // rsi
  __int64 result; // rax
  unsigned int v23; // edi
  unsigned int v25; // r14d
  PVOID *v26; // rax
  PVOID v27; // rax
  int v28; // eax
  int v29; // r14d
  __int64 v30; // rax
  unsigned int v31; // r14d
  unsigned int v32; // edi
  char v33; // [rsp+30h] [rbp-108h]
  __int64 v35; // [rsp+34h] [rbp-104h] BYREF
  char *v36; // [rsp+40h] [rbp-F8h]
  unsigned int v37; // [rsp+48h] [rbp-F0h]
  PVOID *v38; // [rsp+50h] [rbp-E8h]
  PVOID *v39; // [rsp+60h] [rbp-D8h]
  PVOID Object; // [rsp+68h] [rbp-D0h]
  __int64 v41; // [rsp+70h] [rbp-C8h]
  PVOID P; // [rsp+78h] [rbp-C0h]
  char *v43; // [rsp+80h] [rbp-B8h]
  IRP *v44; // [rsp+88h] [rbp-B0h]
  _DWORD *v45; // [rsp+90h] [rbp-A8h]
  __int64 v46; // [rsp+98h] [rbp-A0h]
  int v47; // [rsp+A0h] [rbp-98h] BYREF
  char v48[76]; // [rsp+A4h] [rbp-94h] BYREF

  v8 = a5;
  v9 = 0;
  v10 = a8;
  LODWORD(v12) = a1;
  v44 = a3;
  v39 = a2;
  v45 = a5;
  v46 = (__int64)a8;
  v47 = 0;
  memset_0(v48, 0, 0x44uLL);
  v35 = 0LL;
  Object = 0LL;
  Feature_2327208251__private_IsEnabledDeviceUsageNoInline();
  v37 = 0;
  if ( a2 )
  {
    v15 = 0LL;
    P = 0LL;
LABEL_9:
    v33 = 0;
    v17 = (char *)a5;
    v36 = (char *)a5;
    v18 = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = (char *)a5;
    if ( !(_DWORD)v12 )
    {
      goto LABEL_28;
    }
    goto LABEL_10;
  }
  v12 = *(unsigned int *)a7;
  v13 = v12;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v12, 'pimW');
  P = Pool2;
  v15 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( !(_DWORD)v12 )
  {
    goto LABEL_9;
  }
  v16 = Pool2;
  do
  {
    *v16 = *(_QWORD *)((char *)v16 + a7 - Pool2 + 8);
    ++v16;
    --v13;
  }
  while ( v13 );
  v17 = (char *)a5;
  v33 = 0;
  v36 = (char *)a5;
  v18 = 0;
  v19 = 0LL;
  v20 = 0LL;
  v21 = (char *)a5;
LABEL_10:
  v23 = 0;
  v43 = (char *)(v15 - (char *)v39);
  v38 = v39;
  v41 = (unsigned int)v12;
  do
  {
    if ( v21 == (char *)&v47 || a6 < 0x48 )
    {
      v21 = (char *)&v47;
      v25 = 72;
      v20 = 0LL;
    }
    else
    {
      v21 = v17;
      v25 = a6;
    }
    memset_0(v21, 0, 0x48uLL);
    v26 = v38;
    *((_DWORD *)v21 + 11) = 1;
    *(_DWORD *)v21 = 48;
    if ( v39 )
    {
      v27 = *v26;
      Object = v27;
    }
    else
    {
      *((_QWORD *)v21 + 2) = *(PVOID *)((char *)v26 + (_QWORD)v43);
      v27 = Object;
    }
    if ( (int)WmipQueryAllData(v27, v44, a4, (__int64)v21, v25, (unsigned int *)&v35) < 0 )
    {
      goto LABEL_25;
    }
    v28 = *((_DWORD *)v21 + 11);
    if ( (v28 & 0x100) != 0 )
    {
      goto LABEL_25;
    }
    ++HIDWORD(v35);
    if ( (v28 & 0x20) != 0 )
    {
      v18 += (*((_DWORD *)v21 + 12) + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 += (*((_DWORD *)v21 + 12) + 7) & 0xFFFFFFF8;
      }
      v21 = (char *)&v47;
LABEL_24:
      v33 = 1;
LABEL_25:
      v17 = v36;
      goto LABEL_26;
    }
    if ( v21 == (char *)&v47 )
    {
      v29 = v35 + 7;
      v18 += (v35 + 7) & 0xFFFFFFF8;
      if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
      {
        v19 += v29 & 0xFFFFFFF8;
      }
      goto LABEL_24;
    }
    if ( v20 )
    {
      v20[3] = v23;
    }
    v30 = *((unsigned int *)v21 + 3);
    v20 = v21;
    while ( (_DWORD)v30 )
    {
      v20 = (_DWORD *)((char *)v20 + v30);
      v30 = (unsigned int)v20[3];
    }
    v31 = (v35 + 7) & 0xFFFFFFF8;
    v18 += v31;
    if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
    {
      v19 += v31;
    }
    if ( a6 <= v31 )
    {
      a6 = 0;
    }
    else
    {
      a6 -= v31;
    }
    v17 = &v36[v31];
    v32 = v31 + (_DWORD)v36;
    v36 = v17;
    v23 = v32 - (_DWORD)v20;
LABEL_26:
    ++v38;
    --v41;
  }
  while ( v41 );
  v8 = v45;
  v10 = (_DWORD *)v46;
LABEL_28:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( !HIDWORD(v35) )
  {
    return 3221226133LL;
  }
  if ( (unsigned int)Feature_2327208251__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v19 <= 0xFFFFFFFF )
    {
      if ( v33 )
      {
        v9 = 56;
        v8[11] = 32;
        *v8 = 56;
        v8[12] = v19;
      }
      else
      {
        v9 = v19;
      }
    }
    else
    {
      v37 = -1073741675;
    }
  }
  else if ( v33 )
  {
    v9 = 56;
    v8[11] = 32;
    *v8 = 56;
    v8[12] = v18;
  }
  else
  {
    v9 = v18;
  }
  result = v37;
  *v10 = v9;
  return result;
}
