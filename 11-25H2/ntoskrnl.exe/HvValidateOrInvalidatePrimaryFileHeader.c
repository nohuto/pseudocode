/*
 * XREFs of HvValidateOrInvalidatePrimaryFileHeader
 * Callers:
 *     CmpFlushHive
 *     HvpPerformLogFileRecovery
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpFileFlushAndPurge
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpHeaderCheckSum
 */

__int64 __fastcall HvValidateOrInvalidatePrimaryFileHeader(__int64 a1, char a2, char a3, char a4)
{
  int v7; // ebx
  _DWORD *Pool2; // rsi
  int v9; // ecx
  int v10; // eax
  int v11; // ebx
  _OWORD *v13; // rax
  __int64 v14; // rdx
  _OWORD *v15; // rcx
  __int128 v16; // xmm1
  _DWORD v17[2]; // [rsp+30h] [rbp-28h] BYREF
  _DWORD *v18; // [rsp+38h] [rbp-20h]
  int v19; // [rsp+40h] [rbp-18h]

  v17[1] = 0;
  if ( *(_QWORD *)(a1 + 1544) )
  {
    v7 = a4 & 1;
    if ( a3 )
    {
      Pool2 = *(_DWORD **)(a1 + 1776);
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1000uLL, 'oIMC');
      if ( !Pool2 )
      {
        return (unsigned int)-1073741801;
      }
      v13 = *(_OWORD **)(a1 + 64);
      v14 = 4LL;
      v15 = Pool2;
      do
      {
        *v15 = *v13;
        v15[1] = v13[1];
        v15[2] = v13[2];
        v15[3] = v13[3];
        v15[4] = v13[4];
        v15[5] = v13[5];
        v15[6] = v13[6];
        v15 += 8;
        v16 = v13[7];
        v13 += 8;
        *(v15 - 1) = v16;
        --v14;
      }
      while ( v14 );
    }
    v9 = *(_DWORD *)(a1 + 172);
    v10 = v9 - 1;
    if ( a2 )
    {
      v10 = *(_DWORD *)(a1 + 172);
    }
    Pool2[2] = v10;
    Pool2[1] = v9;
    Pool2[127] = HvpHeaderCheckSum(Pool2);
    v17[0] = 0;
    v18 = Pool2;
    v19 = 4096;
    v11 = guard_dispatch_icall_no_overrides(a1, 0LL, v17, 1LL, v7);
    if ( v11 >= 0 )
    {
      v11 = CmpFileFlushAndPurge(a1, 0);
      if ( v11 >= 0 )
      {
        *(_BYTE *)(a1 + 194) = a2;
        v11 = 0;
        *(_DWORD *)(a1 + 184) = Pool2[2];
      }
    }
    if ( !a3 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v11;
}
