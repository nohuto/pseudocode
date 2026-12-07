/*
 * XREFs of CmFcpPopulateModuleFeatures2
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback2
 * Callees:
 *     CmFcpIsValidMemoryRange2
 */

void __fastcall CmFcpPopulateModuleFeatures2(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // ebp
  unsigned __int64 i; // rbx
  __int64 v11; // rdx
  __int64 v12; // rax
  _DWORD *v13; // r15
  __int64 v14; // rsi
  bool IsValidMemoryRange2; // al
  int v16; // ecx
  int v17; // eax
  int v18; // ecx

  v5 = 0;
  if ( *a3 && a3[1] )
  {
    for ( i = *a1; ; i += v12 )
    {
      v11 = *a3;
      if ( v11 + i < i || v11 + i > a2 || v5 >= a5 )
      {
        break;
      }
      if ( CmFcpIsValidMemoryRange2(i, v11) && (v13 = *(_DWORD **)(a3[2] + i)) != 0LL )
      {
        v14 = 2LL * v5;
        *(_QWORD *)(a4 + 8 * v14 + 8) = 0LL;
        *(_DWORD *)(a4 + 8 * v14) = *(_DWORD *)(a3[3] + i);
        IsValidMemoryRange2 = CmFcpIsValidMemoryRange2((unsigned __int64)v13, 8LL);
        v16 = *(_DWORD *)(a4 + 16LL * v5 + 8);
        if ( IsValidMemoryRange2 )
        {
          v17 = v16 ^ ((unsigned __int8)v16 ^ (unsigned __int8)(*v13 >> 17)) & 2;
          *(_DWORD *)(a4 + 16LL * v5 + 8) = v17;
          v18 = v17 ^ (*v13 ^ v17) & 1;
          *(_DWORD *)(a4 + 16LL * v5 + 8) = v18;
          *(_DWORD *)(a4 + 16LL * v5 + 8) = v18 ^ ((unsigned __int8)v18 ^ (unsigned __int8)(*v13 >> 10)) & 0xFC;
          *(_DWORD *)(a4 + 16LL * v5 + 12) = v13[1];
        }
        else
        {
          *(_DWORD *)(a4 + 16LL * v5 + 8) = v16 | 0x100;
        }
        v12 = *a3;
        ++v5;
      }
      else
      {
        v12 = a3[1];
      }
    }
    *a1 = i;
  }
}
