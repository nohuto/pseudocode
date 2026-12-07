/*
 * XREFs of ExSecurePoolValidate
 * Callers:
 *     <none>
 * Callees:
 *     ExpSecurePoolFromHandle
 */

LOGICAL ExSecurePoolValidate(HANDLE SecurePoolHandle, ULONG Tag, PVOID Allocation, ULONG_PTR Cookie)
{
  __int64 v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // r10
  unsigned int v7; // r11d
  LOGICAL result; // eax
  _QWORD *v9; // rdx

  v6 = ExpSecurePoolFromHandle((__int64)SecurePoolHandle);
  result = 0;
  if ( v6 )
  {
    v9 = (_QWORD *)(v4 - 16);
    if ( v4 - 16 >= (unsigned __int64)SecurePoolBase && (unsigned __int64)v9 < SecurePoolEnd )
    {
      return *v9 == (v5 ^ *((_QWORD *)v6 + 1) ^ v7);
    }
  }
  return result;
}
