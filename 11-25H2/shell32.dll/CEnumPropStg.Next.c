/*
 * XREFs of ?Next@CEnumPropStg@@UEAAJKPEAUtagSTATPROPSTG@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumPropStg::Next(CEnumPropStg *this, unsigned int a2, struct tagSTATPROPSTG *a3, unsigned int *a4)
{
  unsigned int v4; // r10d
  unsigned int v7; // r11d
  unsigned int v8; // esi
  PROPID *p_propid; // r8
  __int64 v10; // rdx
  PROPID v11; // ecx

  v4 = 0;
  v7 = 0;
  v8 = 0;
  if ( a2 )
  {
    p_propid = &a3->propid;
    do
    {
      if ( *((_DWORD *)this + 7) >= *((_DWORD *)this + 8) )
      {
        break;
      }
      *((_QWORD *)p_propid - 1) = 0LL;
      ++v7;
      *((_WORD *)p_propid + 2) = 0;
      ++v8;
      v10 = *((unsigned int *)this + 7);
      v11 = *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v10);
      *((_DWORD *)this + 7) = v10 + 1;
      *p_propid = v11;
      p_propid += 4;
    }
    while ( v8 < a2 );
  }
  if ( a4 )
  {
    *a4 = v7;
  }
  LOBYTE(v4) = v7 != a2;
  return v4;
}
