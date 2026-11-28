/*
 * XREFs of ?SetRunningState@@YAJW4INBOXAT@@_NPEBG1@Z @ 0x18039F21C
 * Callers:
 *     ?_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180229E98 (-_ToggleSpeechRecognition@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x18039E384 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x18039E4D8 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x18039EACC (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18039EB30 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x18039F078 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x18039F658 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x18039F6A0 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1803A02AC (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1803A0E88 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@HH@Z @ 0x1803A2E00 (-Start@StartList@@QEAAJPEAVAccommodation@@HH@Z.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x1803A7E34 (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 *     wcscmp_0 @ 0x1803B5AC0 (wcscmp_0.c)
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
  int v10; // edx
  struct Accommodation *v11; // rax
  int v12; // r9d
  Accommodation *v13; // rbx
  int ATProcess; // eax
  struct Accommodation *v15; // rax
  struct Accommodation *v16; // rsi
  StartList *v17; // rcx
  int v18; // r9d
  const unsigned __int16 *v19; // rdx
  _BYTE v21[376]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]
  unsigned __int16 *v23; // [rsp+1C0h] [rbp+18h] BYREF
  int v24; // [rsp+1C8h] [rbp+20h] BYREF

  LOBYTE(v24) = a4;
  v23 = a3;
  v4 = a2;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v23);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(v5, (__int64)&v23);
  RunningState = NameOfInboxAT;
  v8 = v23;
  if ( NameOfInboxAT < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C4,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
    goto LABEL_20;
  }
  if ( !CATUtils::IsInteractiveUser() )
  {
    RunningState = -2147467259;
    goto LABEL_20;
  }
  v24 = 0;
  RunningState = GetRunningState(v9, &v24);
  if ( RunningState >= 0 )
  {
    v10 = v24 != 0;
    if ( v4 != v10 )
    {
      ATManager::ATManager((ATManager *)v21, v10);
      v11 = Accommodation::Open(v8);
      v13 = v11;
      if ( v11 )
      {
        if ( (_BYTE)v4 )
        {
          ATProcess = StartList::Start((StartList *)v21, v11, 1, v12);
LABEL_14:
          RunningState = ATProcess;
          goto LABEL_16;
        }
        v15 = Accommodation::Open(v8);
        v16 = v15;
        if ( !v15 )
        {
          RunningState = -2147024882;
LABEL_16:
          if ( v13 )
            Accommodation::`scalar deleting destructor'(v13);
          ATManager::~ATManager((ATManager *)v21);
          goto LABEL_20;
        }
        if ( wcscmp_0(*((const wchar_t **)v15 + 5), L"SystemSetting") )
        {
          v19 = (const unsigned __int16 *)*((_QWORD *)v16 + 3);
          if ( v19 )
          {
            *((_BYTE *)v16 + 84) = 1;
            ATProcess = StartList::CreateATProcess(v17, v19, v16, v18);
            goto LABEL_14;
          }
        }
      }
      RunningState = -2147467259;
      goto LABEL_16;
    }
  }
LABEL_20:
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return (unsigned int)RunningState;
}
