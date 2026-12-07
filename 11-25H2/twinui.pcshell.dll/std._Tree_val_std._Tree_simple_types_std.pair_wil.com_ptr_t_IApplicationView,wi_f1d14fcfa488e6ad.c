/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@U?$less@V?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@std@@V?$allocator@U?$pair@$$CBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@V?$com_ptr_t@UIRootSwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@2@@std@@@5@$0A@@std@@@std@@QEAA_KAEBV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 */

_BYTE *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<wil::com_ptr_t<IApplicationView,wil::err_exception_policy> const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::IRootSwitchItem,wil::err_exception_policy>>>>::_Extract(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v2; // r11
  __int64 v4; // rcx
  _QWORD **v5; // r10
  _BYTE *v6; // rbx
  _QWORD *i; // rax
  _QWORD *v8; // r9
  _QWORD *v9; // r8
  _QWORD *v10; // rcx
  char v11; // dl
  __int64 v12; // rcx
  _QWORD *v14; // r10
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r11
  __int64 *v18; // rcx
  __int64 *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rdx
  __int64 *v23; // rdx
  __int64 **v24; // rax
  _QWORD *v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rcx
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rax
  __int64 v34; // rcx

  v2 = a2 + 2;
  v4 = a2[2];
  v5 = (_QWORD **)(a2 + 1);
  v6 = a2;
  if ( *(_BYTE *)(v4 + 25) )
  {
    for ( i = *v5; !*((_BYTE *)i + 25) && a2 == (_QWORD *)i[2]; i = (_QWORD *)i[1] )
    {
      a2 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min((_QWORD *)v4);
  }
  v8 = (_QWORD *)*v2;
  if ( !*(_BYTE *)(*(_QWORD *)v6 + 25LL) )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v8 = *(_QWORD **)v6;
    }
    else
    {
      v8 = (_QWORD *)i[2];
      if ( i != (_QWORD *)v6 )
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL) = i;
        *i = *(_QWORD *)v6;
        if ( i == (_QWORD *)*v2 )
        {
          v9 = i;
        }
        else
        {
          v9 = (_QWORD *)i[1];
          if ( !*((_BYTE *)v8 + 25) )
          {
            v8[1] = v9;
          }
          *v9 = v8;
          i[2] = *v2;
          *(_QWORD *)(*v2 + 8LL) = i;
        }
        if ( *(_BYTE **)(*a1 + 8LL) == v6 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v10 = *v5;
          if ( (_BYTE *)**v5 == v6 )
          {
            *v10 = i;
          }
          else
          {
            v10[2] = i;
          }
        }
        i[1] = *v5;
        v11 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = v6[24];
        v6[24] = v11;
        goto LABEL_12;
      }
    }
  }
  v9 = *v5;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v8[1] = v9;
  }
  if ( *(_BYTE **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
  }
  else if ( (_BYTE *)*v9 == v6 )
  {
    *v9 = v8;
  }
  else
  {
    v9[2] = v8;
  }
  v14 = (_QWORD *)*a1;
  if ( *(_BYTE **)*a1 == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v15 = v9;
    }
    else
    {
      v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min(v8);
    }
    *v14 = v15;
  }
  if ( *(_BYTE **)(*a1 + 16LL) == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v16 = v9;
    }
    else
    {
      v34 = v8[2];
      v16 = v8;
      while ( !*(_BYTE *)(v34 + 25) )
      {
        v16 = (_QWORD *)v34;
        v34 = *(_QWORD *)(v34 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v16;
  }
LABEL_12:
  if ( v6[24] != 1 )
  {
    goto LABEL_13;
  }
  while ( 1 )
  {
    v17 = v9;
    if ( v8 == *(_QWORD **)(*a1 + 8LL) || *((_BYTE *)v8 + 24) != 1 )
    {
      break;
    }
    v18 = (__int64 *)*v9;
    if ( v8 == (_QWORD *)*v9 )
    {
      v18 = (__int64 *)v9[2];
      if ( !*((_BYTE *)v18 + 24) )
      {
        *((_BYTE *)v18 + 24) = 1;
        v28 = (_QWORD *)v9[2];
        *((_BYTE *)v9 + 24) = 0;
        v9[2] = *v28;
        if ( !*(_BYTE *)(*v28 + 25LL) )
        {
          *(_QWORD *)(*v28 + 8LL) = v9;
        }
        v28[1] = v9[1];
        if ( v9 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v28;
        }
        else
        {
          v29 = (_QWORD *)v9[1];
          if ( v9 == (_QWORD *)*v29 )
          {
            *v29 = v28;
          }
          else
          {
            v29[2] = v28;
          }
        }
        *v28 = v9;
        v9[1] = v28;
        v18 = (__int64 *)v9[2];
      }
      if ( !*((_BYTE *)v18 + 25) )
      {
        if ( *(_BYTE *)(*v18 + 24) != 1 || *(_BYTE *)(v18[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v18[2] + 24) == 1 )
          {
            *(_BYTE *)(*v18 + 24) = 1;
            v30 = *v18;
            *((_BYTE *)v18 + 24) = 0;
            *v18 = *(_QWORD *)(v30 + 16);
            v31 = *(_QWORD *)(v30 + 16);
            if ( !*(_BYTE *)(v31 + 25) )
            {
              *(_QWORD *)(v31 + 8) = v18;
            }
            *(_QWORD *)(v30 + 8) = v18[1];
            if ( v18 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v30;
            }
            else
            {
              v32 = (_QWORD *)v18[1];
              if ( v18 == (__int64 *)v32[2] )
              {
                v32[2] = v30;
              }
              else
              {
                *v32 = v30;
              }
            }
            *(_QWORD *)(v30 + 16) = v18;
            v18[1] = v30;
            v18 = (__int64 *)v9[2];
          }
          *((_BYTE *)v18 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(v18[2] + 24) = 1;
          v25 = (_QWORD *)v9[2];
          v9[2] = *v25;
          if ( !*(_BYTE *)(*v25 + 25LL) )
          {
            *(_QWORD *)(*v25 + 8LL) = v9;
          }
          v25[1] = v9[1];
          if ( v9 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v25;
          }
          else
          {
            v33 = (_QWORD *)v9[1];
            if ( v9 == (_QWORD *)*v33 )
            {
              *v33 = v25;
            }
            else
            {
              v33[2] = v25;
            }
          }
          *v25 = v9;
          goto LABEL_83;
        }
        goto LABEL_109;
      }
    }
    else
    {
      if ( !*((_BYTE *)v18 + 24) )
      {
        *((_BYTE *)v18 + 24) = 1;
        v19 = (__int64 *)*v9;
        *((_BYTE *)v9 + 24) = 0;
        *v9 = v19[2];
        v20 = v19[2];
        if ( !*(_BYTE *)(v20 + 25) )
        {
          *(_QWORD *)(v20 + 8) = v9;
        }
        v19[1] = v9[1];
        if ( v9 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v19;
        }
        else
        {
          v21 = (_QWORD *)v9[1];
          if ( v9 == (_QWORD *)v21[2] )
          {
            v21[2] = v19;
          }
          else
          {
            *v21 = v19;
          }
        }
        v19[2] = (__int64)v9;
        v9[1] = v19;
        v18 = (__int64 *)*v9;
      }
      if ( !*((_BYTE *)v18 + 25) )
      {
        v22 = v18[2];
        if ( *(_BYTE *)(v22 + 24) != 1 || *(_BYTE *)(*v18 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v18 + 24) == 1 )
          {
            *(_BYTE *)(v22 + 24) = 1;
            v23 = (__int64 *)v18[2];
            *((_BYTE *)v18 + 24) = 0;
            v18[2] = *v23;
            if ( !*(_BYTE *)(*v23 + 25) )
            {
              *(_QWORD *)(*v23 + 8) = v18;
            }
            v23[1] = v18[1];
            if ( v18 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v23;
            }
            else
            {
              v24 = (__int64 **)v18[1];
              if ( v18 == *v24 )
              {
                *v24 = v23;
              }
              else
              {
                v24[2] = v23;
              }
            }
            *v23 = (__int64)v18;
            v18[1] = (__int64)v23;
            v18 = (__int64 *)*v9;
          }
          *((_BYTE *)v18 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*v18 + 24) = 1;
          v25 = (_QWORD *)*v9;
          *v9 = *(_QWORD *)(*v9 + 16LL);
          v26 = v25[2];
          if ( !*(_BYTE *)(v26 + 25) )
          {
            *(_QWORD *)(v26 + 8) = v9;
          }
          v25[1] = v9[1];
          if ( v9 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v25;
          }
          else
          {
            v27 = (_QWORD *)v9[1];
            if ( v9 == (_QWORD *)v27[2] )
            {
              v27[2] = v25;
            }
            else
            {
              *v27 = v25;
            }
          }
          v25[2] = v9;
LABEL_83:
          v9[1] = v25;
          break;
        }
LABEL_109:
        *((_BYTE *)v18 + 24) = 0;
      }
    }
    v9 = (_QWORD *)v9[1];
    v8 = v17;
  }
  *((_BYTE *)v8 + 24) = 1;
LABEL_13:
  v12 = a1[1];
  if ( v12 )
  {
    a1[1] = v12 - 1;
  }
  return v6;
}
