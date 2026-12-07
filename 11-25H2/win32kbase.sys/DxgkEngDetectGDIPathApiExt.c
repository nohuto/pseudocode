/*
 * XREFs of ?DxgkEngDetectGDIPathApiExt@@YAHPEBXPEAUHDEV__@@PEAUHWND__@@PEAUHRGN__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DxgkEngDetectGDIPath
 */

__int64 __fastcall DxgkEngDetectGDIPathApiExt(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  int (*v9)(void); // rax

  v8 = 0;
  v9 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(a1, a2, a3, a4) + 24) + 224LL);
  if ( v9 && v9() >= 0 )
  {
    return (unsigned int)DxgkEngDetectGDIPath(a1, a2, a3, a4);
  }
  return v8;
}
