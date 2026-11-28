/*
 * XREFs of ?Query@BuildStringMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180132340
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::BuildStringMetadata::Query(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rbx
  _OWORD *v5; // rdx
  const wchar_t *v7; // rax
  __int64 v8; // rcx
  int v9; // ecx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-9h] BYREF
  __int64 v11; // [rsp+50h] [rbp+7h]
  void *UserData; // [rsp+58h] [rbp+Fh] BYREF
  int v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+64h] [rbp+1Bh]
  void *v15; // [rsp+68h] [rbp+1Fh]
  int v16; // [rsp+70h] [rbp+27h]
  int v17; // [rsp+74h] [rbp+2Bh]
  const wchar_t *v18; // [rsp+78h] [rbp+2Fh]
  int v19; // [rsp+80h] [rbp+37h]
  int v20; // [rsp+84h] [rbp+3Bh]

  v4 = a1 + 40;
  v11 = a1 + 40;
  if ( _Mtx_lock((_Mtx_t)(a1 + 40)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_18;
  }
  if ( *(_DWORD *)(v4 + 76) == 0x7FFFFFFF )
  {
LABEL_18:
    *(_DWORD *)(v4 + 76) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180132537LL);
  }
  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x402) != 0
    && (qword_1804793D0 & 0x402) == qword_1804793D0 )
  {
    v7 = (const wchar_t *)(a1 + 120);
    if ( *(_QWORD *)(a1 + 144) > 7uLL )
      v7 = *(const wchar_t **)v7;
    if ( v7 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v7[v8] );
      v9 = 2 * v8 + 2;
    }
    else
    {
      v7 = &Src;
      v9 = 2;
    }
    v18 = v7;
    v19 = v9;
    v20 = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 1026LL;
    UserData = off_1804793C0;
    v13 = *(unsigned __int16 *)off_1804793C0;
    v14 = 2;
    v15 = &unk_180412211;
    v16 = 42;
    v17 = 1;
    EventWriteTransfer(qword_1804793D8, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  v5 = (_OWORD *)(a1 + 120);
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 0LL;
  if ( *(_QWORD *)(a1 + 144) > 7uLL )
    v5 = *(_OWORD **)v5;
  std::wstring::_Construct<2,wchar_t const *>(a2, v5, *(_QWORD *)(a1 + 136));
  _Mtx_unlock((_Mtx_t)v4);
  return a2;
}
