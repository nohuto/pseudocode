/*
 * XREFs of ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313200
 * Callers:
 *     <none>
 * Callees:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18012C570 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     EndsWith @ 0x180312BD0 (EndsWith.c)
 */

void __fastcall JsonEventReaderBase::OnVisitScalar(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2)
{
  const wchar_t *v4; // [rsp+20h] [rbp-18h] BYREF
  __int64 v5; // [rsp+28h] [rbp-10h]

  if ( (*((_BYTE *)this + 33) & 1) != 0
    && *((_WORD *)a2 + 22) == 6
    && ((v5 = 6LL, v4 = L".Count", EndsWith((_QWORD *)a2 + 2, (__int64)&v4))
     || (v5 = 7LL, v4 = L".Length", EndsWith((_QWORD *)a2 + 2, (__int64)&v4))) )
  {
    JsonEventReaderBase::ConsumePayload(this, a2, 2u);
  }
  else
  {
    JsonEventReaderBase::VisitScalar(this, a2);
  }
}
