/*
 * XREFs of ?bUnMap@SURFREFVIEW@@QEAAHXZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     ?bUnMap@SURFACE@@QEAAHXZ
 */

__int64 __fastcall SURFREFVIEW::bUnMap(SURFACE **this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  result = 0LL;
  if ( *this )
  {
    if ( *(_DWORD *)(*(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88) + 4256LL) )
    {
      v6 = *((unsigned int *)*this + 16);
      if ( (_DWORD)v6 )
      {
        v7 = *((_QWORD *)*this + 9);
        if ( v7 )
        {
          v8 = v7 + v6;
          while ( v7 < v8 )
          {
            v7 += 4096LL;
          }
        }
      }
    }
    result = SURFACE::bUnMap(*this);
  }
  *this = 0LL;
  return result;
}
