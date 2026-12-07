/*
 * XREFs of ??0Timer@@QEAA@H@Z
 * Callers:
 *     ??0CSession@@QEAA@XZ
 * Callees:
 *     <none>
 */

Timer *__fastcall Timer::Timer(Timer *this)
{
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  GetSystemTimeAsFileTime((LPFILETIME)this);
  return this;
}
