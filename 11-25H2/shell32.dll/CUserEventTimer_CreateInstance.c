/*
 * XREFs of CUserEventTimer_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_CreateWindow@CUserEventTimer@@AEAAHXZ
 *     ?Release@CUserEventTimer@@UEAAKXZ
 *     DPA_Create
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
