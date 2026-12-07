/*
 * XREFs of ReplaceDeviceId
 * Callers:
 *     ATADeviceIdShimStorageDeviceIdCompletionHook
 *     DeviceIdShimStorageDeviceIdCompletionHook
 * Callees:
 *     Feature_1187221816__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RaidAllocatePool
 */

__int64 __fastcall ReplaceDeviceId(__int64 a1, __int64 a2, unsigned int a3, _BYTE *a4)
{
  __int64 v4; // r13
  unsigned int v5; // ebx
  int v6; // ebp
  unsigned int v7; // esi
  unsigned int v8; // r12d
  _DWORD *Pool; // rax
  _DWORD *v10; // rdi
  unsigned int v11; // r15d
  unsigned int v12; // ecx
  unsigned int v13; // r14d
  _BYTE *v14; // rbp
  unsigned __int16 v15; // cx
  __int16 v16; // ax
  void *v17; // rcx
  int *v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+80h] [rbp+8h]
  char v22; // [rsp+90h] [rbp+18h]

  v4 = *(_QWORD *)(a1 + 144);
  v5 = 0;
  v6 = 0;
  v7 = a3;
  v8 = 0;
  v20 = 0;
  v22 = 0;
  Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, a3, 0x48536152u, *(void **)(a1 + 8));
  v10 = Pool;
  if ( !Pool )
  {
    return (unsigned int)-1073741670;
  }
  *Pool = 16;
  Pool[1] = 12;
  v11 = *(unsigned __int8 *)(v4 + 3) | (*(unsigned __int8 *)(v4 + 2) << 8);
  v19 = Pool + 3;
  if ( (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline() )
  {
    v12 = (*(unsigned __int8 *)(v4 + 3) | (*(unsigned __int8 *)(v4 + 2) << 8)) + 4;
    if ( v12 > 0xFFFF )
    {
      v12 = 0xFFFF;
    }
    v8 = v12 - 4;
    if ( v12 - 4 >= v11 )
    {
      v8 = v11;
    }
  }
  v13 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      if ( (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline() && v13 + 4 > v8
        || (v14 = (_BYTE *)(v4 + v13 + 4LL), (unsigned int)Feature_1187221816__private_IsEnabledDeviceUsageNoInline())
        && v13 + (unsigned __int8)v14[3] + 4 > v8 )
      {
LABEL_19:
        v6 = v20;
        goto LABEL_20;
      }
      v13 += (unsigned __int8)v14[3] + 4;
      if ( (v14[1] & 0x30) != 0 )
      {
        goto LABEL_16;
      }
      if ( v22 != 1 )
      {
        break;
      }
LABEL_18:
      if ( v13 >= v11 )
      {
        goto LABEL_19;
      }
    }
    v14 = a4;
    v22 = 1;
LABEL_16:
    ++v20;
    v15 = ((unsigned __int8)v14[3] + 20) & 0xFFFC;
    v10[1] += v15;
    if ( v10[1] <= v7 )
    {
      *v19 = *v14 & 0xF;
      v19[1] = v14[1] & 0xF;
      v19[3] = ((unsigned __int8)v14[1] >> 4) & 3;
      v16 = (unsigned __int8)v14[3];
      *((_WORD *)v19 + 5) = v15;
      *((_WORD *)v19 + 4) = v16;
      memmove(v19 + 4, v14 + 4, (unsigned __int8)v14[3]);
      v19 = (int *)((char *)v19 + *((unsigned __int16 *)v19 + 5));
    }
    goto LABEL_18;
  }
LABEL_20:
  if ( v7 >= 0xC )
  {
    v10[2] = v6;
  }
  if ( v10[1] < v7 )
  {
    v7 = v10[1];
  }
  v17 = *(void **)(a2 + 24);
  *(_QWORD *)(a2 + 56) = v7;
  memmove(v17, v10, v7);
  ExFreePoolWithTag(v10, 'HSaR');
  return v5;
}
