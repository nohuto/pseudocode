/*
 * XREFs of ?_SinkWndProc@HWNDFloat@@CAHPEAXPEAUHWND__@@I_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EraseBkgnd@HWNDFloat@@IEAA_N_KPEA_J@Z
 *     ?GetStaticColor@HWNDFloat@@IEAA_N_KPEA_J@Z
 *     ?OnMessage@CAppControlHost@@MEAA_NI_K_JPEA_J@Z
 *     ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall HWNDFloat::_SinkWndProc(
        CAppControlHost *this,
        __int64 a2,
        unsigned int a3,
        HDC a4,
        __int64 a5,
        __int64 *a6)
{
  char (__fastcall *v9)(CAppControlHost *, unsigned int, __int64, __int64, __int64 *); // rax
  char v11; // al
  __int64 *v12; // r8
  unsigned __int8 v13; // bl
  __int64 Object; // rax
  char (__fastcall *v16)(CAppControlHost *, unsigned int, __int64, __int64, __int64 *); // rax
  char v17; // al

  v9 = *(char (__fastcall **)(CAppControlHost *, unsigned int, __int64, __int64, __int64 *))(*(_QWORD *)this + 376LL);
  if ( v9 == CAppControlHost::OnMessage )
  {
    v11 = CAppControlHost::OnMessage(this, a3, (__int64)a4, a5, a6);
  }
  else
  {
    v11 = v9(this, a3, (__int64)a4, a5, a6);
  }
  v13 = v11;
  if ( v11 )
  {
    return v13;
  }
  switch ( a3 )
  {
    case 2u:
      UiaOnDestroySink(a2);
      *((_QWORD *)this + 27) = 0LL;
      return v13;
    case 0x14u:
      return HWNDFloat::EraseBkgnd((HWND *)this, a4, v12);
    case 0x31u:
      Object = *((_QWORD *)this + 34);
LABEL_16:
      *a6 = Object;
      return 1;
    case 0x3Du:
      if ( !(unsigned int)IsUIAutomationProviderEnabled() )
      {
        return v13;
      }
      Object = UiaHideOnGetObject(a2, (__int64)a4, a5);
      goto LABEL_16;
  }
  if ( a3 != 78 && a3 != 273 )
  {
    if ( a3 != 309 && a3 != 312 )
    {
      if ( a3 != 792 )
      {
        return v13;
      }
      *a6 = 0LL;
      return 1;
    }
    return HWNDFloat::GetStaticColor(this, a4, a6);
  }
  v16 = *(char (__fastcall **)(CAppControlHost *, unsigned int, __int64, __int64, __int64 *))(*(_QWORD *)this + 368LL);
  if ( v16 == CAppControlHost::OnNotify )
  {
    v17 = CAppControlHost::OnNotify(this, a3, (__int64)a4, a5, a6);
  }
  else
  {
    v17 = v16(this, a3, (__int64)a4, a5, a6);
  }
  return v17 != 0;
}
