/*
 * XREFs of ?OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x180121330
 * Callers:
 *     ?_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180120F30 (-_CtrlWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180121190 (-_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall CAppControlHost::OnMessage(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // bl
  __int64 v6; // r10

  v5 = 0;
  *a5 = 0LL;
  if ( !*((_BYTE *)this + 344) )
  {
    v6 = *((_QWORD *)this + 44);
    if ( v6 )
    {
      if ( a2 == 307 || a2 == 308 || a2 == 312 )
        return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
                 v6,
                 *((_QWORD *)this + 45),
                 a2,
                 a3,
                 a4,
                 a5) == 0;
    }
  }
  return v5;
}
