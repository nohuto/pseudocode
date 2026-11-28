/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z @ 0x180121190
 * Callers:
 *     <none>
 * Callees:
 *     ?OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x180121330 (-OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z.c)
 *     ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x1801213B0 (-OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z.c)
 *     ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x180121434 (-EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z @ 0x1801ACDE8 (-GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 __fastcall HWNDFloat::_SinkWndProc(
        CAppControlHost *this,
        HWND a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  bool (__fastcall *v9)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *); // rax
  bool v11; // al
  __int64 *v12; // r8
  bool v13; // bl
  __int64 Object; // rax
  bool (__fastcall *v16)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *); // rax

  v9 = *(bool (__fastcall **)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL);
  if ( v9 == CAppControlHost::OnMessage )
    v11 = CAppControlHost::OnMessage(this, a3, a4, a5, a6);
  else
    v11 = v9(this, a3, a4, a5, a6);
  v13 = v11;
  if ( v11 )
    return v13;
  switch ( a3 )
  {
    case 2u:
      UiaOnDestroySink(a2);
      *((_QWORD *)this + 27) = 0LL;
      return v13;
    case 0x14u:
      return HWNDFloat::EraseBkgnd(this, a4, v12);
    case 0x31u:
      Object = *((_QWORD *)this + 34);
LABEL_16:
      *a6 = Object;
      return 1;
    case 0x3Du:
      if ( !(unsigned int)IsUIAutomationProviderEnabled() )
        return v13;
      Object = UiaHideOnGetObject(a2, a4, a5);
      goto LABEL_16;
  }
  if ( a3 != 78 && a3 != 273 )
  {
    if ( a3 != 309 && a3 != 312 )
    {
      if ( a3 != 792 )
        return v13;
      *a6 = 0LL;
      return 1;
    }
    return HWNDFloat::GetStaticColor(this, a4, a6);
  }
  v16 = *(bool (__fastcall **)(CAppControlHost *__hidden, unsigned int, unsigned __int64, __int64, __int64 *))(*(_QWORD *)this + 368LL);
  if ( v16 == CAppControlHost::OnNotify )
    return CAppControlHost::OnNotify(this, a3, a4, a5, a6);
  else
    return v16(this, a3, a4, a5, a6);
}
