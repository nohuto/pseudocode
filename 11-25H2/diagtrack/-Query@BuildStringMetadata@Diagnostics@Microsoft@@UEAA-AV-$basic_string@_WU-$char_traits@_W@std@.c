/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008E550
 * Callers:
 *     ?PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008E3C4 (-PopulateOsVersion@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x18008F074 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, __int64 a2)
{
  struct _Mtx_internal_imp_t *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // r8
  ULONGLONG v8; // rdx
  const WCHAR *v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  struct _Mtx_internal_imp_t *v12; // [rsp+38h] [rbp-11h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-1h] BYREF
  void *UserData; // [rsp+58h] [rbp+Fh] BYREF
  int v15; // [rsp+60h] [rbp+17h]
  int v16; // [rsp+64h] [rbp+1Bh]
  void *v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+70h] [rbp+27h]
  int v19; // [rsp+74h] [rbp+2Bh]
  const WCHAR *v20; // [rsp+78h] [rbp+2Fh]
  int v21; // [rsp+80h] [rbp+37h]
  int v22; // [rsp+84h] [rbp+3Bh]

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  v12 = (struct _Mtx_internal_imp_t *)(a1 + 40);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 40));
  if ( (unsigned int)dword_1804643B0 > 5
    && (qword_1804643C0 & 0x402) != 0
    && (qword_1804643C8 & 0x402) == qword_1804643C8 )
  {
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 72) )
      v9 = *(const WCHAR **)v9;
    if ( v9 )
    {
      v10 = -1LL;
      do
        ++v10;
      while ( v9[v10] );
      v11 = 2 * v10 + 2;
    }
    else
    {
      v9 = &LocaleName;
      v11 = 2;
    }
    v20 = v9;
    v21 = v11;
    v22 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = v8;
    UserData = off_1804643B8;
    v15 = *(unsigned __int16 *)off_1804643B8;
    v16 = 2;
    v17 = &unk_180400177;
    v18 = 42;
    v19 = 1;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    v4 = v12;
  }
  *(_OWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(a1 + 72) )
    v5 = (_QWORD *)*v5;
  std::wstring::_Construct<2,wchar_t const *>(a2, v5, v6);
  _Mtx_unlock(v4);
  return a2;
}
