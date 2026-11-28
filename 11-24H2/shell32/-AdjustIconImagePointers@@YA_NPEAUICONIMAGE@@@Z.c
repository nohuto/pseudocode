/*
 * XREFs of ?AdjustIconImagePointers@@YA_NPEAUICONIMAGE@@@Z @ 0x180586700
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1805869B4 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 *     ?ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z @ 0x180586DB8 (-ReadIconFromICOFile@@YAPEAUICONRESOURCE@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall AdjustIconImagePointers(struct ICONIMAGE *a1)
{
  unsigned __int16 v1; // r9
  unsigned int *v3; // r11
  unsigned int v4; // r8d
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8

  v1 = 0;
  if ( a1 )
  {
    v3 = (unsigned int *)*((_QWORD *)a1 + 2);
    *((_QWORD *)a1 + 4) = v3;
    v4 = v3[1];
    *(_DWORD *)a1 = v4;
    v5 = (int)v3[2] / 2;
    *((_DWORD *)a1 + 1) = v5;
    if ( v4 )
    {
      if ( v5 )
      {
        v6 = *((unsigned __int16 *)v3 + 7);
        v7 = v6 * v3[1] * *((unsigned __int16 *)v3 + 6);
        *((_DWORD *)a1 + 2) = *((unsigned __int16 *)v3 + 6) * (_DWORD)v6;
        if ( v3[8] )
        {
          v1 = *((_WORD *)v3 + 16);
        }
        else
        {
          switch ( *((_WORD *)v3 + 7) )
          {
            case 1:
              v1 = 2;
              break;
            case 4:
              v1 = 16;
              break;
            case 8:
              v1 = 256;
              break;
          }
        }
        v8 = v1;
        LOBYTE(v1) = 1;
        v9 = (__int64)&v3[v8] + *v3;
        *((_QWORD *)a1 + 6) = v9;
        *((_QWORD *)a1 + 7) = v9 + v5 * (((unsigned __int64)(v7 + 31) >> 3) & 0x1FFFFFFFFFFFFFFCLL);
      }
    }
  }
  return v1;
}
