/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18023D3BC
 * Callers:
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800503C0 (-SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180050420 (-SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18005C8B0 (-DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180086EA0 (-Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180086F30 (-Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180086F80 (-Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18008BEE0 (-DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091CA0 (-DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180091D90 (-DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18023BE24 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x18023BF70 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x18023C874 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18023C9BC (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco @ 0x18023CD44 (_anonymous_namespace_--MakeExceptionForShuttingDownSpeechReco.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18023D000 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18023D798 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18023D82C (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x18023E0A8 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x180240E20 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z @ 0x180241230 (-StartProcess@StartList@@QEAAJPEBG_N@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x180245C64 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SetRunningState(int a1, unsigned __int8 a2, const WCHAR *a3, char a4)
{
  int v6; // ebp
  __int64 v8; // r8
  int NameOfInboxAT; // eax
  int RunningState; // esi
  unsigned __int16 *v11; // rdi
  __int64 v12; // r8
  StartList *v13; // rcx
  struct Accommodation *v14; // rbx
  bool v15; // r8
  int v16; // r9d
  int started; // eax
  int ExceptionForShuttingDownSpeechReco; // eax
  int v19; // ebx
  int v21[2]; // [rsp+20h] [rbp-188h] BYREF
  unsigned __int16 *v22; // [rsp+28h] [rbp-180h] BYREF
  _BYTE v23[352]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v22);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64)&v22, v8);
  RunningState = NameOfInboxAT;
  v11 = v22;
  if ( NameOfInboxAT >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      v21[0] = 0;
      RunningState = GetRunningState(a1, v21, v12);
      if ( RunningState >= 0 && (v6 != (v21[0] != 0) || (_BYTE)v6 && a4) )
      {
        ATManager::ATManager((ATManager *)v23, 1);
        v14 = Accommodation::Open(v11);
        *(_QWORD *)v21 = v14;
        if ( v14 )
        {
          if ( (_BYTE)v6 )
          {
            if ( a3 && !a1 )
            {
              if ( lstrcmpiW(a3, L"/launchnarratorhome") )
              {
                if ( !lstrcmpiW(a3, L"/launchnarratorupdates") )
                  *((_BYTE *)v14 + 86) = 1;
              }
              else
              {
                *((_BYTE *)v14 + 85) = 1;
              }
            }
            started = StartList::Start((StartList *)v23, v14, 1, v16);
          }
          else
          {
            started = StartList::StartProcess(v13, v11, v15);
          }
          RunningState = started;
        }
        else
        {
          RunningState = -2147467259;
        }
        if ( v14 )
          Accommodation::`scalar deleting destructor'(v14);
        ATManager::~ATManager((ATManager *)v23);
      }
      else
      {
        ExceptionForShuttingDownSpeechReco = anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(a1, v6);
        v19 = ExceptionForShuttingDownSpeechReco;
        if ( ExceptionForShuttingDownSpeechReco < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F1,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)ExceptionForShuttingDownSpeechReco);
          RunningState = v19;
        }
      }
    }
    else
    {
      RunningState = -2147467259;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C4,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v11 - 12));
  return (unsigned int)RunningState;
}
