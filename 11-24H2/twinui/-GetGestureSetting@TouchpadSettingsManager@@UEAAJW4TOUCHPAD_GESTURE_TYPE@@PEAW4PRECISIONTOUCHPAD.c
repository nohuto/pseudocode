/*
 * XREFs of ?GetGestureSetting@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1800BAF70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureSetting(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // edi
  int v5; // edx
  __int64 v6; // rbx
  _RTL_CRITICAL_SECTION *v7; // rbp
  int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  _RTL_CRITICAL_SECTION *v11; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v14; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0;
  *a3 = 0;
  v14 = 0;
  if ( !a2 )
    goto LABEL_14;
  v5 = a2 - 1;
  if ( !v5 )
  {
    v10 = a1 + 16;
    v11 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v10 + 8) + 40LL))(
           *(_QWORD *)(v10 + 8),
           17LL,
           &v14);
    if ( v11 )
      LeaveCriticalSection(v11);
    if ( v8 < 0 )
    {
      v9 = 164LL;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
  if ( v5 == 1 )
  {
    v6 = a1 + 16;
    v7 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
    v8 = (*(__int64 (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(v6 + 8) + 40LL))(
           *(_QWORD *)(v6 + 8),
           18LL,
           &v14);
    if ( v7 )
      LeaveCriticalSection(v7);
    if ( v8 < 0 )
    {
      v9 = 168LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
        (const char *)(unsigned int)v8);
      return (unsigned int)v8;
    }
LABEL_13:
    v4 = v14;
  }
LABEL_14:
  *a3 = v4;
  return 0LL;
}
