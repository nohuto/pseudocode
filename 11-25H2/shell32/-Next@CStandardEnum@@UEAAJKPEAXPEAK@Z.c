/*
 * XREFs of ?Next@CStandardEnum@@UEAAJKPEAXPEAK@Z @ 0x18054CBB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStandardEnum::Next(CStandardEnum *this, unsigned int a2, char *a3, unsigned int *a4)
{
  int v6; // ecx
  unsigned int v7; // ebx
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 i; // r15

  v6 = *((_DWORD *)this + 9);
  v7 = 0;
  v10 = 0;
  LODWORD(v11) = *((_DWORD *)this + 8);
  for ( i = *((_QWORD *)this + 6) + v6 * (int)v11; v10 < a2; i += v11 )
  {
    if ( v6 >= *((_DWORD *)this + 7) )
      break;
    (*((void (__fastcall **)(char *, __int64, _QWORD))this + 8))(a3, i, (unsigned int)v11);
    v11 = *((int *)this + 8);
    ++v10;
    ++*((_DWORD *)this + 9);
    a3 += v11;
    v6 = *((_DWORD *)this + 9);
  }
  if ( a4 )
    *a4 = v10;
  LOBYTE(v7) = v10 < a2;
  return v7;
}
