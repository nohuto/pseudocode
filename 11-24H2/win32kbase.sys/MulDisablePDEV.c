/*
 * XREFs of ?MulDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngFreeMem
 */

void __fastcall MulDisablePDEV(HDEV **pv, __int64 a2, __int64 a3, __int64 a4)
{
  HDEV *v4; // rbx
  void (__fastcall *v6)(HDEV *); // rax
  HDEV *i; // rbx

  v4 = pv[4];
  v6 = *(void (__fastcall **)(HDEV *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(pv, a2, a3, a4) + 24) + 24LL);
  if ( v6 )
  {
    v6(v4);
  }
  for ( i = *pv; i; i = (HDEV *)*i )
  {
    PDEVOBJ::vUnreferencePdev(i + 7);
  }
  EngFreeMem(pv);
}
