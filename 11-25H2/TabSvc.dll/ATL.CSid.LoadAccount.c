/*
 * XREFs of ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z
 * Callers:
 *     ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ
 */

bool __fastcall ATL::CSid::LoadAccount(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  bool result; // al

  ATL::CSid::Clear(this);
  if ( !a2 )
  {
    return 0;
  }
  ATL::CSimpleStringT<unsigned short,0>::Empty((__int64 *)this + 14);
  try
  {
    ATL::CSid::Copy(this, a2);
    result = 1;
  }
  catch ( ... )
  {
    ATL::CSid::Clear(this);
    throw;
  }
  return result;
}
