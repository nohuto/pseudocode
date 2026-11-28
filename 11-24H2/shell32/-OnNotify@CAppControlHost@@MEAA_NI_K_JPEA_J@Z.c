/*
 * XREFs of ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x180127560
 * Callers:
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180127340 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // bl
  __int64 v7; // r11

  v5 = 0;
  if ( !*((_BYTE *)this + 344) && (a2 == 785 || a2 == 21 || a2 == 26 || a2 == 78 || a2 == 273) )
  {
    v7 = *((_QWORD *)this + 44);
    if ( v7 )
      return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 24LL))(
               v7,
               *((_QWORD *)this + 45),
               a2,
               a3,
               a4,
               a5) == 0;
  }
  return v5;
}
