/*
 * XREFs of IommuDomainDetachPasidDevice
 * Callers:
 *     <none>
 * Callees:
 *     IommupDomainDetachPasidDevice
 */

__int64 __fastcall IommuDomainDetachPasidDevice(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) )
  {
    return IommupDomainDetachPasidDevice(a1);
  }
  else
  {
    return 3221225659LL;
  }
}
