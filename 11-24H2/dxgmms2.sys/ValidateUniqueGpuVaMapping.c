/*
 * XREFs of ValidateUniqueGpuVaMapping
 * Callers:
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAUVIDMM_MAPPED_VA_RANGE@@@Z
 * Callees:
 *     ?GetVidMmGlobalAllocFromOwner@@YAPEAUVIDMM_GLOBAL_ALLOC@@W4VIDMM_VAD_OWNER_TYPE@@PEAX@Z
 */

char __fastcall ValidateUniqueGpuVaMapping(__int64 a1)
{
  _QWORD *VidMmGlobalAllocFromOwner; // rax
  _QWORD *v2; // r8
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // r13
  __int64 v6; // rsi
  unsigned __int64 v7; // r15
  _QWORD *v8; // rax
  _QWORD *i; // rdx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // r11
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // r9
  __int64 v14; // rbx
  bool v15; // di
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  char result; // al
  unsigned __int64 v19; // r9
  bool v20; // cl
  _QWORD *v21; // [rsp+60h] [rbp+8h]

  VidMmGlobalAllocFromOwner = GetVidMmGlobalAllocFromOwner(*(_DWORD *)(a1 + 72) & 0xF, *(_QWORD **)(a1 + 64));
  if ( VidMmGlobalAllocFromOwner )
  {
    v3 = v2[14];
    v4 = v2[13];
    v5 = v2[10];
    v6 = v2[11] & 0x7FFFFFFFFFFFFFFFLL;
    v7 = v5 + v3 - v4;
    v8 = VidMmGlobalAllocFromOwner + 12;
    v21 = v8;
    for ( i = (_QWORD *)*v8; ; i = (_QWORD *)*i )
    {
      if ( i == v8 )
      {
        return 1;
      }
      v10 = i[4];
      v11 = i[8];
      v12 = i[7];
      v13 = v10 + v11 - v12;
      v14 = i[5] & 0x7FFFFFFFFFFFFFFFLL;
      if ( v7 <= v10 )
      {
        return 1;
      }
      if ( v5 < v13 && v6 != v14 )
      {
        break;
      }
LABEL_25:
      ;
    }
    v15 = 1;
    if ( *v2 != *(i - 6) || v4 <= v12 && v3 >= v11 )
    {
LABEL_24:
      v8 = v21;
      goto LABEL_25;
    }
    v16 = 0LL;
    v17 = 0LL;
    if ( v4 > v12 && v4 < v11 )
    {
      v16 = v4 - v12;
    }
    if ( v3 < v11 && v3 > v12 )
    {
      v17 = v11 - v3;
    }
    if ( v16 )
    {
      v15 = v5 >= v10 + v16;
      if ( !v17 )
      {
        goto LABEL_23;
      }
    }
    else if ( !v17 )
    {
      goto LABEL_18;
    }
    v19 = v13 - v17;
    v20 = 0;
    if ( v7 <= v19 )
    {
      v20 = v15;
    }
    v15 = v20;
LABEL_23:
    if ( !v15 )
    {
LABEL_18:
      WdLogSingleEntry4(3LL, v12, v11, v14, v6);
      result = 0;
      WdLogGlobalForLineNumber = 422;
      return result;
    }
    goto LABEL_24;
  }
  return 1;
}
