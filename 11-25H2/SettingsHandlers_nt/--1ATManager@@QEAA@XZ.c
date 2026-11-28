/*
 * XREFs of ??1ATManager@@QEAA@XZ @ 0x180293860
 * Callers:
 *     ?ColorFilteringSettingsChanged@@YAJXZ @ 0x1802922A0 (-ColorFilteringSettingsChanged@@YAJXZ.c)
 *     ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x1802926BC (-GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z @ 0x1802931C0 (-SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x1802933B4 (-SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z.c)
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x180295B04 (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x180297354 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 *     _StartList::GetTempValue_::_1_::dtor$0 @ 0x1802E27BC (_StartList--GetTempValue_--_1_--dtor$0.c)
 *     _SetRunningState_::_1_::dtor$1 @ 0x1802E285E (_SetRunningState_--_1_--dtor$1.c)
 *     _StartList::Start_::_1_::dtor$5 @ 0x1802E2B64 (_StartList--Start_--_1_--dtor$5.c)
 * Callees:
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x180291F90 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXXZ @ 0x180293A9C (-RemoveAll@-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@QEAAXX.c)
 */

void __fastcall ATManager::~ATManager(ATManager *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rsi
  Accommodation *v4; // rcx

  v2 = (_QWORD *)((char *)this + 304);
  if ( *((_QWORD *)this + 40) )
  {
    v3 = (_QWORD *)*v2;
    while ( v3 )
    {
      v4 = (Accommodation *)v3[2];
      v3 = (_QWORD *)*v3;
      if ( v4 )
        Accommodation::`scalar deleting destructor'(v4);
    }
  }
  ATL::CAtlList<Accommodation *,ATL::CElementTraits<Accommodation *>>::RemoveAll(v2);
  StartList::~StartList(this);
}
