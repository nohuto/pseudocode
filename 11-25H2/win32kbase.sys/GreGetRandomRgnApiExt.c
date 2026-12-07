/*
 * XREFs of ?GreGetRandomRgnApiExt@@YAHPEAUHDC__@@PEAUHRGN__@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall GreGetRandomRgnApiExt(HDC a1, HRGN a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // edi
  unsigned int v7; // ebx
  int (*v8)(void); // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int (__fastcall *v13)(HDC, HRGN, _QWORD); // rax

  v4 = a3;
  v7 = 0;
  v8 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 80LL);
  if ( v8 && v8() >= 0 )
  {
    v13 = *(unsigned int (__fastcall **)(HDC, HRGN, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v10, v9, v11, v12)
                                                                       + 24)
                                                           + 88LL);
    if ( v13 )
    {
      return v13(a1, a2, v4);
    }
    else
    {
      return (unsigned int)-1;
    }
  }
  return v7;
}
