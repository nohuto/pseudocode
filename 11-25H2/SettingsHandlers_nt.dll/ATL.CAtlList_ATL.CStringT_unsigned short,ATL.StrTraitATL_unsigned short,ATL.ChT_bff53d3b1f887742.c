/*
 * XREFs of ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 * Callers:
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 *     ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax
  unsigned __int16 *v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  int v7; // edx

  for ( result = (_QWORD *)*a1; result; result = (_QWORD *)*result )
  {
    v4 = (unsigned __int16 *)result[2];
    v5 = a2 - (_QWORD)v4;
    do
    {
      v6 = *(unsigned __int16 *)((char *)v4 + v5);
      v7 = *v4 - v6;
      if ( v7 )
      {
        break;
      }
      ++v4;
    }
    while ( v6 );
    if ( !v7 )
    {
      break;
    }
  }
  return result;
}
