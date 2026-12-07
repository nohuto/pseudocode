/*
 * XREFs of ?Next@?$CEnumAny@UIEnumUICommand@@PEAUIUICommand@@@@UEAAJKPEAPEAUIUICommand@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CEnumAny<IEnumUICommand,IUICommand *>::Next(_DWORD *a1, unsigned int a2, void *a3, unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v9; // ebx

  v7 = 0;
  v9 = 0;
  memset_0(a3, 0, 8LL * a2);
  if ( a2 )
  {
    do
    {
      if ( !(*(unsigned int (__fastcall **)(_DWORD *, __int64))(*(_QWORD *)a1 + 64LL))(a1, (__int64)a3 + 8 * v9) )
      {
        break;
      }
      ++a1[3];
      ++v9;
    }
    while ( v9 < a2 );
  }
  if ( a4 )
  {
    *a4 = v9;
  }
  LOBYTE(v7) = a2 != v9;
  return v7;
}
