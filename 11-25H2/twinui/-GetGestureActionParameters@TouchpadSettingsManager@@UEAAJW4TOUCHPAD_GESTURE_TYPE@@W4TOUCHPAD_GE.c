/*
 * XREFs of ?GetGestureActionParameters@TouchpadSettingsManager@@UEAAJW4TOUCHPAD_GESTURE_TYPE@@W4TOUCHPAD_GESTURE_DIRECTION@@PEAK@Z @ 0x180360660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadSettingsManager::GetGestureActionParameters(__int64 a1, int a2, int a3, _DWORD *a4)
{
  SID *i; // rdi
  unsigned int v6; // edi
  __int64 v7; // rbx
  _RTL_CRITICAL_SECTION *v8; // rbp
  int v9; // ebx
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  for ( i = (SID *)&TouchpadSettingsManager::s_GestureToSettingIdentifierMapping; ; i = (SID *)((char *)i + 16) )
  {
    if ( i == &SID_TouchpadActionsGestureHandler )
    {
      v9 = -2147467259;
      v10 = 332LL;
      goto LABEL_12;
    }
    if ( *(_DWORD *)&i->IdentifierAuthority.Value[2] == a3 && *(_DWORD *)&i->Revision == a2 )
      break;
  }
  v6 = *(_DWORD *)&i[1].Revision;
  v13 = 0;
  v7 = a1 + 16;
  v8 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, int *))(**(_QWORD **)(v7 + 8) + 40LL))(*(_QWORD *)(v7 + 8), v6, &v13);
  if ( v8 )
    LeaveCriticalSection(v8);
  if ( v9 >= 0 )
  {
    *a4 = v13;
    return 0LL;
  }
  v10 = 335LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadsettingsmanager.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
