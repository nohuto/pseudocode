/*
 * XREFs of FindObjSymbol
 * Callers:
 *     DebugExpr
 * Callees:
 *     ReferenceObjectEx
 */

char __fastcall FindObjSymbol(unsigned __int64 a1, __int64 *a2, _DWORD *a3)
{
  char v6; // si
  _QWORD *v7; // rbx
  KIRQL v8; // dl
  _QWORD *v9; // rax
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx

  v6 = 0;
  v7 = 0LL;
  v8 = ExAcquireSpinLockShared(&ACPINamespaceLock);
  v9 = P;
  if ( P )
  {
    do
    {
      v10 = v9[2];
      if ( a1 >= v10 && (!v7 || v10 > v7[2]) )
      {
        v7 = v9;
      }
      v9 = (_QWORD *)v9[1];
    }
    while ( v9 );
    if ( v7 )
    {
      v11 = v7[3];
      *a2 = v11;
      ReferenceObjectEx(v11);
      v6 = 1;
      *a3 = a1 - *((_DWORD *)v7 + 4);
    }
  }
  ExReleaseSpinLockShared(&ACPINamespaceLock, v8);
  return v6;
}
