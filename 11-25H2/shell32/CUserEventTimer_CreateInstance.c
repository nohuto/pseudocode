/*
 * XREFs of CUserEventTimer_CreateInstance @ 0x1803B01E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x1803AFB10 (-Release@CUserEventTimer@@UEAAKXZ.c)
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x1803AFC2C (-_CreateWindow@CUserEventTimer@@AEAAHXZ.c)
 */

__int64 __fastcall CUserEventTimer_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx
  HDPA v7; // rax

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x30uLL);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CUserEventTimer::`vftable';
    *((_QWORD *)v6 + 2) = 0LL;
    if ( (unsigned int)CUserEventTimer::_CreateWindow((CUserEventTimer *)v6) )
    {
      v7 = DPA_Create(4);
      *((_QWORD *)v6 + 2) = v7;
      if ( v7 )
      {
        v6[11] = 5000;
        v5 = QISearch(v6, &stru_1806563E0, a2, a3);
      }
    }
    else
    {
      v5 = -2147467259;
    }
    CUserEventTimer::Release((CUserEventTimer *)v6);
  }
  return v5;
}
