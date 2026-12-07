/*
 * XREFs of ?IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z
 * Callers:
 *     ?GetApplicationViewsById@CApplicationViewManager@@AEAAJPEBG_K_NPEAPEAUIObjectArray@@@Z
 *     ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?GetAppUserModelId@CClassicWindowExternal@@UEAAJPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWin32ApplicationView::IsEqualByAppUserModelId(
        CWin32ApplicationView *this,
        const unsigned __int16 *a2,
        int *a3)
{
  CClassicWindowExternal *v5; // rcx
  __int64 (__fastcall *v6)(CClassicWindowExternal *, unsigned __int16 **); // rax
  int AppUserModelId; // eax
  unsigned int v8; // ebx
  int v9; // r9d
  const WCHAR *v10; // rcx
  __int64 v11; // rdx
  LPCWCH lpString1; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+38h] [rbp-20h]
  __int64 v15; // [rsp+40h] [rbp-18h]

  *a3 = 0;
  lpString1 = 0LL;
  v14 = -1LL;
  v15 = -1LL;
  v5 = (CClassicWindowExternal *)*((_QWORD *)this + 27);
  v6 = *(__int64 (__fastcall **)(CClassicWindowExternal *, unsigned __int16 **))(*(_QWORD *)v5 + 32LL);
  if ( v6 == CClassicWindowExternal::GetAppUserModelId )
  {
    AppUserModelId = CClassicWindowExternal::GetAppUserModelId(v5, (unsigned __int16 **)&lpString1);
  }
  else
  {
    AppUserModelId = v6(v5, (unsigned __int16 **)&lpString1);
  }
  v8 = AppUserModelId;
  if ( AppUserModelId < 0 )
  {
    if ( lpString1 )
    {
      CoTaskMemFree((LPVOID)lpString1);
    }
    return v8;
  }
  else
  {
    v9 = -(a2 != 0LL);
    v10 = &pvData;
    if ( !a2 )
    {
      a2 = &pvData;
    }
    LODWORD(v11) = v14;
    if ( v14 == -1 )
    {
      if ( lpString1 )
      {
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( lpString1[v11] );
      }
      else
      {
        LODWORD(v11) = 0;
      }
    }
    if ( lpString1 )
    {
      v10 = lpString1;
    }
    *a3 = CompareStringOrdinal(v10, v11, a2, v9, 1) == 2;
    if ( lpString1 )
    {
      CoTaskMemFree((LPVOID)lpString1);
    }
    return 0LL;
  }
}
