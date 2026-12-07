/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callers:
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CInboxATRunningStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?Invoke@CNarratorKeyboardRemapLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@CNarratorLaunchNarratorHomeLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?Invoke@CNarratorLaunchNarratorUpdatesLinkSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 *     ?SetValue@LiveCaptionsQuickAction@DataModel@SystemSettings@@UEAAJ_N@Z
 *     ?SetValue@WindowsSpeechRecognitionEnabled@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 *     ?StartProcess@StartList@@QEAAJPEBG_N@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 *     _anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco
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
  unsigned int started; // eax
  int ExceptionForShuttingDownSpeechReco; // eax
  int v17; // ebx
  int v19[2]; // [rsp+20h] [rbp-188h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-180h] BYREF
  _BYTE v21[352]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v6 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v20, v8);
  RunningState = NameOfInboxAT;
  v11 = v20;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v19[0] = 0;
      RunningState = GetRunningState(a1, v19, v12);
      if ( RunningState >= 0 && (v6 != (v19[0] != 0) || (_BYTE)v6 && a4) )
      {
        ATManager::ATManager((ATManager *)v21, 1);
        v14 = Accommodation::Open(v11);
        *(_QWORD *)v19 = v14;
        if ( v14 )
        {
          if ( (_BYTE)v6 )
          {
            if ( a3 && !a1 )
            {
              if ( lstrcmpiW(a3, L"/launchnarratorhome") )
              {
                if ( !lstrcmpiW(a3, L"/launchnarratorupdates") )
                {
                  *((_BYTE *)v14 + 86) = 1;
                }
              }
              else
              {
                *((_BYTE *)v14 + 85) = 1;
              }
            }
            started = (unsigned int)StartList::Start((Start *)v21, v14, (void *)1);
          }
          else
          {
            started = StartList::StartProcess(v13, v11);
          }
          RunningState = started;
        }
        else
        {
          RunningState = -2147467259;
        }
        if ( v14 )
        {
          Accommodation::`scalar deleting destructor'(v14);
        }
        ATManager::~ATManager((ATManager *)v21);
      }
      else
      {
        ExceptionForShuttingDownSpeechReco = anonymous_namespace_::MakeExceptionForShuttingDownSpeechReco(a1, v6);
        v17 = ExceptionForShuttingDownSpeechReco;
        if ( ExceptionForShuttingDownSpeechReco < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            753LL,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)ExceptionForShuttingDownSpeechReco);
          RunningState = v17;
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
      708LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v11 - 12));
  return (unsigned int)RunningState;
}
