/*
 * XREFs of ?RegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AB08
 * Callers:
 *     ?StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x18026AEF0 (-StaticRegistryUpdateThreadProc@MetadataEngine@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x180023F48 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DBBCC (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x180201848 (--_U@YAPEAX_K@Z.c)
 *     wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_16_::_lambda_1___ @ 0x1802695D0 (wil--ResultFromException__Microsoft--Diagnostics--MetadataEngine--RegistryUpdateThreadProc_--_16.c)
 *     ??$_Try_emplace@AEBQEAX$$V@?$map@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@_N@1@AEBQEAX@Z @ 0x180269AEC (--$_Try_emplace@AEBQEAX$$V@-$map@PEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc(
        Microsoft::Diagnostics::MetadataEngine *this)
{
  DWORD v3; // r15d
  size_t v4; // rbx
  _QWORD *v5; // rdi
  int v6; // edi
  int v7; // eax
  __int64 *v8; // rax
  __int64 *i; // rax
  __int64 *v10; // rbx
  DWORD v11; // eax
  const struct std::nothrow_t *v12; // rdx
  const char *v13; // r9
  int v14; // eax
  void *v15; // rdi
  int v16; // ebx
  __int64 v17; // rax
  int v18; // eax
  signed int LastError; // eax
  __int64 v20; // r8
  __int64 v21; // r9
  const char *v22; // r9
  __int64 result; // rax
  int fAsynchronous; // [rsp+20h] [rbp-88h]
  int fAsynchronousa; // [rsp+20h] [rbp-88h]
  char v26[16]; // [rsp+30h] [rbp-78h] BYREF
  char v27[16]; // [rsp+40h] [rbp-68h] BYREF
  char v28[16]; // [rsp+50h] [rbp-58h] BYREF
  Microsoft::Diagnostics::MetadataEngine *v29; // [rsp+60h] [rbp-48h]
  HANDLE **p_lpHandles; // [rsp+68h] [rbp-40h]
  DWORD *v31; // [rsp+70h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  DWORD v33; // [rsp+B0h] [rbp+8h] BYREF
  signed int v34; // [rsp+B8h] [rbp+10h] BYREF
  HANDLE *lpHandles; // [rsp+C0h] [rbp+18h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1804793B8,
        byte_18040CB43);
  }
  v3 = *((_DWORD *)this + 24) + 1;
  v4 = 8LL * v3;
  if ( !is_mul_ok(v3, 8uLL) )
    v4 = -1LL;
  try
  {
    v5 = operator new[](v4);
    memset_0(v5, 0, v4);
    lpHandles = (HANDLE *)v5;
    *v5 = *(_QWORD *)this;
    v6 = 1;
    v10 = (__int64 *)**((_QWORD **)this + 11);
    while ( !*((_BYTE *)v10 + 25) )
    {
      lpHandles[v6++] = (HANDLE)v10[4];
      v7 = RegNotifyChangeKeyValue(*(HKEY *)(v10[5] + 24), *(unsigned __int8 *)(v10[5] + 32), 5u, (HANDLE)v10[4], 1);
      if ( v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1DA,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v7,
          fAsynchronous);
      v8 = (__int64 *)v10[2];
      if ( *((_BYTE *)v8 + 25) )
      {
        for ( i = (__int64 *)v10[1]; !*((_BYTE *)i + 25) && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        do
        {
          v10 = v8;
          v8 = (__int64 *)*v8;
        }
        while ( !*((_BYTE *)v8 + 25) );
      }
    }
    while ( 1 )
    {
      v11 = WaitForMultipleObjects(v3, lpHandles, 0, 0xFFFFFFFF);
      if ( !v11 )
        break;
      if ( v11 == -1 )
      {
        if ( (unsigned int)dword_1804793B8 > 2 && tlgKeywordOn((__int64)&dword_1804793B8, 2LL) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          v34 = LastError;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804793B8,
            (__int64)&unk_18040CB00,
            v20,
            v21,
            (__int64)&v34);
        }
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1ED,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          v13);
      }
      v33 = v11;
      v29 = this;
      p_lpHandles = &lpHandles;
      v31 = &v33;
      v14 = wil::ResultFromException__Microsoft::Diagnostics::MetadataEngine::RegistryUpdateThreadProc_::_16_::_lambda_1___();
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1F7,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v14);
      v15 = *(void **)(*(_QWORD *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
                                                (__int64 *)this + 11,
                                                (__int64)v26,
                                                &lpHandles[v33])
                                 + 40LL)
                     + 16LL);
      v16 = *(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
                                                          (__int64 *)this + 11,
                                                          (__int64)v27,
                                                          &lpHandles[v33])
                                           + 40LL)
                               + 32LL);
      v17 = std::map<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>::_Try_emplace<void * const &,>(
              (__int64 *)this + 11,
              (__int64)v28,
              &lpHandles[v33]);
      v18 = RegNotifyChangeKeyValue(*(HKEY *)(*(_QWORD *)(*(_QWORD *)v17 + 40LL) + 24LL), v16, 5u, v15, 1);
      if ( v18 > 0 )
        v18 = (unsigned __int16)v18 | 0x80070000;
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1FF,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
          (const char *)(unsigned int)v18,
          fAsynchronousa);
    }
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpHandles, v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x203,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
                           v22);
  }
  return result;
}
