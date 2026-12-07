/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456444@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     ?IgnoreCurrentThread@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?zInternalStop@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ
 *     _tlgKeywordOn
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
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r9
  __int64 v16; // r8
  const WCHAR *v17; // rax
  __int64 v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  __int64 v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdi
  __int64 v26; // rcx
  const struct _tlgProvider_t *v27; // rax
  __int64 v28; // r8
  __int64 v29; // r9
  const CHAR *v30; // rax
  const WCHAR *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  const struct _tlgProvider_t *v34; // rax
  __int64 v35; // rdi
  DWORD v36; // eax
  __int64 v37; // r8
  int v38; // eax
  int v39; // [rsp+C0h] [rbp-80h] BYREF
  int v40; // [rsp+C4h] [rbp-7Ch] BYREF
  DWORD v41; // [rsp+C8h] [rbp-78h] BYREF
  int v42; // [rsp+CCh] [rbp-74h] BYREF
  int v43; // [rsp+D0h] [rbp-70h] BYREF
  const WCHAR *v44; // [rsp+D8h] [rbp-68h] BYREF
  int v45; // [rsp+E0h] [rbp-60h] BYREF
  int v46; // [rsp+E4h] [rbp-5Ch] BYREF
  int v47; // [rsp+E8h] [rbp-58h] BYREF
  const WCHAR *v48; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v49; // [rsp+F8h] [rbp-48h] BYREF
  const WCHAR *v50; // [rsp+100h] [rbp-40h] BYREF
  const CHAR *v51; // [rsp+108h] [rbp-38h] BYREF
  const WCHAR *v52; // [rsp+110h] [rbp-30h] BYREF
  const WCHAR *v53; // [rsp+118h] [rbp-28h] BYREF
  const CHAR *v54; // [rsp+120h] [rbp-20h] BYREF
  const WCHAR *v55; // [rsp+128h] [rbp-18h] BYREF
  const CHAR *v56[2]; // [rsp+130h] [rbp-10h] BYREF
  DWORD v57; // [rsp+170h] [rbp+30h] BYREF

  v4 = *((_QWORD *)this + 34);
  v6 = a2;
  v9 = *(_DWORD *)(v4 + 72);
  if ( a3 )
  {
    if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v10 = v4 + 80, v4 == -80) )
    {
      wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v19 = FileExplorerLogging::Provider(v18);
      v20 = (__int64)v19;
      if ( *(_DWORD *)v19 > 5u && tlgKeywordOn((__int64)v19, 0x400000000000LL) )
      {
        v57 = a4;
        v39 = v6;
        v42 = a3;
        CurrentThreadId = GetCurrentThreadId();
        v22 = *((_QWORD *)this + 34);
        v41 = CurrentThreadId;
        v23 = *(_DWORD *)(v22 + 72);
        v44 = 0LL;
        v40 = v23;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v20,
          byte_180472899,
          (const GUID *)(v22 + 8),
          v24,
          (__int64)&v44,
          (__int64)&v40,
          (__int64)&v41,
          (__int64)&v42,
          (__int64)&v39,
          (__int64)&v57);
      }
    }
    else
    {
      wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
      v12 = FileExplorerLogging::Provider(v11);
      if ( *(_DWORD *)v12 > 5u && tlgKeywordOn((__int64)v12, 0x400000000000LL, v13, v12) )
      {
        v48 = *(const WCHAR **)(v10 + 120);
        v49 = *(_QWORD *)(v10 + 112);
        v16 = *((_QWORD *)this + 34);
        v47 = *(_DWORD *)(v10 + 104);
        v17 = *(const WCHAR **)(v10 + 96);
        v44 = 0LL;
        v50 = v17;
        v51 = *(const CHAR **)(v10 + 88);
        v43 = *(_DWORD *)(v10 + 80);
        v52 = *(const WCHAR **)(v10 + 72);
        v40 = *(_DWORD *)(v10 + 32);
        v53 = *(const WCHAR **)(v10 + 24);
        v41 = *(_DWORD *)v10;
        v54 = *(const CHAR **)(v10 + 128);
        v42 = *(_DWORD *)(v10 + 64);
        v55 = *(const WCHAR **)(v10 + 56);
        v39 = *(_DWORD *)(v10 + 8);
        v57 = a4;
        v45 = v6;
        v46 = a3;
        v56[0] = (const CHAR *)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v14,
          byte_18047291C,
          (const GUID *)(v16 + 8),
          v15,
          (__int64)&v44,
          (__int64)v56,
          (__int64)&v39,
          (const CHAR **)&v55,
          (__int64)&v42,
          &v54,
          (__int64)&v41,
          &v53,
          (__int64)&v40,
          (const CHAR **)&v52,
          (__int64)&v43,
          &v51,
          &v50,
          (__int64)&v47,
          (const CHAR **)&v49,
          &v48,
          (__int64)&v46,
          (__int64)&v45,
          (__int64)&v57);
      }
    }
  }
  else if ( v9 >= 0 || v9 != *(_DWORD *)(v4 + 88) || (v25 = v4 + 80, v4 == -80) )
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v34 = FileExplorerLogging::Provider(v33);
    v35 = (__int64)v34;
    if ( *(_DWORD *)v34 > 5u && tlgKeywordOn((__int64)v34, 0x400000000000LL) )
    {
      v36 = GetCurrentThreadId();
      v37 = *((_QWORD *)this + 34);
      v57 = v36;
      v38 = *(_DWORD *)(v37 + 72);
      v44 = 0LL;
      v39 = v38;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v35,
        byte_180472714,
        (const GUID *)(v37 + 8),
        0LL,
        (__int64)&v44,
        (__int64)&v39,
        (__int64)&v57);
    }
  }
  else
  {
    wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v27 = FileExplorerLogging::Provider(v26);
    if ( *(_DWORD *)v27 > 5u && tlgKeywordOn((__int64)v27, 0x400000000000LL, v28, v27) )
    {
      v30 = *(const CHAR **)(v25 + 112);
      v31 = *(const WCHAR **)(v25 + 120);
      v32 = *((_QWORD *)this + 34);
      v48 = 0LL;
      v56[0] = v30;
      v57 = *(_DWORD *)(v25 + 104);
      v55 = *(const WCHAR **)(v25 + 96);
      v54 = *(const CHAR **)(v25 + 88);
      v39 = *(_DWORD *)(v25 + 80);
      v53 = *(const WCHAR **)(v25 + 72);
      v42 = *(_DWORD *)(v25 + 32);
      v52 = *(const WCHAR **)(v25 + 24);
      v41 = *(_DWORD *)v25;
      v51 = *(const CHAR **)(v25 + 128);
      v40 = *(_DWORD *)(v25 + 64);
      v50 = *(const WCHAR **)(v25 + 56);
      v43 = *(_DWORD *)(v25 + 8);
      v44 = v31;
      v49 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v29,
        byte_18047276B,
        (const GUID *)(v32 + 8),
        v29,
        (__int64)&v48,
        (__int64)&v49,
        (__int64)&v43,
        (const CHAR **)&v50,
        (__int64)&v40,
        &v51,
        (__int64)&v41,
        &v52,
        (__int64)&v42,
        (const CHAR **)&v53,
        (__int64)&v39,
        &v54,
        &v55,
        (__int64)&v57,
        v56,
        &v44);
    }
  }
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
