/*
 * XREFs of ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 * Callers:
 *     ?zzzReattachThreads@@YAXKPEAUtagTHREADINFO@@0@Z
 *     xxxDesktopThread
 *     xxxHardErrorControl
 * Callees:
 *     <none>
 */

char __fastcall tagQ::IsAnyThreadAttached(tagQ *this)
{
  char result; // al

  result = 0;
  if ( *((_QWORD *)this + 71) || *((_QWORD *)this + 72) )
  {
    return 1;
  }
  return result;
}
