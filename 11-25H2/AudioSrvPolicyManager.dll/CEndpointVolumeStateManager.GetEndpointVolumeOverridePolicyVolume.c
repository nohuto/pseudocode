/*
 * XREFs of ?GetEndpointVolumeOverridePolicyVolume@CEndpointVolumeStateManager@@UEAAMPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     __security_check_cookie
 */

float __fastcall CEndpointVolumeStateManager::GetEndpointVolumeOverridePolicyVolume(
        CEndpointVolumeStateManager *this,
        unsigned __int16 *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v5; // rdi
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  bool v9; // al
  __int64 v10; // r9
  char *v11; // rbp
  bool v12; // r11
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 i; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // r9
  bool j; // al
  __int64 v20; // rdx
  __int64 v21; // r9
  __int64 v22; // r10
  char *v23; // r8
  __int64 v24; // rdx
  signed __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // rbx
  float v28; // xmm6_4
  __int128 v30; // [rsp+20h] [rbp-88h] BYREF
  __int64 v31; // [rsp+30h] [rbp-78h]
  __int64 v32; // [rsp+38h] [rbp-70h]
  _QWORD v33[4]; // [rsp+40h] [rbp-68h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v5 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v6 = -1LL;
  v32 = 0LL;
  do
  {
    ++v6;
  }
  while ( a2[v6] );
  std::wstring::_Construct<1,unsigned short const *>(&v30, a2, v6);
  v9 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v30, v7, v8, &v30);
  v11 = (char *)v30;
  v12 = v9;
  if ( v9 )
  {
    v10 = v30;
  }
  v13 = v31;
  v14 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 2 * v31; v14 = 0x100000001B3LL * (v16 ^ v14) )
  {
    v16 = *(unsigned __int8 *)(i + v10);
    ++i;
  }
  v17 = (_QWORD *)*((_QWORD *)this + 10);
  v18 = v17[2 * (v14 & *((_QWORD *)this + 13)) + 1];
  if ( v18 != *((_QWORD *)this + 8) )
  {
    for ( j = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v18 + 16, *(_QWORD *)(v18 + 32));
          ;
          j = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
                *(_QWORD *)(v21 + 8) + 16LL,
                *(_QWORD *)(*(_QWORD *)(v21 + 8) + 32LL)) )
    {
      if ( j )
      {
        v17 = (_QWORD *)*v17;
      }
      v23 = (char *)&v30;
      if ( v12 )
      {
        v23 = v11;
      }
      if ( v13 == v20 )
      {
        break;
      }
LABEL_18:
      if ( v21 == v22 )
      {
        goto LABEL_21;
      }
    }
    v24 = v13;
    v25 = v23 - (char *)v17;
    while ( v24 )
    {
      if ( *(_WORD *)((char *)v17 + v25) != *(_WORD *)v17 )
      {
        goto LABEL_18;
      }
      --v24;
      v17 = (_QWORD *)((char *)v17 + 2);
    }
    v5 = v21;
  }
LABEL_21:
  if ( v12 )
  {
    std::wstring::_Deallocate_for_capacity((__int64)v17, v11, v32);
  }
  if ( v5 )
  {
    std::wstring::wstring(v33, a2);
    v27 = std::unordered_map<std::wstring,std::unique_ptr<CEndpointVolumeState>>::at(
            (_QWORD *)this + 7,
            (__int64)v33,
            v26);
    std::wstring::~wstring((__int64)v33);
    if ( *(_BYTE *)(*(_QWORD *)v27 + 8LL) )
    {
      v28 = 0.0;
    }
    else
    {
      v28 = *(float *)(*(_QWORD *)v27 + 4LL);
    }
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v28;
  }
  else
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return FLOAT_1_0;
  }
}
