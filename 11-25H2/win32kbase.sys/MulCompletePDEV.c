/*
 * XREFs of ?MulCompletePDEV@@YAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?vReferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 */

void __fastcall MulCompletePDEV(struct DHPDEV__ *a1, HDEV a2, __int64 a3, __int64 a4)
{
  HDEV v4; // rbp
  HDEV *i; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9

  v4 = (HDEV)*((_QWORD *)a1 + 4);
  if ( v4 != a2 )
  {
    if ( *((HDEV *)a1 + 5) == a2 )
    {
      *((_QWORD *)a1 + 5) = v4;
    }
    for ( i = *(HDEV **)a1; i; i = (HDEV *)*i )
    {
      if ( i[7] == a2 )
      {
        PDEVOBJ::vUnreferencePdev(i + 7, (__int64)a2, a3, a4);
        i[6] = v4;
        i[7] = v4;
        PDEVOBJ::vReferencePdev((PDEVOBJ *)(i + 7), v8, v9, v10);
      }
    }
    *((_QWORD *)a1 + 4) = a2;
  }
}
