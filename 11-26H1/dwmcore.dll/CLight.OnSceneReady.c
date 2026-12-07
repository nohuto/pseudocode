/*
 * XREFs of ?OnSceneReady@CLight@@EEAAJPEAUISpectreRenderer@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLight::OnSceneReady(CLight *this, struct ISpectreRenderer *a2)
{
  __int64 (__fastcall *v4)(struct ISpectreRenderer *, _QWORD, char *); // rsi
  unsigned int v5; // eax
  signed __int32 v6; // eax
  unsigned __int32 v7; // ebx

  v4 = *(__int64 (__fastcall **)(struct ISpectreRenderer *, _QWORD, char *))(*(_QWORD *)a2 + 56LL);
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 2);
  v5 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this - 11) + 224LL))((char *)this - 88);
  v6 = v4(a2, v5, (char *)this + 16);
  v7 = v6;
  if ( v6 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x17Fu, 0LL);
  }
  return v7;
}
