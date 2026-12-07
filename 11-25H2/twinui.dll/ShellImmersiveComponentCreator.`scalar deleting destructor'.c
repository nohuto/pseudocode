/*
 * XREFs of ??_GShellImmersiveComponentCreator@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIMarshal@@@WRL@Microsoft@@IEAAKXZ
 */

ShellImmersiveComponentCreator *__fastcall ShellImmersiveComponentCreator::`scalar deleting destructor'(
        ShellImmersiveComponentCreator *this,
        volatile int *a2)
{
  char v3; // bl

  *((_DWORD *)this + 11) = -1073741823;
  v3 = (char)a2;
  Microsoft::WRL::ComPtr<IMarshal>::InternalRelease((_QWORD **)this + 4, a2);
  if ( (v3 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x30);
  }
  return this;
}
