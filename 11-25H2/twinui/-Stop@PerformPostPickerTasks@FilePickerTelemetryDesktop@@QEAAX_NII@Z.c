/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1802BDAD4
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802BFE90 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z @ 0x1800061B8 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_1800061B8.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z @ 0x180006B2C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@-$_tlgWriteTemplate@$$A6.c)
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800158E0 (-zInternalStop@-$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTa.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18003C840 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x18004111C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x180081570 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U_ea_180081570.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180291BEC (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        DWORD a4)
{
  __int64 v4; // rax
  int v6; // r15d
  int v9; // ecx
  __int64 v10; // rdi
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r8
  const WCHAR *v16; // rax
  __int64 v17; // rcx
  const struct _tlgProvider_t *v18; // rax
  __int64 v19; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // eax
  __int64 v23; // r9
  __int64 v24; // rdi
  __int64 v25; // rcx
  const struct _tlgProvider_t *v26; // rax
  __int64 v27; // r9
  const CHAR *v28; // rax
  const WCHAR *v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rcx
  const struct _tlgProvider_t *v32; // rax
  __int64 v33; // rdi
  DWORD v34; // eax
  __int64 v35; // r8
  int v36; // eax
  int v37; // [rsp+C0h] [rbp-80h] BYREF
  int v38; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v39; // [rsp+C8h] [rbp-78h] BYREF
  int v40; // [rsp+CCh] [rbp-74h] BYREF
  int v41; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v42; // [rsp+D8h] [rbp-68h] BYREF
  int v43; // [rsp+E0h] [rbp-60h] BYREF
  int v44; // [rsp+E4h] [rbp-5Ch] BYREF
  int v45; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v46; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v48; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v49; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v50; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v51; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v52; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v53; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v54[2]; // [rsp+130h] [rbp-10h] BYREF
  DWORD v55; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 72);
  if ( a3 )
  {
    if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v10 = v4 + 80, v4 == -80) )
    {
      wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v18 = FileExplorerLogging::Provider(v17);
      v19 = (__int64)v18;
      if ( *(_DWORD *)v18 > 5u && tlgKeywordOn((__int64)v18, 0x400000000000LL) )
      {
        v55 = a4;
        v37 = v6;
        v40 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v21 = *((_QWORD *)this + 34);
        v39 = CurrentThreadId;
        v22 = *(_DWORD *)(v21 + 72);
        v42 = 0LL;
        v38 = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v19,
          (__int64)&unk_180472AA7,
          v21 + 8,
          v23,
          (__int64)&v42,
          (__int64)&v38,
          (__int64)&v39,
          (__int64)&v40,
          (__int64)&v37,
          (__int64)&v55);
      }
    }
    else
    {
      wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = FileExplorerLogging::Provider(v11);
      if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL) )
      {
        v46 = *(const WCHAR **)(v10 + 120);
        v47 = *(_QWORD *)(v10 + 112);
        v15 = *((_QWORD *)this + 34);
        v45 = *(_DWORD *)(v10 + 104);
        v16 = *(const WCHAR **)(v10 + 96);
        v42 = 0LL;
        v48 = v16;
        v49 = *(const CHAR **)(v10 + 88);
        v41 = *(_DWORD *)(v10 + 80);
        v50 = *(const WCHAR **)(v10 + 72);
        v38 = *(_DWORD *)(v10 + 32);
        v51 = *(const WCHAR **)(v10 + 24);
        v39 = *(_DWORD *)v10;
        v52 = *(const CHAR **)(v10 + 128);
        v40 = *(_DWORD *)(v10 + 64);
        v53 = *(const WCHAR **)(v10 + 56);
        v37 = *(_DWORD *)(v10 + 8);
        v55 = a4;
        v43 = v6;
        v44 = a3;
        v54[0] = (const CHAR *)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          (__int64)&unk_180472B2A,
          v15 + 8,
          v14,
          (__int64)&v42,
          (__int64)v54,
          (__int64)&v37,
          (const CHAR **)&v53,
          (__int64)&v40,
          &v52,
          (__int64)&v39,
          &v51,
          (__int64)&v38,
          (const CHAR **)&v50,
          (__int64)&v41,
          &v49,
          &v48,
          (__int64)&v45,
          (const CHAR **)&v47,
          &v46,
          (__int64)&v44,
          (__int64)&v43,
          (__int64)&v55);
      }
    }
  }
  else if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v24 = v4 + 80, v4 == -80) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v32 = FileExplorerLogging::Provider(v31);
    v33 = (__int64)v32;
    if ( *(_DWORD *)v32 > 5u && tlgKeywordOn((__int64)v32, 0x400000000000LL) )
    {
      v34 = GetCurrentThreadId();
      v35 = *((_QWORD *)this + 34);
      v55 = v34;
      v36 = *(_DWORD *)(v35 + 72);
      v42 = 0LL;
      v37 = v36;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v33,
        byte_180472922,
        (const GUID *)(v35 + 8),
        0LL,
        (__int64)&v42,
        (__int64)&v37,
        (__int64)&v55);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v26 = FileExplorerLogging::Provider(v25);
    if ( *(_DWORD *)v26 > 5u && tlgKeywordOn((__int64)v26, 0x400000000000LL) )
    {
      v28 = *(const CHAR **)(v24 + 112);
      v29 = *(const WCHAR **)(v24 + 120);
      v30 = *((_QWORD *)this + 34);
      v46 = 0LL;
      v54[0] = v28;
      v55 = *(_DWORD *)(v24 + 104);
      v53 = *(const WCHAR **)(v24 + 96);
      v52 = *(const CHAR **)(v24 + 88);
      v37 = *(_DWORD *)(v24 + 80);
      v51 = *(const WCHAR **)(v24 + 72);
      v40 = *(_DWORD *)(v24 + 32);
      v50 = *(const WCHAR **)(v24 + 24);
      v39 = *(_DWORD *)v24;
      v49 = *(const CHAR **)(v24 + 128);
      v38 = *(_DWORD *)(v24 + 64);
      v48 = *(const WCHAR **)(v24 + 56);
      v41 = *(_DWORD *)(v24 + 8);
      v42 = v29;
      v47 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v27,
        byte_180472979,
        (const GUID *)(v30 + 8),
        v27,
        (__int64)&v46,
        (__int64)&v47,
        (__int64)&v41,
        (const CHAR **)&v48,
        (__int64)&v38,
        &v49,
        (__int64)&v39,
        &v50,
        (__int64)&v40,
        (const CHAR **)&v51,
        (__int64)&v37,
        &v52,
        &v53,
        (__int64)&v55,
        v54,
        &v42);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
