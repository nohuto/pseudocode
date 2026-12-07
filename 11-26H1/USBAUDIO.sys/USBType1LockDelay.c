/*
 * XREFs of USBType1LockDelay
 * Callers:
 *     USBType1ProcessStreamPointer
 * Callees:
 *     Feature_3707734331__private_IsEnabledDeviceUsageNoInline
 *     USBType1BuildIsochUrbRequest
 */

__int64 __fastcall USBType1LockDelay(struct _KSPIN *a1)
{
  _QWORD *Context; // rax
  unsigned int v2; // r8d
  __int64 v4; // rsi
  __int64 v5; // r9
  unsigned int v6; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v8; // r8
  unsigned int v9; // ecx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  int v12; // r10d
  unsigned int v13; // edx
  unsigned int v14; // kr00_4
  unsigned int v15; // r10d
  unsigned int v16; // eax
  unsigned __int64 v17; // r8
  unsigned int v18; // ebx
  unsigned int v19; // eax
  __int64 result; // rax
  struct _KSSTREAM_POINTER *Pool2; // rax
  struct _KSSTREAM_POINTER *v22; // rdi
  int v23; // ebx

  Context = a1->Context;
  v2 = 0;
  v4 = Context[19];
  v5 = *(_QWORD *)(Context[18] + 160LL);
  if ( *(_BYTE *)(v5 + 4) == 1 )
  {
    v2 = *(unsigned __int16 *)(v5 + 5);
  }
  else if ( *(_BYTE *)(v5 + 4) == 2 )
  {
    v2 = (unsigned int)*(unsigned __int16 *)(v5 + 5) / *(_DWORD *)(v4 + 132);
  }
  v6 = 1;
  if ( v2 )
  {
    v6 = v2;
  }
  IsEnabledDeviceUsageNoInline = Feature_3707734331__private_IsEnabledDeviceUsageNoInline();
  v8 = *(unsigned int *)(v4 + 132);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v9 = -1;
    v10 = v6 * v8;
    if ( v10 > 0xFFFFFFFF )
    {
      v13 = -1073741675;
LABEL_23:
      result = v13;
      goto LABEL_30;
    }
    v11 = v6 * ((unsigned __int64)*(unsigned int *)(v4 + 136) >> 14);
    v12 = v6 * (*(_DWORD *)(v4 + 136) >> 14);
    if ( v11 > 0xFFFFFFFF )
    {
      v12 = -1;
    }
    v13 = v11 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v11 > 0xFFFFFFFF )
    {
      goto LABEL_23;
    }
    v14 = v12;
    v15 = -1;
    v16 = v14 / 0x3E8 + v10;
    if ( v16 >= (unsigned int)v10 )
    {
      v15 = v14 / 0x3E8 + v10;
    }
    v13 = v16 < (unsigned int)v10 ? 0xC0000095 : 0;
    if ( v16 < (unsigned int)v10 )
    {
      goto LABEL_23;
    }
    v17 = v15 * (unsigned __int64)*(unsigned int *)(v4 + 8);
    v18 = v15 * *(_DWORD *)(v4 + 8);
    if ( v17 > 0xFFFFFFFF )
    {
      v18 = -1;
    }
    v13 = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v17 > 0xFFFFFFFF )
    {
      goto LABEL_23;
    }
    v19 = v18 + 64;
    if ( v18 + 64 >= v18 )
    {
      v9 = v18 + 64;
    }
    v13 = v19 < v18 ? 0xC0000095 : 0;
    if ( v19 < v18 )
    {
      goto LABEL_23;
    }
  }
  else
  {
    v18 = *(_DWORD *)(v4 + 8) * (v6 * v8 + v6 * (*(_DWORD *)(v4 + 136) >> 14) / 0x3E8);
    v9 = v18 + 64;
  }
  Pool2 = (struct _KSSTREAM_POINTER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v9, 'AbxE');
  v22 = Pool2;
  if ( Pool2 )
  {
    Pool2->Pin = a1;
    Pool2->OffsetIn.Data = (PUCHAR)&Pool2[1];
    Pool2->OffsetIn.Count = v18;
    Pool2->OffsetIn.Remaining = v18;
    v23 = USBType1BuildIsochUrbRequest(Pool2, (__int64 (__fastcall *)())&USBType1LockDelayCompleteCallback);
    if ( v23 < 0 )
    {
      ExFreePool(v22);
    }
  }
  else
  {
    v23 = -1073741670;
  }
  result = (unsigned int)v23;
LABEL_30:
  *(_BYTE *)(v4 + 115) = 0;
  return result;
}
