/*
 * XREFs of ExAllocatePoolWithTagPriority
 * Callers:
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierPortExAllocatePoolWithTagPriority
 *     VfHandlePoolAlloc
 * Callees:
 *     ExAllocatePool3
 *     KeBugCheckEx
 */

PVOID __stdcall ExAllocatePoolWithTagPriority(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        EX_POOL_PRIORITY Priority)
{
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int32 v12; // edx
  POOL_FLAGS v13; // r10
  POOL_NODE_REQUIREMENT v14; // ecx
  __int32 v15; // ebx
  ULONG v16; // r11d
  PVOID result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v7 = 256LL;
  ExtendedParameters = 0LL;
  if ( (PoolType & 1) == 0 )
  {
    v7 = 128LL;
    if ( (PoolType & 0x200) != 0 )
    {
      v7 = 64LL;
    }
  }
  if ( PoolType < NonPagedPool )
  {
    v7 = 64LL;
  }
  v8 = v7 | 4;
  if ( (PoolType & 0x20) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 2;
  if ( (PoolType & 0x400) != 0 )
  {
    v9 = v8;
  }
  if ( (PoolType & 0xDE) != 0 )
  {
    v10 = v9 | 8;
    if ( (PoolType & 4) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 0x200;
    if ( (PoolType & 0x80u) == 0 )
    {
      v11 = v10;
    }
    v9 = v11 | 0x400;
    if ( (PoolType & 0x40) == 0 )
    {
      v9 = v11;
    }
    if ( (PoolType & 0x10) != 0 )
    {
      v9 |= 0x20uLL;
    }
  }
  v12 = Priority & 0xFFFFFFF6;
  if ( (Priority & 8) == 0 )
  {
    v12 = Priority;
  }
  v13 = v9 | 0x100000000LL;
  v14 = v12;
  if ( (Priority & 8) == 0 )
  {
    v13 = v9;
  }
  if ( v12 && v12 != 16 && v12 != 32 )
  {
    v14 = 0;
  }
  v15 = PoolType & 2;
  if ( v15 )
  {
    v14 = 32;
  }
  v16 = Tag & 0x7FFFFFFF;
  ExtendedParameters.PreferredNode = v14;
  if ( !v16 )
  {
    v16 = 811884866;
  }
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&ExtendedParameters.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
  result = ExAllocatePool3(v13, NumberOfBytes, v16, &ExtendedParameters, 1u);
  if ( !result )
  {
    if ( v15 )
    {
      KeBugCheckEx(0x41u, NumberOfBytes, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
