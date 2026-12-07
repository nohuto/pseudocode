/*
 * XREFs of EfspGetSetEfsStreamTransitionMetadata
 * Callers:
 *     EfspGetSetEfsInfo
 *     EfspGetSetPFileInfo
 * Callees:
 *     __security_check_cookie
 *     EfspTraceLogAssert
 *     Feature_1673495866__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall EfspGetSetEfsStreamTransitionMetadata(
        void *Src,
        size_t Size,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6,
        char a7,
        __int64 a8)
{
  unsigned int v8; // edi
  size_t v10; // rsi
  __int64 v11; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // ebp
  char *Pool2; // rax
  char *v16; // r14
  const void *v17; // rdx
  _DWORD v19[4]; // [rsp+20h] [rbp-48h] BYREF

  v8 = 0;
  v10 = (unsigned int)Size;
  v11 = a5;
  if ( (*(_DWORD *)a8 & 2) != 0 && a4 && (*(_BYTE *)(a4 + 12) & 1) != 0 )
  {
    v8 = -1073741808;
    v13 = 5409;
LABEL_5:
    EfspTraceLogAssert(v11, 6, v13, v8);
    return v8;
  }
  if ( a7 )
  {
    *(_DWORD *)(a8 + 24) = a6;
    *(_QWORD *)(a8 + 8) = a4;
    *(_QWORD *)(a8 + 16) = a5;
    return v8;
  }
  if ( a5 )
  {
    v10 = *(unsigned int *)(a5 + 12);
  }
  if ( (unsigned int)Feature_1673495866__private_IsEnabledDeviceUsageNoInline() && (unsigned int)v10 < a3 )
  {
    v19[0] = 62763464;
    v19[1] = 1;
    v19[2] = -1073739509;
    RtlLogUnexpectedCodepath((__int64)v19);
    v13 = 5446;
    v8 = -1073739509;
    goto LABEL_5;
  }
  v14 = v10;
  if ( *(_QWORD *)(a8 + 8) && (v14 = v10 + *(_DWORD *)(a8 + 24), v14 < (unsigned int)v10) )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v14, 'msfE');
    v16 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, Src, v10);
      v17 = *(const void **)(a8 + 8);
      if ( v17 )
      {
        memmove(&v16[v10], v17, *(unsigned int *)(a8 + 24));
      }
      *(_QWORD *)(a8 + 32) = v16;
      *(_DWORD *)(a8 + 40) = v14;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v8;
}
