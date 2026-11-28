/*
 * XREFs of ?SetAndCheckProviderGroupAndProducer@EventTranscriptManager@Diagnostics@Microsoft@@AEAA_NAEAVInsertEventRecordWorkItem@123@@Z @ 0x180031778
 * Callers:
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180030BAC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEBVIAsimovEvent@23@@Z @ 0x18005CCEC (-PersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@DU-$char_t.c)
 * Callees:
 *     ?GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA?BUViewingMetadata@34@XZ @ 0x180032774 (-GetViewingMetadata@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEBA.c)
 *     ??0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z @ 0x180032F20 (--0ViewingMetadata@Diagnostics@Microsoft@@QEAA@AEBU012@@Z.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@2@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@Z @ 0x180072484 (-find@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ??1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800BCE54 (--1ViewingMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@@2@AEBJ@Z @ 0x18032A894 (-find@-$_Tree@V-$_Tmap_traits@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

// Hidden C++ exception states: #wind=8
bool __fastcall Microsoft::Diagnostics::EventTranscriptManager::SetAndCheckProviderGroupAndProducer(
        Microsoft::Diagnostics::EventTranscriptManager *this,
        struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v6; // r14
  __int64 v7; // rbx
  __int64 v8; // rsi
  char v9; // cl
  __int64 *v10; // rax
  __int64 v11; // rax
  int v12; // ebx
  bool result; // al
  __int64 v14; // r8
  __int64 v15; // rcx
  _OWORD *v16; // r8
  int v17; // ebx
  _OWORD *v18; // rdx
  int v19; // eax
  _QWORD *v20; // rdx
  __int64 ViewingMetadata; // rdx
  __int64 v22; // rax
  __int64 v23; // [rsp+20h] [rbp-2A8h] BYREF
  _OWORD v24[2]; // [rsp+28h] [rbp-2A0h] BYREF
  _OWORD Buf2[2]; // [rsp+48h] [rbp-280h] BYREF
  _OWORD v26[2]; // [rsp+68h] [rbp-260h] BYREF
  _OWORD v27[2]; // [rsp+88h] [rbp-240h] BYREF
  _BYTE v28[40]; // [rsp+A8h] [rbp-220h] BYREF
  _QWORD v29[28]; // [rsp+D0h] [rbp-1F8h] BYREF
  _BYTE v30[16]; // [rsp+1B0h] [rbp-118h] BYREF
  __int64 v31; // [rsp+1C0h] [rbp-108h]
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  LODWORD(v23) = 0;
  Buf2[0] = *(_OWORD *)((char *)a2 + 132);
  v6 = *((_QWORD *)this + 249);
  v7 = *(_QWORD *)(v6 + 8);
  HIDWORD(v24[0]) = 0;
  v8 = v6;
  while ( !*(_BYTE *)(v7 + 25) )
  {
    if ( memcmp_0((const void *)(v7 + 28), Buf2, 0x10uLL) < 0 )
    {
      v9 = 1;
    }
    else
    {
      v9 = 0;
      v8 = v7;
    }
    v10 = (__int64 *)(v7 + 16);
    if ( !v9 )
      v10 = (__int64 *)v7;
    v7 = *v10;
  }
  try
  {
    if ( *(_BYTE *)(v8 + 25) || memcmp_0(Buf2, (const void *)(v8 + 28), 0x10uLL) < 0 || v8 == v6 )
      return 0;
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    {
      v19 = *((unsigned __int16 *)a2 + 272);
      if ( (_WORD)v19 && v19 != 1 )
      {
        LODWORD(v23) = *((unsigned __int16 *)a2 + 272);
        if ( *(_QWORD *)std::_Tree<std::_Tmap_traits<long,std::wstring,std::less<long>,std::allocator<std::pair<long const,std::wstring>>,0>>::find(
                          (char *)this + 2040,
                          Buf2,
                          &v23) == *((_QWORD *)this + 255) )
          return 0;
        *((_DWORD *)a2 + 128) = *((unsigned __int16 *)a2 + 272);
      }
      else
      {
        Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
          (Microsoft::Diagnostics::ViewingMetadata *)v30,
          (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
        LODWORD(v23) = 64;
        if ( v31 )
        {
          Microsoft::Diagnostics::ViewingMetadata::ViewingMetadata(
            (Microsoft::Diagnostics::ViewingMetadata *)v29,
            (struct Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem *)((char *)a2 + 224));
          LODWORD(v23) = 194;
          memset(v26, 0, sizeof(v26));
          v20 = v29;
          if ( v29[3] > 7uLL )
            v20 = (_QWORD *)v29[0];
          std::wstring::_Construct<2,wchar_t const *>(v26, v20, v29[2]);
          v16 = v26;
          v17 = 198;
          v18 = *(_OWORD **)&v26[0];
        }
        else
        {
          memset(v27, 0, sizeof(v27));
          v14 = std::_WChar_traits<wchar_t>::length(Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId);
          std::wstring::_Construct<1,wchar_t *>(v27, v15, v14);
          v16 = v27;
          v17 = 65;
          v18 = *(_OWORD **)&v27[0];
        }
        LODWORD(v23) = v17;
        memset(v24, 0, sizeof(v24));
        if ( *((_QWORD *)v16 + 3) <= 7uLL )
          v18 = v16;
        std::wstring::_Construct<2,wchar_t const *>(v24, v18, *((_QWORD *)v16 + 2));
        if ( (v17 & 4) != 0 )
        {
          LOBYTE(v17) = v17 & 0xFB;
          std::wstring::_Tidy_deallocate(v26);
        }
        if ( (v17 & 2) != 0 )
        {
          LOBYTE(v17) = v17 & 0xFD;
          Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v29);
        }
        if ( (v17 & 1) != 0 )
          std::wstring::_Tidy_deallocate(v27);
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v30);
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
          (char *)this + 2024,
          &v23,
          v24);
        if ( v23 == *((_QWORD *)this + 253) )
          goto LABEL_46;
        *((_DWORD *)a2 + 128) = *(_DWORD *)(v23 + 64);
        std::wstring::_Tidy_deallocate(v24);
      }
      *((_DWORD *)a2 + 37) = *(_DWORD *)(v8 + 44);
    }
    else
    {
      if ( *(_QWORD *)(Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                         a2,
                         v29)
                     + 16) )
      {
        LODWORD(v23) = 16;
        ViewingMetadata = Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem::GetViewingMetadata(
                            a2,
                            v30);
        v11 = std::wstring::wstring(Buf2, ViewingMetadata);
        v12 = 48;
      }
      else
      {
        v11 = std::wstring::wstring(v28, Microsoft::Diagnostics::EventTranscriptManager::k_windowsProducerId);
        v12 = 8;
      }
      LODWORD(v23) = v12;
      std::wstring::wstring(v24, v11);
      if ( (v12 & 0x20) != 0 )
      {
        LOBYTE(v12) = v12 & 0xDF;
        std::wstring::_Tidy_deallocate(Buf2);
      }
      if ( (v12 & 0x10) != 0 )
      {
        LOBYTE(v12) = v12 & 0xEF;
        Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v30);
      }
      if ( (v12 & 8) != 0 )
        std::wstring::_Tidy_deallocate(v28);
      Microsoft::Diagnostics::ViewingMetadata::~ViewingMetadata((Microsoft::Diagnostics::ViewingMetadata *)v29);
      std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::IForwarder>,std::less<void>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>,0>>::find(
        (char *)this + 2024,
        &v23,
        v24);
      v22 = v23;
      if ( v23 == *((_QWORD *)this + 253) )
      {
LABEL_46:
        std::wstring::_Tidy_deallocate(v24);
        return 0;
      }
      *((_DWORD *)a2 + 37) = *(_DWORD *)(v8 + 44);
      *((_DWORD *)a2 + 128) = *(_DWORD *)(v22 + 64);
      std::wstring::_Tidy_deallocate(v24);
    }
    result = 1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x744,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
      a4);
    return 0;
  }
  return result;
}
