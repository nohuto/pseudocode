/*
 * XREFs of USBType1LockDelay
 * Callers:
 *     USBType1ProcessStreamPointer
 * Callees:
 *     __security_check_cookie
 *     Feature_3909060923__private_IsEnabledDeviceUsageNoInline
 *     USBType1BuildIsochUrbRequest
 */

__int64 __fastcall USBType1LockDelay(struct _KSPIN *a1)
{
  _QWORD *Context; // rax
  unsigned int v2; // r8d
  unsigned int v3; // ebx
  __int64 v5; // rsi
  __int64 v6; // r9
  unsigned int v7; // edi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v9; // r8d
  unsigned __int64 v10; // r10
  unsigned int v11; // r9d
  unsigned int v12; // ecx
  unsigned __int64 v13; // r8
  signed int v14; // edi
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 result; // rax
  struct _KSSTREAM_POINTER *Pool2; // rax
  struct _KSSTREAM_POINTER *v21; // rdi
  int v22; // ebx
  _DWORD v23[4]; // [rsp+20h] [rbp-28h] BYREF

  Context = a1->Context;
  v2 = 0;
  v3 = 0;
  v5 = Context[19];
  v6 = *(_QWORD *)(Context[18] + 160LL);
  if ( *(_BYTE *)(v6 + 4) == 1 )
  {
    v2 = *(unsigned __int16 *)(v6 + 5);
  }
  else if ( *(_BYTE *)(v6 + 4) == 2 )
  {
    v2 = (unsigned int)*(unsigned __int16 *)(v6 + 5) / *(_DWORD *)(v5 + 132);
  }
  v7 = 1;
  if ( v2 )
  {
    v7 = v2;
  }
  IsEnabledDeviceUsageNoInline = Feature_3909060923__private_IsEnabledDeviceUsageNoInline();
  v9 = *(_DWORD *)(v5 + 132);
  if ( IsEnabledDeviceUsageNoInline )
  {
    v10 = v7 * (unsigned __int64)v9;
    v11 = -1;
    if ( v10 > 0xFFFFFFFF )
    {
      v14 = -1073741675;
LABEL_24:
      v23[0] = 62808368;
      v23[1] = 1;
      v23[2] = v14;
      RtlLogUnexpectedCodepath((__int64)v23);
      result = (unsigned int)v14;
      goto LABEL_31;
    }
    v12 = -1;
    v13 = v7 * ((unsigned __int64)*(unsigned int *)(v5 + 136) >> 14);
    if ( v13 <= 0xFFFFFFFF )
    {
      v12 = v7 * (*(_DWORD *)(v5 + 136) >> 14);
    }
    v14 = v13 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v13 <= 0xFFFFFFFF )
    {
      v15 = v10 + v12 / 0x3E8;
      v16 = -1;
      if ( v15 >= (unsigned int)v10 )
      {
        v16 = v10 + v12 / 0x3E8;
      }
      v14 = v15 < (unsigned int)v10 ? 0xC0000095 : 0;
      if ( v15 >= (unsigned int)v10 )
      {
        v3 = -1;
        v17 = v16 * (unsigned __int64)*(unsigned int *)(v5 + 8);
        if ( v17 <= 0xFFFFFFFF )
        {
          v3 = v16 * *(_DWORD *)(v5 + 8);
        }
        v14 = v17 > 0xFFFFFFFF ? 0xC0000095 : 0;
      }
    }
    if ( v14 < 0 )
    {
      goto LABEL_24;
    }
    v18 = v3 + 64;
    if ( v3 + 64 >= v3 )
    {
      v11 = v3 + 64;
    }
    v14 = v18 < v3 ? 0xC0000095 : 0;
    if ( v18 < v3 )
    {
      goto LABEL_24;
    }
  }
  else
  {
    v3 = *(_DWORD *)(v5 + 8) * (v9 * v7 + v7 * (*(_DWORD *)(v5 + 136) >> 14) / 0x3E8);
    v11 = v3 + 64;
  }
  Pool2 = (struct _KSSTREAM_POINTER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v11, 'AbxE');
  v21 = Pool2;
  if ( Pool2 )
  {
    Pool2->Pin = a1;
    Pool2->OffsetIn.Data = (PUCHAR)&Pool2[1];
    Pool2->OffsetIn.Count = v3;
    Pool2->OffsetIn.Remaining = v3;
    v22 = USBType1BuildIsochUrbRequest(Pool2, (__int64 (__fastcall *)())&USBType1LockDelayCompleteCallback);
    if ( v22 < 0 )
    {
      ExFreePool(v21);
    }
  }
  else
  {
    v22 = -1073741670;
  }
  result = (unsigned int)v22;
LABEL_31:
  *(_BYTE *)(v5 + 115) = 0;
  return result;
}
