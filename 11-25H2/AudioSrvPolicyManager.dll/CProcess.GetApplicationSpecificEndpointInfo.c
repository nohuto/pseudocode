/*
 * XREFs of ?GetApplicationSpecificEndpointInfo@CProcess@@UEAAJPEAPEAUIApplicationSpecificEndpointInfo@@@Z
 * Callers:
 *     ?DelinkProcess@CApplication@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z
 *     ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProcess::GetApplicationSpecificEndpointInfo(
        CProcess *this,
        struct IApplicationSpecificEndpointInfo **a2)
{
  __int64 v4; // r13
  _WORD *v5; // rax
  _WORD *v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // r15
  unsigned __int64 v8; // r8
  _QWORD *v9; // r11
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rbp
  __int128 *v12; // rdi
  int v13; // r14d
  bool v14; // bl
  __int64 v15; // r10
  __int128 *v16; // rdx
  char *v17; // rdx
  char *v18; // r9
  _QWORD *v19; // r10
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // rax
  signed __int64 v22; // r9
  unsigned __int16 v23; // cx
  int v24; // eax
  _QWORD *v25; // rdx
  __int64 v26; // r8
  char *v27; // rdx
  char *v28; // r9
  unsigned __int64 v29; // r10
  unsigned __int64 v30; // rax
  signed __int64 v31; // r9
  unsigned __int16 v32; // cx
  __int64 v33; // rcx
  struct IApplicationSpecificEndpointInfo *v34; // rcx
  __int128 v36; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v37; // [rsp+48h] [rbp-50h]
  __int64 v38; // [rsp+50h] [rbp-48h]

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 28);
  v5 = (_WORD *)(*(__int64 (__fastcall **)(CProcess *))(*(_QWORD *)this + 72LL))(this);
  v6 = v5;
  if ( !v5 || !*v5 )
  {
    v6 = (_WORD *)(*(__int64 (__fastcall **)(CProcess *))(*(_QWORD *)this + 80LL))(this);
  }
  v7 = (_RTL_CRITICAL_SECTION *)(v4 + 32);
  *a2 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 32));
  v37 = 0LL;
  v36 = 0LL;
  v38 = 0LL;
  v8 = -1LL;
  do
  {
    ++v8;
  }
  while ( v6[v8] );
  std::wstring::_Construct<1,unsigned short const *>(&v36, v6, v8);
  v9 = *(_QWORD **)(v4 + 704);
  v10 = v37;
  v11 = v9;
  v12 = (__int128 *)v36;
  v13 = 1;
  if ( !*(_BYTE *)(v9[1] + 25LL) )
  {
    v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v36);
    do
    {
      v16 = &v36;
      if ( v14 )
      {
        v16 = v12;
      }
      if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(v15 + 32, v16) )
      {
        v18 = *(char **)v18;
      }
      v21 = v10;
      if ( v10 >= v20 )
      {
        v21 = v20;
      }
      v22 = v18 - v17;
      while ( v21 )
      {
        v23 = *(_WORD *)&v17[v22];
        if ( v23 != *(_WORD *)v17 )
        {
          v24 = 1;
          if ( v23 < *(_WORD *)v17 )
          {
            v24 = -1;
          }
          if ( v24 >= 0 )
          {
            goto LABEL_20;
          }
          goto LABEL_22;
        }
        --v21;
        v17 += 2;
      }
      if ( v20 >= v10 )
      {
LABEL_20:
        v11 = v19;
        v15 = *v19;
        continue;
      }
LABEL_22:
      v15 = v19[2];
    }
    while ( !*(_BYTE *)(v15 + 25) );
    v9 = *(_QWORD **)(v4 + 704);
    v7 = (_RTL_CRITICAL_SECTION *)(v4 + 32);
  }
  if ( *((_BYTE *)v11 + 25) )
  {
LABEL_53:
    v11 = v9;
  }
  else
  {
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)(v11 + 4)) )
    {
      v25 = (_QWORD *)*v25;
    }
    if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v36, v25, v26, &v36) )
    {
      v28 = (char *)v12;
    }
    v30 = v29;
    if ( v29 >= v10 )
    {
      v30 = v10;
    }
    v31 = v28 - v27;
    while ( 1 )
    {
      if ( !v30 )
      {
        if ( v10 >= v29 )
        {
          goto LABEL_39;
        }
        goto LABEL_53;
      }
      v32 = *(_WORD *)&v27[v31];
      if ( v32 != *(_WORD *)v27 )
      {
        break;
      }
      --v30;
      v27 += 2;
    }
    if ( v32 < *(_WORD *)v27 )
    {
      v13 = -1;
    }
    if ( v13 < 0 )
    {
      goto LABEL_53;
    }
  }
LABEL_39:
  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged((__int64)&v36) )
  {
    std::wstring::_Deallocate_for_capacity(v33, v12, v38);
  }
  if ( v11 == *(_QWORD **)(v4 + 704) )
  {
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return 2147943568LL;
  }
  else
  {
    v34 = (struct IApplicationSpecificEndpointInfo *)v11[8];
    if ( v34 )
    {
      *a2 = v34;
      (*(void (__fastcall **)(struct IApplicationSpecificEndpointInfo *))(*(_QWORD *)v34 + 8LL))(v34);
    }
    else
    {
      *a2 = 0LL;
    }
    if ( v7 )
    {
      LeaveCriticalSection(v7);
    }
    return 0LL;
  }
}
