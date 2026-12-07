/*
 * XREFs of ?IsColorizationEnabled@GhostDivider@@AEAA_NXZ
 * Callers:
 *     ?GetColor@GhostDivider@@AEAAKXZ
 * Callees:
 *     <none>
 */

char __fastcall GhostDivider::IsColorizationEnabled(GhostDivider *this)
{
  char v1; // bl
  LSTATUS ValueW; // eax
  bool v3; // sf
  int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+54h] [rbp+Ch]
  DWORD v7; // [rsp+58h] [rbp+10h] BYREF

  v6 = HIDWORD(this);
  v1 = 0;
  v7 = 4;
  v5 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\DWM",
             L"ColorPrevalence",
             0x10u,
             0LL,
             &v5,
             &v7);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
  {
    v3 = 1;
  }
  if ( !v3 && v5 )
  {
    return 1;
  }
  return v1;
}
