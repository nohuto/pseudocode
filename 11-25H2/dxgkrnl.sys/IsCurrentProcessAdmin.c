/*
 * XREFs of ?IsCurrentProcessAdmin@@YAEXZ
 * Callers:
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     ?ReadDiagnostics@DXGDIAGNOSTICS@@QEBAJPEAEPEAII@Z
 *     DxgkDisplayConfigDeviceInfoForAdapter
 *     DxgkEscape
 * Callees:
 *     <none>
 */

bool IsCurrentProcessAdmin(void)
{
  char v0; // bl
  BOOLEAN IsMember; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  IsMember = 0;
  if ( RtlCheckTokenMembership(0LL, SeExports->SeAliasAdminsSid, &IsMember) >= 0 )
  {
    return IsMember != 0;
  }
  return v0;
}
