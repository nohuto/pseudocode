/*
 * XREFs of ?UpdateTitle@CTaskWindow@@UEAAXXZ
 * Callers:
 *     ?OnTitleUpdated@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetApplicationViewTitle@@YAJPEAUHWND__@@PEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0dz_EventWriteTransfer
 */

void __fastcall CTaskWindow::UpdateTitle(CTaskWindow *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  HWND v4; // rdi

  v4 = (HWND)(*(__int64 (__fastcall **)(CTaskWindow *))(*(_QWORD *)this + 32LL))(this);
  if ( v4 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 64);
    *((_QWORD *)this + 9) = -1LL;
    *((_QWORD *)this + 10) = -1LL;
    GetApplicationViewTitle(v4, (unsigned __int16 **)this + 8);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McTemplateU0dz_EventWriteTransfer(v3, v2, (unsigned int)v4, *((const wchar_t **)this + 8));
  }
}
