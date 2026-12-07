/*
 * XREFs of ?NotifyUnfilteredClientsAutoUnduck@CDuckingManager@@AEAAJPEBG@Z
 * Callers:
 *     _lambda_642215a69899d380996b25cb8587b28c_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?ForEachEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 *     ?IsListEmpty@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAHXZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?StringCbCopyW@@YAJPEAG_KPEBG@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CDuckingManager::NotifyUnfilteredClientsAutoUnduck(CDuckingManager *this, unsigned __int16 *a2)
{
  char *v3; // r14
  const struct _tlgProvider_t *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  unsigned __int64 v9; // rsi
  int v10; // r15d
  _DWORD *v11; // rax
  void (__fastcall **v12)(_QWORD, CDuckingNotification *); // rbx
  ATL::CAtlException *v14; // [rsp+30h] [rbp-48h] BYREF
  void (__fastcall **v15[3])(_QWORD, CDuckingNotification *); // [rsp+38h] [rbp-40h] BYREF
  __int16 v16; // [rsp+50h] [rbp-28h]
  void (__fastcall **v17)(_QWORD, CDuckingNotification *); // [rsp+80h] [rbp+8h] BYREF

  v3 = (char *)this + 72;
  if ( !CLockedList_UniqueValuesOnly<CDuckingNotification,0>::IsListEmpty((LPCRITICAL_SECTION)((char *)this + 72)) )
  {
    v4 = AudioSrvPolicyManagerTelemetryProvider::Provider();
    if ( *(_DWORD *)v4 > 4u && tlgKeywordOn((__int64)v4, 0x40000LL) )
    {
      v17 = (void (__fastcall **)(_QWORD, CDuckingNotification *))a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        v5,
        byte_18005BEE7,
        v6,
        v7,
        (void **)&v17);
    }
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    v9 = 2 * v8 + 2;
    v10 = 2 * v8 + 74;
    v11 = operator new(2 * v8 + 74);
    v12 = (void (__fastcall **)(_QWORD, CDuckingNotification *))v11;
    v17 = (void (__fastcall **)(_QWORD, CDuckingNotification *))v11;
    if ( v11 )
    {
      *v11 = v10;
      v11[1] = 512;
      v11[6] = v9;
      *((_BYTE *)v11 + 60) = 0;
      v11[14] = 0;
      StringCbCopyW((char *)v11 + 72, v9, (char *)a2);
      try
      {
        v15[0] = (void (__fastcall **)(_QWORD, CDuckingNotification *))&CGenerateDuckingNotification::`vftable';
        v15[1] = v12;
        v15[2] = 0LL;
        v16 = 0;
        CLockedList_UniqueValuesOnly<CDuckingNotification,0>::ForEachEntry((__int64)v3, v15);
      }
      catch ( ATL::CAtlException *v14 )
      {
        if ( *(_DWORD *)v14 == -1073741571 )
        {
          _o__resetstkoflw();
        }
        v12 = v17;
      }
    }
    operator delete(v12);
  }
  return 0LL;
}
