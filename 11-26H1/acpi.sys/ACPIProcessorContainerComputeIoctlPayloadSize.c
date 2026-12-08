/*
 * XREFs of ACPIProcessorContainerComputeIoctlPayloadSize
 * Callers:
 *     ACPIProcessorContainerComputeIoctlPayloadSize
 *     ACPIProcessorContainerGetLpiStatesIoctl
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIProcessorContainerComputeIoctlPayloadSize
 */

__int64 __fastcall ACPIProcessorContainerComputeIoctlPayloadSize(_QWORD *a1, unsigned int *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax
  int v6; // edx
  _QWORD *v7; // rax
  __int64 *v8; // rcx
  unsigned int v9; // r14d
  bool v10; // zf
  __int64 v11; // rcx
  unsigned int v12; // ecx
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  int v14; // [rsp+60h] [rbp+20h] BYREF
  int v15; // [rsp+70h] [rbp+30h] BYREF

  v2 = (_QWORD *)*a1;
  *(_OWORD *)P = 0LL;
  v14 = 0;
  while ( v2 != a1 )
  {
    result = ACPIProcessorContainerComputeIoctlPayloadSize(v2 + 2, a2);
    if ( (int)result < 0 )
    {
      return result;
    }
    v6 = 0;
    v7 = (_QWORD *)v2[4];
    while ( v7 != v2 + 4 )
    {
      v7 = (_QWORD *)*v7;
      ++v6;
    }
    v8 = (__int64 *)v2[72];
    *a2 = ((*a2 + 3) & 0xFFFFFFFC) + 4 * v6;
    result = ACPIAmliBuildObjectPathnameUnicode(v8, (UNICODE_STRING *)P, 1);
    if ( (int)result < 0 )
    {
      return result;
    }
    ExFreePoolWithTag(P[1], 0);
    v9 = ((*a2 + 1) & 0xFFFFFFFE) + WORD1(P[0]);
    v10 = v2[6] == 0LL;
    *a2 = v9;
    if ( !v10 )
    {
      v14 = 0;
      v11 = v2[6];
      v15 = 0;
      result = ACPIIoctlCalculateOutputBufferSizeV1(v11, &v14, &v15, 0, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
      v12 = v14 + 12;
      v14 = v12;
      if ( v12 < 0x14 )
      {
        v14 = 20;
        v12 = 20;
      }
      *a2 = v12 + ((v9 + 3) & 0xFFFFFFFC);
    }
    v2 = (_QWORD *)*v2;
  }
  return 0LL;
}
