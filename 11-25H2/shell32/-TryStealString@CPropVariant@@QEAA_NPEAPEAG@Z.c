/*
 * XREFs of ?TryStealString@CPropVariant@@QEAA_NPEAPEAG@Z @ 0x1801CE560
 * Callers:
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180121F90 (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x180219964 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ??$GetString@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z @ 0x1803AAAD4 (--$GetString@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAPEAG@Z.c)
 *     ??$GetAsString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18049589C (--$GetAsString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpro.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropVariant::TryStealString(CPropVariant *this, unsigned __int16 **a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = 0LL;
  if ( *(_WORD *)this == 31 )
  {
    if ( *((_QWORD *)this + 1) )
    {
      *a2 = (unsigned __int16 *)*((_QWORD *)this + 1);
      result = 1LL;
      *(_OWORD *)this = 0LL;
      *((_QWORD *)this + 2) = 0LL;
    }
  }
  return result;
}
