/*
 * XREFs of ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 * Callers:
 *     ??1DCMEMOBJ@@QEAA@XZ
 * Callees:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?HmgQueryRemoveAttempted@@YAHPEAUHOBJ__@@E@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     EngSetLastError
 */

__int64 __fastcall GrepDeleteDCOBJ(DC **a1, unsigned int a2, int *a3)
{
  int v3; // esi
  DC *v5; // rcx
  unsigned int v6; // ebx
  int v7; // eax

  v3 = 0;
  v5 = *a1;
  v6 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v6 = *((_DWORD *)v5 + 9) & 0x3C00000;
  }
  else
  {
    *((_DWORD *)v5 + 9) |= a2 & 0x3C00000;
  }
  v7 = *((_DWORD *)*a1 + 9);
  if ( (v7 & 8) != 0 )
  {
    if ( (v6 & 0x400000) != 0 )
    {
      *((_DWORD *)*a1 + 9) = v7 & 0xFFFFFFF7;
    }
    else
    {
      v3 = 1;
    }
  }
  *a3 = v3;
  if ( (v6 & 0x2000000) == 0 || (unsigned int)HmgQueryRemoveAttempted(*(struct HOBJ__ **)*a1) )
  {
    if ( v3 )
    {
      XDCOBJ::bCleanDC(a1, HIBYTE(v6) & 1, (__int64)a3);
    }
    else
    {
      XDCOBJ::vDelete(a1, v6);
    }
    return 1LL;
  }
  else
  {
    EngSetLastError(0x139Fu);
    return 0LL;
  }
}
