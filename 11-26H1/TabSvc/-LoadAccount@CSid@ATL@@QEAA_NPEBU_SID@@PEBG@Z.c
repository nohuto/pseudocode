/*
 * XREFs of ?LoadAccount@CSid@ATL@@QEAA_NPEBU_SID@@PEBG@Z @ 0x180031CCC
 * Callers:
 *     ??0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z @ 0x1800306DC (--0CSid@ATL@@QEAA@PEBU_SID@@PEBG@Z.c)
 * Callees:
 *     ?Clear@CSid@ATL@@AEAAXXZ @ 0x180011164 (-Clear@CSid@ATL@@AEAAXXZ.c)
 *     ?Empty@?$CSimpleStringT@G$0A@@ATL@@QEAAXXZ @ 0x1800111AC (-Empty@-$CSimpleStringT@G$0A@@ATL@@QEAAXXZ.c)
 *     ?Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z @ 0x1800115F4 (-Copy@CSid@ATL@@AEAAXAEBU_SID@@@Z.c)
 */

bool __fastcall ATL::CSid::LoadAccount(ATL::CSid *this, struct _SID *a2, const unsigned __int16 *a3)
{
  bool result; // al

  ATL::CSid::Clear(this);
  if ( !a2 )
    return 0;
  ATL::CSimpleStringT<unsigned short,0>::Empty((_QWORD *)this + 14);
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
