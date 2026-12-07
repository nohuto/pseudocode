/*
 * XREFs of MiHandleEnclaveFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVadShared
 */

__int64 __fastcall MiHandleEnclaveFault(__int64 a1)
{
  _DWORD *v1; // rcx
  __int64 result; // rax
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0;
  v1 = (_DWORD *)MiObtainReferencedVadEx(a1, 2LL, &v3);
  result = 3221225477LL;
  v3 = -1073741819;
  if ( v1 )
  {
    if ( (v1[12] & 0xC200000) == 0x8200000 && (v1[16] & 1) != 0 && (v1[18] & 1) != 0 )
    {
      v3 = -1073740638;
    }
    MiUnlockAndDereferenceVadShared((ULONG_PTR)v1);
    return v3;
  }
  return result;
}
