/*
 * XREFs of ACPIIoctlEvalPostProcessingV1
 * Callers:
 *     ACPIIoctlAsyncEvalControlMethod
 *     ACPIIoctlAsyncEvalControlMethodCompletion
 *     ACPIIoctlEvalControlMethod
 *     ACPIIoctlGetDeviceSpecificData
 *     ACPIIoctlGetDeviceSpecificDataNonPaged
 * Callees:
 *     ACPIIoctlCalculateOutputBufferSizeV1
 *     ACPIIoctlCalculateOutputBufferV1
 */

__int64 __fastcall ACPIIoctlEvalPostProcessingV1(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rax
  _DWORD *v10; // rcx
  unsigned int v12; // [rsp+50h] [rbp+8h] BYREF
  int v13; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1[23];
  v12 = 0;
  v7 = *(_DWORD *)(v3 + 8);
  if ( !v7 )
  {
    goto LABEL_10;
  }
  v13 = 0;
  if ( (int)ACPIIoctlCalculateOutputBufferSizeV1(a2, &v12, &v13, a3, 1) < 0 )
  {
    goto LABEL_10;
  }
  v8 = 0LL;
  v9 = v12 + 12;
  v12 = v9;
  if ( (unsigned int)v9 < 0x14 )
  {
    v9 = 20LL;
    v12 = 20;
  }
  if ( v7 >= 0x14 )
  {
    v10 = (_DWORD *)a1[3];
    *v10 = 1114596673;
    v8 = (__int64)(v10 + 3);
    v10[1] = v12;
    v10[2] = v13;
    v9 = v12;
  }
  if ( (unsigned int)v9 <= v7 )
  {
    a1[7] = v9;
    if ( (int)ACPIIoctlCalculateOutputBufferV1(a2, v8, a3, 1) >= 0 )
    {
      return 0LL;
    }
LABEL_10:
    a1[7] = 0LL;
    return 0LL;
  }
  a1[7] = 20LL;
  return 2147483653LL;
}
