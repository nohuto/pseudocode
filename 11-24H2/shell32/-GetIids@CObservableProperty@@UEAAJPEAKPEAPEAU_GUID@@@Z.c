/*
 * XREFs of ?GetIids@CObservableProperty@@UEAAJPEAKPEAPEAU_GUID@@@Z @ 0x18032C800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CObservableProperty::GetIids(CObservableProperty *this, unsigned int *a2, struct _GUID **a3)
{
  unsigned int v3; // ebx
  struct _GUID *v6; // rax

  v3 = 0;
  *a3 = 0LL;
  *a2 = 0;
  v6 = (struct _GUID *)CoTaskMemAlloc(0x30uLL);
  if ( v6 )
  {
    *v6 = GUID_30da92c0_23e8_42a0_ae7c_734a0e5d2782;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_203fae0d_e1ac_4edd_ac1f_685221e2e178;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
