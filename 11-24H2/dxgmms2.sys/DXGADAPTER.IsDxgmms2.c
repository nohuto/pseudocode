/*
 * XREFs of ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?InitializeSubmitData@CVidSchSubmitData@@QEAAXXZ
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall DXGADAPTER::IsDxgmms2(DXGADAPTER *this)
{
  unsigned __int8 result; // al

  if ( *((int *)this + 696) >= 0x2000 )
  {
    return 1;
  }
  result = 0;
  if ( *((_BYTE *)this + 3084) )
  {
    return 1;
  }
  return result;
}
