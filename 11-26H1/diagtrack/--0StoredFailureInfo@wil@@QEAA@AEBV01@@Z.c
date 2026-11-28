/*
 * XREFs of ??0StoredFailureInfo@wil@@QEAA@AEBV01@@Z @ 0x180187A78
 * Callers:
 *     ??0ResultException@wil@@QEAA@AEBV01@@Z @ 0x1801879C8 (--0ResultException@wil@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z @ 0x180187A34 (-assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z.c)
 */

wil::StoredFailureInfo *__fastcall wil::StoredFailureInfo::StoredFailureInfo(
        wil::StoredFailureInfo *this,
        const struct wil::StoredFailureInfo *a2)
{
  char *v3; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v3 = (char *)this + 152;
  *(_QWORD *)v3 = 0LL;
  *((_QWORD *)v3 + 1) = 0LL;
  wil::details::shared_buffer::assign(
    (volatile signed __int32 **)v3,
    *((int **)a2 + 19),
    *((volatile signed __int32 **)a2 + 20));
  return this;
}
