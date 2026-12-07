/*
 * XREFs of GetHvPackage
 * Callers:
 *     RegisterHvPackage
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetHvPackage(int a1)
{
  _DWORD *result; // rax
  int v3; // r8d
  __int64 v4; // r10
  _DWORD *v5; // rdx
  bool v6; // zf
  int v7; // ecx

  result = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x158uLL, (ULONG)1919119952);
  v3 = 0;
  if ( result )
  {
    result[8] = a1;
    *((_QWORD *)result + 3) = result + 4;
    *((_QWORD *)result + 2) = result + 4;
    if ( dword_140019710 )
    {
      v4 = (unsigned int)dword_140019710;
      v5 = (_DWORD *)(qword_140019708 + 8);
      do
      {
        v6 = a1 == *v5;
        v7 = v3 + 1;
        v5 += 3;
        if ( !v6 )
        {
          v7 = v3;
        }
        v3 = v7;
        --v4;
      }
      while ( v4 );
    }
    result[9] = v3;
  }
  return result;
}
