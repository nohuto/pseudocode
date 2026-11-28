/*
 * XREFs of ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180071A90
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x180071A10 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??$?RAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@?$less@X@std@@QEBA_NAEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x180071A20 (--$-RAEBV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEBV-$basic_string@_WU-$char_traits@.c)
 */

char __fastcall Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(__int64 *a1, __int64 a2)
{
  __int64 *v2; // rbp
  __int64 v5; // rcx
  char v6; // bl
  __int64 *v7; // rsi
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 *v10; // rdi
  const wchar_t *v11; // rcx
  wchar_t *v12; // r15
  size_t v13; // r8
  int v14; // eax
  const wchar_t *v15; // rdx
  size_t v16; // rdi
  size_t v17; // r15
  size_t v18; // r8
  int v19; // eax
  const wchar_t *v21; // rcx
  wchar_t *v22; // r15
  size_t v23; // r8
  int v24; // eax
  wchar_t *S2[2]; // [rsp+20h] [rbp-38h]
  wchar_t *S2a[2]; // [rsp+20h] [rbp-38h]

  v2 = a1 + 160;
  v6 = 0;
  if ( _Mtx_lock((_Mtx_t)(a1 + 160)) )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
    goto LABEL_45;
  }
  if ( *((_DWORD *)v2 + 19) == 0x7FFFFFFF )
  {
LABEL_45:
    *((_DWORD *)v2 + 19) = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
    JUMPOUT(0x180071C83LL);
  }
  v7 = (__int64 *)*a1;
  v8 = *(__int64 **)(*a1 + 8);
  if ( !*((_BYTE *)v8 + 25) )
  {
    *(_OWORD *)S2a = *(_OWORD *)a2;
    do
    {
      v21 = (const wchar_t *)(v8 + 4);
      if ( (unsigned __int64)v8[7] > 7 )
        v21 = *(const wchar_t **)v21;
      v22 = (wchar_t *)v8[6];
      v23 = (size_t)S2a[1];
      if ( S2a[1] >= v22 )
        v23 = v8[6];
      v24 = std::_WChar_traits<wchar_t>::compare(v21, S2a[0], v23);
      if ( v24 )
      {
        if ( v24 < 0 )
          goto LABEL_40;
      }
      else if ( v22 < S2a[1] )
      {
LABEL_40:
        v8 += 2;
        goto LABEL_37;
      }
      v7 = v8;
LABEL_37:
      v8 = (__int64 *)*v8;
    }
    while ( !*((_BYTE *)v8 + 25) );
  }
  if ( !*((_BYTE *)v7 + 25)
    && !(unsigned __int8)std::less<void>::operator()<std::wstring_view const &,std::wstring const &>(
                           v5,
                           a2,
                           (__int64)(v7 + 4))
    && v7 != (__int64 *)*a1 )
  {
    goto LABEL_23;
  }
  v9 = (__int64 *)a1[2];
  v10 = (__int64 *)v9[1];
  if ( !*((_BYTE *)v10 + 25) )
  {
    *(_OWORD *)S2 = *(_OWORD *)a2;
    do
    {
      v11 = (const wchar_t *)(v10 + 4);
      if ( (unsigned __int64)v10[7] > 7 )
        v11 = *(const wchar_t **)v11;
      v12 = (wchar_t *)v10[6];
      v13 = (size_t)S2[1];
      if ( S2[1] >= v12 )
        v13 = v10[6];
      v14 = std::_WChar_traits<wchar_t>::compare(v11, S2[0], v13);
      if ( v14 )
      {
        if ( v14 < 0 )
          goto LABEL_26;
      }
      else if ( v12 < S2[1] )
      {
LABEL_26:
        v10 += 2;
        goto LABEL_14;
      }
      v9 = v10;
LABEL_14:
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( !*((_BYTE *)v9 + 25) )
  {
    v15 = (const wchar_t *)(v9 + 4);
    if ( (unsigned __int64)v9[7] > 7 )
      v15 = (const wchar_t *)v9[4];
    v16 = v9[6];
    v17 = *(_QWORD *)(a2 + 8);
    v18 = v16;
    if ( v16 >= v17 )
      v18 = *(_QWORD *)(a2 + 8);
    v19 = std::_WChar_traits<wchar_t>::compare(*(const wchar_t **)a2, v15, v18);
    if ( v19 )
    {
      if ( v19 < 0 )
        goto LABEL_24;
    }
    else if ( v17 < v16 )
    {
      goto LABEL_24;
    }
    if ( v9 != (__int64 *)a1[2] )
LABEL_23:
      v6 = 1;
  }
LABEL_24:
  _Mtx_unlock((_Mtx_t)v2);
  return v6;
}
