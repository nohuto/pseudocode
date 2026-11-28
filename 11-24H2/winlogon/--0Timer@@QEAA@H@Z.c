/*
 * XREFs of ??0Timer@@QEAA@H@Z @ 0x14003C3F8
 * Callers:
 *     ??0CSession@@QEAA@XZ @ 0x14008ECF0 (--0CSession@@QEAA@XZ.c)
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
