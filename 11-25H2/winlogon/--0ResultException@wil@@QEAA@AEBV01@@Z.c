/*
 * XREFs of ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1400A5114
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x1400862E4 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 *     ??0exception@std@@QEAA@AEBV01@@Z @ 0x1400A51F4 (--0exception@std@@QEAA@AEBV01@@Z.c)
 */

wil::ResultException *__fastcall wil::ResultException::ResultException(
        wil::ResultException *this,
        const struct wil::ResultException *a2)
{
  std::exception::exception(this, a2);
  *(_QWORD *)this = &wil::ResultException::`vftable';
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *(_OWORD *)((char *)this + 40) = *(_OWORD *)((char *)a2 + 40);
  *(_OWORD *)((char *)this + 56) = *(_OWORD *)((char *)a2 + 56);
  *(_OWORD *)((char *)this + 72) = *(_OWORD *)((char *)a2 + 72);
  *(_OWORD *)((char *)this + 88) = *(_OWORD *)((char *)a2 + 88);
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
  *(_OWORD *)((char *)this + 136) = *(_OWORD *)((char *)a2 + 136);
  *(_OWORD *)((char *)this + 152) = *(_OWORD *)((char *)a2 + 152);
  *((_QWORD *)this + 21) = *((_QWORD *)a2 + 21);
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  wil::details::shared_buffer::assign(
    (volatile signed __int32 **)this + 22,
    *((int **)a2 + 22),
    *((volatile signed __int32 **)a2 + 23));
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  wil::details::shared_buffer::assign(
    (volatile signed __int32 **)this + 24,
    *((int **)a2 + 24),
    *((volatile signed __int32 **)a2 + 25));
  return this;
}
