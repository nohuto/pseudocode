/*
 * XREFs of ApiSetGetInputTransformList
 * Callers:
 *     ?GetPointerTransform@CTouchProcessor@@QEAAHPEAUtagTHREADINFO@@GIPEAUtagINPUT_TRANSFORM@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall ApiSetGetInputTransformList(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // esi
  unsigned int v8; // ebx
  int (*v9)(void); // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int (__fastcall *v14)(__int64, _QWORD, __int64, __int64, __int64); // rax
  __int64 v15; // r9

  v6 = a2;
  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 48) + 6232LL);
  if ( v9 )
  {
    if ( v9() >= 0 )
    {
      v14 = *(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13)
                                                                                                  + 48)
                                                                                      + 6240LL);
      if ( v14 )
      {
        LOBYTE(v15) = 1;
        return v14(a1, v6, a3, v15, a5);
      }
    }
  }
  return v8;
}
