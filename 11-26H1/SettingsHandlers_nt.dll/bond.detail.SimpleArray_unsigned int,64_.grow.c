/*
 * XREFs of ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z
 * Callers:
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 * Callees:
 *     ??0bad_alloc@std@@QEAA@XZ
 *     ??_U@YAPEAX_K@Z
 *     ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ
 *     _CxxThrowException_0
 *     memcpy_0
 */

void __fastcall bond::detail::SimpleArray<unsigned int,64>::grow(unsigned int *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // eax
  void *v6; // rbx
  __int64 v7; // rcx
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1[1];
  if ( v2 >= 0x7FFFFFFF )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  v5 = 2 * v2;
  a1[1] = v5;
  v6 = operator new[](saturated_mul(v5, 4uLL));
  memcpy_0(v6, *((const void **)a1 + 33), 4LL * *a1);
  bond::detail::SimpleArray<unsigned int,64>::memfree((__int64)a1);
  v7 = *a1;
  *((_QWORD *)a1 + 33) = v6;
  *((_DWORD *)v6 + v7) = a2;
  ++*a1;
}
