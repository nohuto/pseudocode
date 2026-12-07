/*
 * XREFs of ?GetRecorderDriveLetter@CCDBurn@@UEAAJPEAGI@Z
 * Callers:
 *     <none>
 * Callees:
 *     CDBurn_GetDefaultRecorderDriveLetter
 */

int __fastcall CCDBurn::GetRecorderDriveLetter(CCDBurn *this, unsigned __int16 *a2, unsigned int a3)
{
  if ( a2 )
  {
    return CDBurn_GetDefaultRecorderDriveLetter(a2, a3);
  }
  else
  {
    return -2147467261;
  }
}
