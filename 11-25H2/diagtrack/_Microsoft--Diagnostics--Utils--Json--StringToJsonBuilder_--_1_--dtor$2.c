/*
 * XREFs of _Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder_::_1_::dtor$2 @ 0x18036AD8D
 * Callers:
 *     <none>
 * Callees:
 *     ??1JsonBuilder@@QEAA@XZ @ 0x180110A14 (--1JsonBuilder@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Json::StringToJsonBuilder_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    JsonBuilder::~JsonBuilder(*(void ***)(a2 + 176));
  }
}
