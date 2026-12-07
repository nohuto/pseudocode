/*
 * XREFs of ?OnApplicationViewChanged@PeoplePaneViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?FocusApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?IsEqualByAppUserModelId@CWin32ApplicationView@@UEAAJPEBGPEAH@Z
 *     ?RemovedApplicationView@PeoplePaneViewManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall PeoplePaneViewManager::OnApplicationViewChanged(
        __int64 a1,
        CWin32ApplicationView *a2,
        int a3,
        unsigned int a4)
{
  __int64 (__fastcall *v7)(CWin32ApplicationView *, const unsigned __int16 *, int *); // rbp
  int v8; // eax
  const unsigned __int16 *v9; // rdx
  __int64 result; // rax
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  __int64 v16; // rdx
  int v17[6]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = 0;
  v7 = *(__int64 (__fastcall **)(CWin32ApplicationView *, const unsigned __int16 *, int *))(*(_QWORD *)a2 + 152LL);
  v8 = dword_18095EB5C;
  if ( !dword_18095EB5C )
  {
    v17[0] = 0;
    SHRegGetBOOLWithREGSAM(
      HKEY_LOCAL_MACHINE,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell",
      L"PrereleaseExperience",
      a4,
      v17);
    v8 = 2 - (v17[0] != 0);
    dword_18095EB5C = v8;
  }
  v9 = L"PeopleExperienceHostVS_ccv6fwk6gx0xp!App";
  if ( v8 != 1 )
  {
    v9 = L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App";
  }
  if ( v7 == CWin32ApplicationView::IsEqualByAppUserModelId )
  {
    result = CWin32ApplicationView::IsEqualByAppUserModelId(a2, v9, &v19);
  }
  else
  {
    result = v7(a2, v9, &v19);
  }
  if ( (int)result >= 0 )
  {
    if ( !v19 )
    {
      return 0LL;
    }
    if ( !a3 )
    {
      v15 = PeoplePaneViewManager::AddedApplicationView((RTL_SRWLOCK *)(a1 - 104), a2);
      if ( v15 >= 0 )
      {
        return 0LL;
      }
      v16 = 549LL;
      goto LABEL_26;
    }
    v11 = a3 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 5;
        if ( !v13 )
        {
          v15 = PeoplePaneViewManager::FocusApplicationView((PeoplePaneViewManager *)(a1 - 104), a2, 1u);
          if ( v15 >= 0 )
          {
            return 0LL;
          }
          v16 = 557LL;
          goto LABEL_26;
        }
        v14 = v13 - 2;
        if ( !v14 )
        {
          v15 = PeoplePaneViewManager::FocusApplicationView((PeoplePaneViewManager *)(a1 - 104), a2, 0);
          if ( v15 >= 0 )
          {
            return 0LL;
          }
          v16 = 560LL;
          goto LABEL_26;
        }
        if ( v14 != 2 )
        {
          return 0LL;
        }
      }
    }
    v15 = PeoplePaneViewManager::RemovedApplicationView((RTL_SRWLOCK *)(a1 - 104), a2);
    if ( v15 >= 0 )
    {
      return 0LL;
    }
    v16 = 554LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"pcshell\\twinui\\peoplepaneviewmanager\\lib\\peoplepaneviewmanager.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  return result;
}
