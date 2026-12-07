/*
 * XREFs of ?vFindExtent@FLOODBM@@QEAAXJAEAJ0@Z
 * Callers:
 *     ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callees:
 *     ?iColorGet@FLOODBM@@QEAAKJ@Z
 */

void __fastcall FLOODBM::vFindExtent(FLOODBM *this, int a2, int *a3, int *a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // esi

  v4 = a2 - 1;
  v5 = *((_DWORD *)this + 1);
  v6 = a2 + 1;
  if ( *((_DWORD *)this + 8) )
  {
    if ( v4 >= v5 )
    {
      do
      {
        if ( (unsigned int)FLOODBM::iColorGet(this, v4) != *((_DWORD *)this + 5) )
        {
          break;
        }
        --v4;
      }
      while ( v4 >= *((_DWORD *)this + 1) );
    }
    while ( v6 < *((_DWORD *)this + 3) && (unsigned int)FLOODBM::iColorGet(this, v6) == *((_DWORD *)this + 5) )
    {
      ++v6;
    }
  }
  else
  {
    if ( v4 >= v5 )
    {
      do
      {
        if ( (unsigned int)FLOODBM::iColorGet(this, v4) == *((_DWORD *)this + 5) )
        {
          break;
        }
        --v4;
      }
      while ( v4 >= *((_DWORD *)this + 1) );
    }
    while ( v6 < *((_DWORD *)this + 3) && (unsigned int)FLOODBM::iColorGet(this, v6) != *((_DWORD *)this + 5) )
    {
      ++v6;
    }
  }
  *a3 = v4 + 1;
  *a4 = v6;
}
