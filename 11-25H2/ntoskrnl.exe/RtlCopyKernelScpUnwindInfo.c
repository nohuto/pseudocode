/*
 * XREFs of RtlCopyKernelScpUnwindInfo
 * Callers:
 *     MiApplyDynamicFixupsToKernelAndHal
 * Callees:
 *     memmove
 *     RtlCalculateUnwindInfoSizeForKernelScp
 *     RtlpGetKernelScpFunctionTable
 */

__int64 __fastcall RtlCopyKernelScpUnwindInfo(char *a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v4; // r12d
  int v6; // r13d
  unsigned int *KernelScpFunctionTable; // rsi
  unsigned int v10; // ebp
  char *v11; // rbx
  unsigned int i; // edi
  unsigned int v13; // eax
  __int64 v14; // r14
  unsigned int v15[4]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+18h] BYREF

  v15[0] = 0;
  v4 = a4;
  v16 = 0;
  v6 = a2;
  KernelScpFunctionTable = RtlpGetKernelScpFunctionTable(a1, a2, a4, *a3, (int *)&v16);
  if ( !KernelScpFunctionTable )
  {
    return 3221226021LL;
  }
  v10 = 0;
  v11 = (char *)a3 + *a3;
  for ( i = 0; i < v16; ++i )
  {
    v13 = RtlCalculateUnwindInfoSizeForKernelScp((__int64)a1, (__int64)KernelScpFunctionTable, v15);
    v10 += v13;
    if ( v10 > 0x1F4 )
    {
      return 2147483653LL;
    }
    v14 = v13;
    memmove(v11, &a1[KernelScpFunctionTable[2]], v13);
    if ( v15[0] )
    {
      *(_DWORD *)&v11[v15[0]] += v6 - v4;
    }
    v11 += v14;
    KernelScpFunctionTable += 3;
  }
  return 0LL;
}
