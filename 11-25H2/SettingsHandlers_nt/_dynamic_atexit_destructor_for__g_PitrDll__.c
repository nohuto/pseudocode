/*
 * XREFs of _dynamic_atexit_destructor_for__g_PitrDll__ @ 0x1802F48D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_atexit_destructor_for__g_PitrDll__()
{
  const int *v0; // rax

  v0 = &RAII::CAutoFreeLibrary::`vftable';
  g_PitrDll = (void **)&RAII::CAutoFreeLibrary::`vftable';
  if ( qword_180421688 )
  {
    LODWORD(v0) = FreeLibrary(qword_180421688);
    qword_180421688 = 0LL;
  }
  return (int)v0;
}
