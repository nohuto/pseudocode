/*
 * XREFs of ?WalkUnclosedFigures@PATH_CORE@@AEAAK_N@Z
 * Callers:
 *     ?bCloseAllFigures@EPATHOBJ@@QEAAHXZ
 *     ?CloseAllFigures@PATH_CORE@@QEAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall PATH_CORE::WalkUnclosedFigures(PATH_CORE *this, char a2)
{
  __int64 *v2; // r8
  unsigned int v3; // r9d

  v2 = (__int64 *)*((_QWORD *)this + 1);
  v3 = 0;
  while ( v2 )
  {
    if ( (v2[2] & 0xA) == 2 )
    {
      if ( a2 )
      {
        *((_DWORD *)v2 + 4) |= 8u;
      }
      ++v3;
    }
    v2 = (__int64 *)*v2;
  }
  return v3;
}
