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
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  void (__fastcall *v9)(HDEV *); // rax
  HDEV *i; // rbx

  v4 = pv[4];
  v6 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(pv, a2, a3, a4) + 24);
  v9 = *(void (__fastcall **)(HDEV *))(v6 + 24);
  if ( v9 )
  {
    v9(v4);
  }
  for ( i = *pv; i; i = (HDEV *)*i )
  {
    PDEVOBJ::vUnreferencePdev(i + 7, v6, v7, v8);
  }
  EngFreeMem(pv);
}
