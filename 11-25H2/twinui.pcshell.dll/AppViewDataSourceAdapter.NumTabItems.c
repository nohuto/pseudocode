/*
 * XREFs of ?NumTabItems@AppViewDataSourceAdapter@@UEAAIXZ
 * Callers:
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 * Callees:
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@2@PEAU32@@Z
 *     ?IsTabWindowOwner@@YA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall AppViewDataSourceAdapter::NumTabItems(AppViewDataSourceAdapter *this, unsigned __int64 a2)
{
  unsigned int v3; // esi
  _QWORD *i; // rbx
  __int64 (__fastcall ***v5)(CWin32ApplicationView *, struct _GUID *, void **); // rdi
  bool v6; // al
  __int64 v7; // rcx
  _QWORD *j; // rax

  v3 = 0;
  for ( i = (_QWORD *)**((_QWORD **)this - 4); i != *((_QWORD **)this - 4); i = j )
  {
    v5 = (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))i[4];
    if ( v5 )
    {
      ((void (__fastcall *)(_QWORD))(*v5)[1])(i[4]);
    }
    v6 = IsTabWindowOwner(v5, (struct IApplicationView *)a2);
    a2 = v3 + 1;
    if ( !v6 )
    {
      a2 = v3;
    }
    v3 = a2;
    if ( v5 )
    {
      ((void (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **)))(*v5)[2])(v5);
    }
    v7 = i[2];
    if ( *(_BYTE *)(v7 + 25) )
    {
      for ( j = (_QWORD *)i[1]; !*((_BYTE *)j + 25) && i == (_QWORD *)j[2]; j = (_QWORD *)j[1] )
      {
        i = j;
      }
    }
    else
    {
      j = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>>::_Min((_QWORD *)v7);
    }
  }
  return v3;
}
