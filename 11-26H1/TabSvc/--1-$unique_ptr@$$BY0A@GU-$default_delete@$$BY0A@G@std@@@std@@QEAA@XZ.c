/*
 * XREFs of ??1?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@std@@@std@@QEAA@XZ @ 0x1800359B8
 * Callers:
 *     IsHidGamepadPresent @ 0x180035CA4 (IsHidGamepadPresent.c)
 *     ?IsXUsbDevicePresent@@YA_NXZ @ 0x180035DF0 (-IsXUsbDevicePresent@@YA_NXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180015A34 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::unique_ptr<unsigned short [0]>::~unique_ptr<unsigned short [0]>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
