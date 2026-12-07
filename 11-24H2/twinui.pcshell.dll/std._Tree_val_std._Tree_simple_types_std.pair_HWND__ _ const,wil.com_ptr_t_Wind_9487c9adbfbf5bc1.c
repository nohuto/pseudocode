/*
 * XREFs of ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@2@QEAU32@@Z
 * Callers:
 *     ??$_Try_emplace@AEBQEAUHWND__@@$$V@?$map@PEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@5@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@QEAUHWND__@@V?$com_ptr_t@UISwitchItem@Multitasking@ComposableShell@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@AEBQEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<HWND__ * const,wil::com_ptr_t<Windows::Internal::ComposableShell::Multitasking::ISwitchItem,wil::err_exception_policy>>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v7; // rax
  _QWORD *i; // rdx
  __int64 v9; // rcx
  __int64 *v10; // r9
  __int64 v11; // rax
  _QWORD *v12; // r9
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  _QWORD *v15; // r9
  __int64 v16; // rax
  _QWORD *v17; // rax
  _QWORD *v18; // r9
  __int64 v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 != v4 )
  {
    if ( *(_DWORD *)(a2 + 8) )
    {
      *v5 = a3;
      if ( v5 == (_QWORD *)*v4 )
      {
        *v4 = a3;
      }
    }
    else
    {
      v5[2] = a3;
      if ( v5 == (_QWORD *)v4[2] )
      {
        v4[2] = a3;
      }
    }
    v7 = *(_QWORD *)(a3 + 8);
    for ( i = (_QWORD *)a3; ; v7 = i[1] )
    {
      if ( *(_BYTE *)(v7 + 24) )
      {
        *(_BYTE *)(v4[1] + 24LL) = 1;
        return a3;
      }
      v9 = i[1];
      v10 = *(__int64 **)(v9 + 8);
      v11 = *v10;
      if ( v9 == *v10 )
      {
        v11 = v10[2];
        if ( *(_BYTE *)(v11 + 24) )
        {
          v12 = *(_QWORD **)(v9 + 16);
          if ( i == v12 )
          {
            i = (_QWORD *)i[1];
            *(_QWORD *)(v9 + 16) = *v12;
            if ( !*(_BYTE *)(*v12 + 25LL) )
            {
              *(_QWORD *)(*v12 + 8LL) = v9;
            }
            v12[1] = *(_QWORD *)(v9 + 8);
            if ( v9 == *(_QWORD *)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v12;
            }
            else
            {
              v13 = *(_QWORD **)(v9 + 8);
              if ( v9 == *v13 )
              {
                *v13 = v12;
              }
              else
              {
                v13[2] = v12;
              }
            }
            *v12 = v9;
            *(_QWORD *)(v9 + 8) = v12;
          }
          *(_BYTE *)(i[1] + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
          v14 = *(_QWORD **)(i[1] + 8LL);
          v15 = (_QWORD *)*v14;
          *v14 = *(_QWORD *)(*v14 + 16LL);
          v16 = v15[2];
          if ( !*(_BYTE *)(v16 + 25) )
          {
            *(_QWORD *)(v16 + 8) = v14;
          }
          v15[1] = v14[1];
          if ( v14 == *(_QWORD **)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v15;
          }
          else
          {
            v17 = (_QWORD *)v14[1];
            if ( v14 == (_QWORD *)v17[2] )
            {
              v17[2] = v15;
            }
            else
            {
              *v17 = v15;
            }
          }
          v15[2] = v14;
LABEL_42:
          v14[1] = v15;
          continue;
        }
      }
      else if ( *(_BYTE *)(v11 + 24) )
      {
        v18 = *(_QWORD **)v9;
        if ( i == *(_QWORD **)v9 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)v9 = v18[2];
          v19 = v18[2];
          if ( !*(_BYTE *)(v19 + 25) )
          {
            *(_QWORD *)(v19 + 8) = v9;
          }
          v18[1] = *(_QWORD *)(v9 + 8);
          if ( v9 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v18;
          }
          else
          {
            v20 = *(_QWORD **)(v9 + 8);
            if ( v9 == v20[2] )
            {
              v20[2] = v18;
            }
            else
            {
              *v20 = v18;
            }
          }
          v18[2] = v9;
          *(_QWORD *)(v9 + 8) = v18;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v14 = *(_QWORD **)(i[1] + 8LL);
        v15 = (_QWORD *)v14[2];
        v14[2] = *v15;
        if ( !*(_BYTE *)(*v15 + 25LL) )
        {
          *(_QWORD *)(*v15 + 8LL) = v14;
        }
        v15[1] = v14[1];
        if ( v14 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v15;
        }
        else
        {
          v21 = (_QWORD *)v14[1];
          if ( v14 == (_QWORD *)*v21 )
          {
            *v21 = v15;
          }
          else
          {
            v21[2] = v15;
          }
        }
        *v15 = v14;
        goto LABEL_42;
      }
      *(_BYTE *)(v9 + 24) = 1;
      *(_BYTE *)(v11 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
      i = *(_QWORD **)(i[1] + 8LL);
    }
  }
  *v4 = a3;
  v4[1] = a3;
  v4[2] = a3;
  *(_BYTE *)(a3 + 24) = 1;
  return a3;
}
