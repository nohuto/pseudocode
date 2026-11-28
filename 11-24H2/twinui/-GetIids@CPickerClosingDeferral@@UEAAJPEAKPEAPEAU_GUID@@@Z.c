/*
 * XREFs of ?GetIids@CPickerClosingDeferral@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18029F620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPickerClosingDeferral::GetIids(CPickerClosingDeferral *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x20uLL);
  if ( v6 )
  {
    *v6 = GUID_7af7f71e_1a67_4a31_ae80_e907708a619b;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
