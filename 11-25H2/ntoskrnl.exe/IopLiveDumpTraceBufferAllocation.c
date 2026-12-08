/*
 * XREFs of IopLiveDumpTraceBufferAllocation
 * Callers:
 *     IopLiveDumpAllocAndInitResources
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char IopLiveDumpTraceBufferAllocation()
{
  char result; // al
  __int64 v1; // rcx
  __int64 v2; // [rsp+20h] [rbp-49h] BYREF
  __int64 v3; // [rsp+28h] [rbp-41h] BYREF
  __int64 v4; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v5[15]; // [rsp+38h] [rbp-31h] BYREF

  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v2 = *(_QWORD *)(v1 + 688) << 12;
    v3 = *(_QWORD *)(v1 + 696) << 12;
    v5[0] = *(_QWORD *)(v1 + 704) << 12;
    v4 = *(unsigned int *)(v1 + 152);
    v5[1] = &v2;
    v5[3] = &v3;
    v5[5] = &v4;
    v5[7] = v5;
    v5[9] = v1 + 768;
    v5[11] = v1 + 776;
    v5[13] = v1 + 296;
    v5[2] = 8LL;
    v5[4] = 8LL;
    v5[6] = 8LL;
    v5[8] = 8LL;
    v5[10] = 8LL;
    v5[12] = 8LL;
    v5[14] = 8LL;
    return IopLiveDumpTrace();
  }
  return result;
}
