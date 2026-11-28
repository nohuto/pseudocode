/*
 * XREFs of ?_OnKeyDown@CCalendarControl@@AEAA_JI_J@Z @ 0x18042242C
 * Callers:
 *     ?s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180422860 (-s_SubclassProc@CCalendarControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x18009FB40 (DefSubclassProc.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CCalendarControl::_OnKeyDown(HWND *this, unsigned int a2, LPARAM a3)
{
  LRESULT v5; // rsi
  HWND v6; // rcx
  HWND v7; // rcx
  HWND v8; // rdi
  void (__fastcall *v9)(HWND, _QWORD); // rbx
  SHORT KeyState; // ax

  v5 = DefSubclassProc(this[15], 0x100u, a2, a3);
  switch ( a2 )
  {
    case 9u:
      v8 = this[10];
      if ( v8 && *((_DWORD *)this + 92) )
      {
        v9 = *(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v8 + 48LL);
        KeyState = GetKeyState(16);
        v9(v8, (unsigned __int16)~KeyState >> 15);
      }
      break;
    case 0xDu:
      v7 = this[10];
      if ( v7 && *((_DWORD *)this + 92) )
        (*(void (__fastcall **)(HWND, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
      break;
    case 0x1Bu:
      v6 = this[10];
      if ( v6 )
      {
        if ( *((_DWORD *)this + 92) )
          (*(void (__fastcall **)(HWND))(*(_QWORD *)v6 + 32LL))(v6);
      }
      break;
  }
  return v5;
}
