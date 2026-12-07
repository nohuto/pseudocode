/*
 * XREFs of ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?DmmEscape@@YAJQEAVDXGADAPTER@@QEAU_D3DKMT_DMM_ESCAPE_INTERNAL@@@Z
 *     DxgkEscape
 * Callees:
 *     ?IsCurrentConsoleSession@@YAEXZ
 *     ?IsCurrentProcessAdmin@@YAEXZ
 */

bool __fastcall DXGADAPTER::IsDiagnosticAllowed(DXGADAPTER *this)
{
  __int64 v1; // rbx

  if ( *(_QWORD *)((char *)this + 4876) )
  {
    v1 = *((unsigned int *)this + 1221);
  }
  else
  {
    v1 = 0x200000000LL;
  }
  if ( IsCurrentProcessAdmin() )
  {
    return 1;
  }
  if ( v1 == 0x200000000LL )
  {
    return IsCurrentConsoleSession();
  }
  return (unsigned int)PsGetCurrentProcessSessionId() == (_DWORD)v1;
}
