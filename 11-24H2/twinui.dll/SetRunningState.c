/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z
 * Callers:
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetRunningState(__int64 a1, unsigned __int8 a2, unsigned __int16 *a3, char a4)
{
  int v4; // ebp
  __int64 v5; // rcx
  int NameOfInboxAT; // eax
  int RunningState; // esi
  unsigned __int16 *v8; // rdi
  __int64 v9; // rcx
  struct Accommodation *v10; // rax
  Accommodation *v11; // rbx
  unsigned int ATProcess; // eax
  struct Accommodation *v13; // rax
  struct Accommodation *v14; // rsi
  StartList *v15; // rcx
  const unsigned __int16 *v16; // rdx
  _BYTE v18[376]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  unsigned __int16 *v20; // [rsp+1C0h] [rbp+18h] BYREF
  int v21; // [rsp+1C8h] [rbp+20h] BYREF

  LOBYTE(v21) = a4;
  v20 = a3;
  v4 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(v5, (__int64 *)&v20);
  RunningState = NameOfInboxAT;
  v8 = v20;
  if ( NameOfInboxAT < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      708LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    goto LABEL_20;
  }
  if ( !(unsigned int)CATUtils::IsInteractiveUser() )
  {
    RunningState = -2147467259;
    goto LABEL_20;
  }
  v21 = 0;
  RunningState = GetRunningState(v9, &v21);
  if ( RunningState >= 0 && v4 != (v21 != 0) )
  {
    ATManager::ATManager((ATManager *)v18);
    v10 = Accommodation::Open(v8);
    v11 = v10;
    if ( v10 )
    {
      if ( (_BYTE)v4 )
      {
        ATProcess = (unsigned int)StartList::Start((Start *)v18, v10, (void *)1);
LABEL_14:
        RunningState = ATProcess;
        goto LABEL_16;
      }
      v13 = Accommodation::Open(v8);
      v14 = v13;
      if ( !v13 )
      {
        RunningState = -2147024882;
LABEL_16:
        if ( v11 )
        {
          Accommodation::`scalar deleting destructor'(v11);
        }
        ATManager::~ATManager((ATManager *)v18);
        goto LABEL_20;
      }
      if ( wcscmp_0(*((const wchar_t **)v13 + 5), L"SystemSetting") )
      {
        v16 = (const unsigned __int16 *)*((_QWORD *)v14 + 3);
        if ( v16 )
        {
          *((_BYTE *)v14 + 84) = 1;
          ATProcess = StartList::CreateATProcess(v15, v16, v14);
          goto LABEL_14;
        }
      }
    }
    RunningState = -2147467259;
    goto LABEL_16;
  }
LABEL_20:
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return (unsigned int)RunningState;
}
