/*
 * XREFs of ?SetToNormalProgress@COperationStatusServiceTimer@@QEAAJXZ @ 0x18005A540
 * Callers:
 *     ?_UpdateTiles@COperationStatusService@@AEAAXXZ @ 0x18005AA74 (-_UpdateTiles@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800B27E8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall COperationStatusServiceTimer::SetToNormalProgress(COperationStatusServiceTimer *this)
{
  UINT v2; // edi
  BOOL v3; // ecx
  __int64 result; // rax

  *((_BYTE *)this + 14) = 0;
  v2 = 0;
  v3 = *((_BYTE *)this + 13) != 0;
  if ( *((_BYTE *)this + 13) )
  {
    if ( v3 )
      v2 = 66;
  }
  else
  {
    v2 = 250;
  }
  result = 0LL;
  if ( *((_DWORD *)this + 2) != v2 || *((_BYTE *)this + 12) )
  {
    if ( (unsigned int)SetTimer(*(HWND *)this, 0x64uLL, v2, 0LL) )
    {
      result = 0LL;
    }
    else
    {
      result = ResultFromKnownLastError();
      if ( (int)result < 0 )
        return result;
    }
    *((_DWORD *)this + 2) = v2;
    *((_BYTE *)this + 12) = 0;
  }
  return result;
}
