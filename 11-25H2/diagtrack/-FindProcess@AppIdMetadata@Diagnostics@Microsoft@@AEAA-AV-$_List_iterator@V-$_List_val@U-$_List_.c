/*
 * XREFs of ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F5F0
 * Callers:
 *     ?GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z @ 0x18006F018 (-GetSessionIdForProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAAKAEBUProcessKey@@@Z.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F324 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802636E8 (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180080280 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$_Emplace@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@QEAU21@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x18017BE88 (--$_Emplace@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUProcessInfo@Ap.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190CB0 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801983C4 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::AppIdMetadata::FindProcess(_QWORD *a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // r15
  __int64 v6; // r9
  unsigned __int64 i; // r10
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rbx
  Microsoft::Diagnostics::LifetimeManager *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  _QWORD *v17; // r8
  _QWORD *v18; // rcx
  _QWORD **v19; // r9
  _QWORD *v20; // rdx
  _QWORD *v21; // r10
  _QWORD *v22; // rbx
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  Microsoft::Diagnostics::LifetimeManager *v25; // rcx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::TelemetryAssert *v27; // rax
  char v28; // al
  Microsoft::Diagnostics::LifetimeManager *v29; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v30; // rax
  _QWORD *v31; // [rsp+38h] [rbp-18h] BYREF
  _QWORD *v32; // [rsp+40h] [rbp-10h]
  const wchar_t *v33; // [rsp+80h] [rbp+30h] BYREF
  const wchar_t *v34; // [rsp+88h] [rbp+38h] BYREF

  v3 = a3;
  *a2 = a1[40];
  v6 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 4; ++i )
  {
    v8 = *(unsigned __int8 *)(i + a3);
    v6 = 0x100000001B3LL * (v8 ^ v6);
  }
  v9 = a1[42];
  v10 = (__int64 *)a1[40];
  v11 = *(__int64 **)(v9 + 16 * (v6 & a1[45]));
  if ( v11 == v10 )
  {
LABEL_38:
    v12 = (__int64 *)a1[40];
    goto LABEL_10;
  }
  a3 = *(unsigned int *)a3;
  while ( *((_DWORD *)v11 + 4) != (_DWORD)a3 )
  {
    if ( v11 == *(__int64 **)(v9 + 16 * (v6 & a1[45]) + 8) )
      goto LABEL_38;
    v11 = (__int64 *)*v11;
  }
  v12 = v11;
  do
  {
    v10 = (__int64 *)*v11;
    if ( v11 == *(__int64 **)(v9 + 16 * (v6 & a1[45]) + 8) )
      break;
    v11 = (__int64 *)*v11;
  }
  while ( (_DWORD)a3 == *((_DWORD *)v10 + 4) );
LABEL_10:
  while ( 1 )
  {
    v13 = (Microsoft::Diagnostics::LifetimeManager *)"FindProcess";
    if ( v12 == v10 )
      break;
    if ( *((_DWORD *)v12 + 4) != *(_DWORD *)v3 )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v33 = (const wchar_t *)"FindProcess";
        v34 = (const wchar_t *)"foundItr->first == processKey.ProcessId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)"FindProcess",
          (__int64)&unk_1803F54A0,
          a3,
          v6,
          &v34,
          &v33);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v25);
        Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
      }
      v13 = (Microsoft::Diagnostics::LifetimeManager *)"FindProcess";
    }
    if ( *((_DWORD *)v12 + 7) != *(_DWORD *)v3 )
    {
      if ( (unsigned int)dword_1804643B0 > 2 )
      {
        v33 = (const wchar_t *)"FindProcess";
        v34 = (const wchar_t *)"entry.ProcessId == processKey.ProcessId";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (__int64)"FindProcess",
          (__int64)&unk_1803F54A0,
          a3,
          v6,
          &v34,
          &v33);
      }
      if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
      {
        v27 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v13);
        Microsoft::Diagnostics::TelemetryAssert::Assert(v27);
      }
    }
    v14 = *(_QWORD *)(v3 + 8);
    if ( v14 )
    {
      if ( v14 != v12[6] && v14 != v12[7] )
        goto LABEL_25;
      if ( !*((_BYTE *)v12 + 24) )
      {
        *a2 = (__int64)v12;
        break;
      }
    }
    if ( *a2 == a1[40] )
      goto LABEL_24;
    LOBYTE(v13) = *(_BYTE *)(*a2 + 24);
    if ( (_BYTE)v13 )
    {
      v28 = *((_BYTE *)v12 + 24);
      if ( (_BYTE)v13 != v28 )
        goto LABEL_24;
      if ( v28 )
        goto LABEL_54;
    }
    else if ( *((_BYTE *)v12 + 24) )
    {
      goto LABEL_25;
    }
    if ( (unsigned int)dword_1804643B0 > 2 )
    {
      v33 = (const wchar_t *)"FindProcess";
      v34 = (const wchar_t *)"processItr->second.OnLru && entry.OnLru";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (__int64)v13,
        (__int64)&unk_1803F54A0,
        a3,
        v6,
        &v34,
        &v33);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v30 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v29);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v30);
    }
LABEL_54:
    if ( *(_QWORD *)(*a2 + 48) <= (unsigned __int64)v12[6] )
LABEL_24:
      *a2 = (__int64)v12;
LABEL_25:
    v12 = (__int64 *)*v12;
  }
  v15 = *a2;
  if ( *a2 != a1[40] && *(_BYTE *)(v15 + 24) )
  {
    v17 = a1 + 47;
    v18 = 0LL;
    v19 = (_QWORD **)a1[47];
    v31 = 0LL;
    v32 = &v31;
    v20 = *v19;
    if ( *v19 != v19 )
    {
      do
      {
        v21 = (_QWORD *)*v20;
        if ( v20[2] == v15 )
        {
          --v17[1];
          v23 = (_QWORD *)*v20;
          *v20 = 0LL;
          v24 = (_QWORD *)v20[1];
          *v24 = v23;
          v23[1] = v24;
          *v32 = v20;
          v15 = *a2;
          v17 = a1 + 47;
          v32 = v20;
        }
        v20 = v21;
      }
      while ( v21 != v19 );
      v18 = v31;
    }
    if ( v18 )
    {
      do
      {
        v22 = (_QWORD *)*v18;
        std::_Deallocate<16,0>(v18, 24LL);
        v18 = v22;
      }
      while ( v22 );
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>>>::_Emplace<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::ProcessInfo>>>> const &>(
      a1 + 47,
      *(_QWORD *)a1[47],
      a2);
  }
  return a2;
}
