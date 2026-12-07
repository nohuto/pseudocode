/*
 * XREFs of ??0QueryFontTreeRequest@@QEAA@PEAUDHPDEV__@@_KKKPEA_K@Z
 * Callers:
 *     UmfdQueryFontTree
 * Callees:
 *     ??0FontDriverDdiRequest@@IEAA@W4FontDriverDdiKind@@@Z
 */

QueryFontTreeRequest *__fastcall QueryFontTreeRequest::QueryFontTreeRequest(
        QueryFontTreeRequest *this,
        struct DHPDEV__ *a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned __int64 *a6)
{
  QueryFontTreeRequest *result; // rax

  FontDriverDdiRequest::FontDriverDdiRequest((__int64)this, 1);
  *((_QWORD *)this + 5) = a2;
  *(_QWORD *)this = &QueryFontTreeRequest::`vftable';
  *((_DWORD *)this + 15) = a5;
  *((_QWORD *)this + 8) = a6;
  result = this;
  *((_QWORD *)this + 6) = a3;
  *((_DWORD *)this + 14) = a4;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
