/*
 * XREFs of ?StartCompositionEarly@CFlipExBuffer@@UEBA_NXZ
 * Callers:
 *     ?CreateFlipExToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@PEA_N@Z
 *     ?StartCompositionEarly@CompositionSurfaceObject@@QEAA_N_K@Z
 * Callees:
 *     <none>
 */

bool __fastcall CFlipExBuffer::StartCompositionEarly(CFlipExBuffer *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 100);
  result = 0;
  if ( v1 )
  {
    return v1 == 1 && *((_DWORD *)this + 72) == 2;
  }
  if ( *((_BYTE *)this + 643) )
  {
    if ( *((_BYTE *)this + 645) )
    {
      return 1;
    }
  }
  return result;
}
