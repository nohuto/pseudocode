/*
 * XREFs of IommuPasidDeviceDelete
 * Callers:
 *     <none>
 * Callees:
 *     IommupPasidDeviceDelete
 */

__int64 __fastcall IommuPasidDeviceDelete(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) )
  {
    return IommupPasidDeviceDelete(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
