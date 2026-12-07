/*
 * XREFs of ?HandleDestruction@CCharmsWindowManager@@UEAA_NPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
bool __fastcall CCharmsWindowManager::HandleDestruction(CCharmsWindowManager *this, HWND a2, __int64 a3)
{
  unsigned __int64 v5; // rsi
  unsigned __int64 i; // rbx
  CTaskWindow *v7; // rcx
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CTaskWindow *); // rax
  HWND NativeWindow; // rax
  int v11; // ebx

  v5 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 4) )
    {
      v11 = -2147319765;
      goto LABEL_9;
    }
    v7 = *(CTaskWindow **)(*((_QWORD *)this + 3) + 8 * i);
    v8 = *(_QWORD *)v7;
    if ( a2 )
    {
      break;
    }
    if ( (*(unsigned __int8 (__fastcall **)(CTaskWindow *, _QWORD))(v8 + 48))(v7, 0LL) )
    {
      goto LABEL_11;
    }
LABEL_7:
    ;
  }
  v9 = *(__int64 (__fastcall **)(CTaskWindow *))(v8 + 32);
  if ( v9 == CTaskWindow::GetNativeWindow )
  {
    NativeWindow = (HWND)CTaskWindow::GetNativeWindow(v7);
  }
  else
  {
    NativeWindow = (HWND)((__int64 (__fastcall *)(CTaskWindow *, __int64 (__fastcall *)(CTaskWindow *), __int64))v9)(
                           v7,
                           CTaskWindow::GetNativeWindow,
                           a3);
  }
  if ( NativeWindow != a2 )
  {
    goto LABEL_7;
  }
LABEL_11:
  v5 = i;
  v11 = 0;
LABEL_9:
  if ( v11 >= 0 )
  {
    (*(void (__fastcall **)(char *, unsigned __int64))(*((_QWORD *)this + 2) + 16LL))((char *)this + 16, v5);
    if ( !v5 )
    {
      *((_DWORD *)this + 14) = 0;
    }
  }
  return v11 >= 0;
}
