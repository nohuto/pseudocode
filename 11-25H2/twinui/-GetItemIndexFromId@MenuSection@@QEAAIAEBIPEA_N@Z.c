/*
 * XREFs of ?GetItemIndexFromId@MenuSection@@QEAAIAEBIPEA_N@Z @ 0x18010AC34
 * Callers:
 *     ?SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z @ 0x180242CF4 (-SetActiveToolForMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0II@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MenuSection::GetItemIndexFromId(MenuSection *this, const unsigned int *a2, bool *a3)
{
  _DWORD *v3; // rax
  int v5; // edx
  bool v6; // cl

  v3 = (_DWORD *)*((_QWORD *)this + 1);
  if ( v3 == *((_DWORD **)this + 2) )
  {
LABEL_5:
    v6 = 0;
  }
  else
  {
    v5 = *a2;
    while ( v5 != *v3 )
    {
      v3 += 42;
      if ( v3 == *((_DWORD **)this + 2) )
        goto LABEL_5;
    }
    v6 = 1;
  }
  *a3 = v6;
  return 0xCF3CF3CF3CF3CF3DuLL * (((__int64)v3 - *((_QWORD *)this + 1)) >> 3);
}
