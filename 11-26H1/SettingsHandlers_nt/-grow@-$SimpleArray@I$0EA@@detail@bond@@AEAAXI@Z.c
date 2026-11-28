/*
 * XREFs of ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x1800EFAA8
 * Callers:
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED404 (-LengthBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@Compact.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000CF1C (--_U@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18000DAB8 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x18001166E (memcpy_0.c)
 *     ??0bad_alloc@std@@QEAA@XZ @ 0x1800DC2D0 (--0bad_alloc@std@@QEAA@XZ.c)
 *     ?memfree@?$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ @ 0x1800EFBC0 (-memfree@-$SimpleArray@I$0EA@@detail@bond@@AEAAXXZ.c)
 */

__int64 __fastcall bond::detail::SimpleArray<unsigned int,64>::grow(unsigned int *a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v5; // eax
  void *v6; // rbx
  __int64 result; // rax
  __int64 v8; // rcx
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
  result = bond::detail::SimpleArray<unsigned int,64>::memfree(a1);
  v8 = *a1;
  *((_QWORD *)a1 + 33) = v6;
  *((_DWORD *)v6 + v8) = a2;
  ++*a1;
  return result;
}
