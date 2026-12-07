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

__int64 __fastcall GrepDeleteDCOBJ(DC **a1, unsigned int a2, int *a3, __int64 a4)
{
  int v4; // esi
  DC *v6; // rcx
  unsigned int v7; // ebx
  int v8; // eax

  v4 = 0;
  v6 = *a1;
  v7 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v7 = *((_DWORD *)v6 + 9) & 0x3C00000;
  }
  else
  {
    *((_DWORD *)v6 + 9) |= a2 & 0x3C00000;
  }
  v8 = *((_DWORD *)*a1 + 9);
  if ( (v8 & 8) != 0 )
  {
    if ( (v7 & 0x400000) != 0 )
    {
      *((_DWORD *)*a1 + 9) = v8 & 0xFFFFFFF7;
    }
    else
    {
      v4 = 1;
    }
  }
  *a3 = v4;
  if ( (v7 & 0x2000000) == 0 || (unsigned int)HmgQueryRemoveAttempted(*(struct HOBJ__ **)*a1) )
  {
    if ( v4 )
    {
      XDCOBJ::bCleanDC(a1, HIBYTE(v7) & 1, (__int64)a3, a4);
    }
    else
    {
      XDCOBJ::vDelete(a1, v7, (__int64)a3, a4);
    }
    return 1LL;
  }
  else
  {
    EngSetLastError(0x139Fu);
    return 0LL;
  }
}
