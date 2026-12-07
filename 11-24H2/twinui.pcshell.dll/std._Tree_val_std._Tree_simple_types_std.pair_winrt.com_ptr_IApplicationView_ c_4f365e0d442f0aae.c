/*
 * XREFs of ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callers:
 *     ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@U?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@U?$less@U?$com_ptr@UIApplicationView@@@winrt@@@4@V?$allocator@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@@1@V21@@Z
 *     ?_Erase_unchecked@?$_Tree@V?$_Tmap_traits@U?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@U?$less@U?$com_ptr@UIApplicationView@@@winrt@@@4@V?$allocator@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@4@$0A@@std@@@std@@AEAAPEAU?$_Tree_node@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$com_ptr@UIApplicationView@@@winrt@@V?$shared_ptr@VInteractionRecord@SnapInteraction@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 */

__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<winrt::com_ptr<IApplicationView> const,std::shared_ptr<SnapInteraction::InteractionRecord>>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 **v2; // r11
  __int64 v4; // rcx
  __int64 ***v5; // r10
  __int64 *v6; // rbx
  __int64 *i; // rax
  __int64 *v8; // r9
  __int64 **v9; // r8
  __int64 **v10; // rcx
  __int64 *v11; // rdx
  __int64 *v12; // rax
  char v13; // dl
  __int64 v14; // rcx
  __int64 *v16; // r11
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 v19; // rax
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 ***v22; // rax
  __int64 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 **v26; // rdx
  __int64 **v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rax
  _QWORD *v30; // rax
  __int64 *v31; // rcx
  __int64 ***v32; // rax
  __int64 v33; // rax
  __int64 *v34; // rax

  v2 = (__int64 **)(a2 + 2);
  v4 = a2[2];
  v5 = (__int64 ***)(a2 + 1);
  v6 = a2;
  if ( *(_BYTE *)(v4 + 25) )
  {
    for ( i = (__int64 *)*v5; !*((_BYTE *)i + 25) && a2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
    {
      a2 = i;
    }
  }
  else
  {
    i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min((_QWORD *)v4);
  }
  v8 = *v2;
  if ( !*(_BYTE *)(*v6 + 25) )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v8 = (__int64 *)*v6;
    }
    else
    {
      v8 = (__int64 *)i[2];
      if ( i != v6 )
      {
        *(_QWORD *)(*v6 + 8) = i;
        *i = *v6;
        if ( i == *v2 )
        {
          v9 = (__int64 **)i;
        }
        else
        {
          v9 = (__int64 **)i[1];
          if ( !*((_BYTE *)v8 + 25) )
          {
            v8[1] = (__int64)v9;
          }
          *v9 = v8;
          i[2] = (__int64)*v2;
          (*v2)[1] = (__int64)i;
        }
        if ( *(__int64 **)(*a1 + 8LL) == v6 )
        {
          *(_QWORD *)(*a1 + 8LL) = i;
        }
        else
        {
          v10 = *v5;
          if ( **v5 == v6 )
          {
            *v10 = i;
          }
          else
          {
            v10[2] = i;
          }
        }
        i[1] = (__int64)*v5;
        v13 = *((_BYTE *)i + 24);
        *((_BYTE *)i + 24) = *((_BYTE *)v6 + 24);
        *((_BYTE *)v6 + 24) = v13;
        goto LABEL_27;
      }
    }
  }
  v9 = *v5;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v8[1] = (__int64)v9;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v6 )
  {
    *(_QWORD *)(*a1 + 8LL) = v8;
  }
  else if ( *v9 == v6 )
  {
    *v9 = v8;
  }
  else
  {
    v9[2] = v8;
  }
  if ( *(__int64 **)*a1 == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v11 = (__int64 *)v9;
    }
    else
    {
      v23 = (__int64 *)*v8;
      v11 = v8;
      if ( !*(_BYTE *)(*v8 + 25) )
      {
        do
        {
          v11 = v23;
          v23 = (__int64 *)*v23;
        }
        while ( !*((_BYTE *)v23 + 25) );
      }
    }
    *(_QWORD *)*a1 = v11;
  }
  if ( *(__int64 **)(*a1 + 16LL) == v6 )
  {
    if ( *((_BYTE *)v8 + 25) )
    {
      v12 = (__int64 *)v9;
    }
    else
    {
      v24 = v8[2];
      v12 = v8;
      while ( !*(_BYTE *)(v24 + 25) )
      {
        v12 = (__int64 *)v24;
        v24 = *(_QWORD *)(v24 + 16);
      }
    }
    *(_QWORD *)(*a1 + 16LL) = v12;
  }
LABEL_27:
  if ( *((_BYTE *)v6 + 24) != 1 )
  {
    goto LABEL_28;
  }
  while ( 1 )
  {
    v16 = (__int64 *)v9;
    if ( v8 == *(__int64 **)(*a1 + 8LL) || *((_BYTE *)v8 + 24) != 1 )
    {
      break;
    }
    v17 = *v9;
    if ( v8 == *v9 )
    {
      v17 = v9[2];
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v21 = v9[2];
        *((_BYTE *)v9 + 24) = 0;
        v9[2] = (__int64 *)*v21;
        if ( !*(_BYTE *)(*v21 + 25) )
        {
          *(_QWORD *)(*v21 + 8) = v9;
        }
        v21[1] = (__int64)v9[1];
        if ( v9 == *(__int64 ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v21;
        }
        else
        {
          v22 = (__int64 ***)v9[1];
          if ( v9 == *v22 )
          {
            *v22 = (__int64 **)v21;
          }
          else
          {
            v22[2] = (__int64 **)v21;
          }
        }
        *v21 = (__int64)v9;
        v9[1] = v21;
        v17 = v9[2];
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        if ( *(_BYTE *)(*v17 + 24) != 1 || *(_BYTE *)(v17[2] + 24) != 1 )
        {
          if ( *(_BYTE *)(v17[2] + 24) == 1 )
          {
            *(_BYTE *)(*v17 + 24) = 1;
            v28 = *v17;
            *((_BYTE *)v17 + 24) = 0;
            *v17 = *(_QWORD *)(v28 + 16);
            v29 = *(_QWORD *)(v28 + 16);
            if ( !*(_BYTE *)(v29 + 25) )
            {
              *(_QWORD *)(v29 + 8) = v17;
            }
            *(_QWORD *)(v28 + 8) = v17[1];
            if ( v17 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v28;
            }
            else
            {
              v30 = (_QWORD *)v17[1];
              if ( v17 == (__int64 *)v30[2] )
              {
                v30[2] = v28;
              }
              else
              {
                *v30 = v28;
              }
            }
            *(_QWORD *)(v28 + 16) = v17;
            v17[1] = v28;
            v17 = v9[2];
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(v17[2] + 24) = 1;
          v31 = v9[2];
          v9[2] = (__int64 *)*v31;
          if ( !*(_BYTE *)(*v31 + 25) )
          {
            *(_QWORD *)(*v31 + 8) = v9;
          }
          v31[1] = (__int64)v9[1];
          if ( v9 == *(__int64 ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v31;
          }
          else
          {
            v32 = (__int64 ***)v9[1];
            if ( v9 == *v32 )
            {
              *v32 = (__int64 **)v31;
            }
            else
            {
              v32[2] = (__int64 **)v31;
            }
          }
          *v31 = (__int64)v9;
          goto LABEL_91;
        }
        goto LABEL_69;
      }
    }
    else
    {
      if ( !*((_BYTE *)v17 + 24) )
      {
        *((_BYTE *)v17 + 24) = 1;
        v18 = *v9;
        *((_BYTE *)v9 + 24) = 0;
        *v9 = (__int64 *)v18[2];
        v19 = v18[2];
        if ( !*(_BYTE *)(v19 + 25) )
        {
          *(_QWORD *)(v19 + 8) = v9;
        }
        v18[1] = (__int64)v9[1];
        if ( v9 == *(__int64 ***)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v18;
        }
        else
        {
          v20 = v9[1];
          if ( v9 == (__int64 **)v20[2] )
          {
            v20[2] = (__int64)v18;
          }
          else
          {
            *v20 = (__int64)v18;
          }
        }
        v18[2] = (__int64)v9;
        v9[1] = v18;
        v17 = *v9;
      }
      if ( !*((_BYTE *)v17 + 25) )
      {
        v25 = v17[2];
        if ( *(_BYTE *)(v25 + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
        {
          if ( *(_BYTE *)(*v17 + 24) == 1 )
          {
            *(_BYTE *)(v25 + 24) = 1;
            v26 = (__int64 **)v17[2];
            *((_BYTE *)v17 + 24) = 0;
            v17[2] = (__int64)*v26;
            if ( !*((_BYTE *)*v26 + 25) )
            {
              (*v26)[1] = (__int64)v17;
            }
            v26[1] = (__int64 *)v17[1];
            if ( v17 == *(__int64 **)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v26;
            }
            else
            {
              v27 = (__int64 **)v17[1];
              if ( v17 == *v27 )
              {
                *v27 = (__int64 *)v26;
              }
              else
              {
                v27[2] = (__int64 *)v26;
              }
            }
            *v26 = v17;
            v17[1] = (__int64)v26;
            v17 = *v9;
          }
          *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
          *((_BYTE *)v9 + 24) = 1;
          *(_BYTE *)(*v17 + 24) = 1;
          v31 = *v9;
          *v9 = (__int64 *)(*v9)[2];
          v33 = v31[2];
          if ( !*(_BYTE *)(v33 + 25) )
          {
            *(_QWORD *)(v33 + 8) = v9;
          }
          v31[1] = (__int64)v9[1];
          if ( v9 == *(__int64 ***)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v31;
          }
          else
          {
            v34 = v9[1];
            if ( v9 == (__int64 **)v34[2] )
            {
              v34[2] = (__int64)v31;
            }
            else
            {
              *v34 = (__int64)v31;
            }
          }
          v31[2] = (__int64)v9;
LABEL_91:
          v9[1] = v31;
          break;
        }
LABEL_69:
        *((_BYTE *)v17 + 24) = 0;
      }
    }
    v9 = (__int64 **)v9[1];
    v8 = v16;
  }
  *((_BYTE *)v8 + 24) = 1;
LABEL_28:
  v14 = a1[1];
  if ( v14 )
  {
    a1[1] = v14 - 1;
  }
  return v6;
}
