/*
 * XREFs of ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180042378
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x1800677E0 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEBU_SID@@@Z @ 0x180043494 (-JsonPushBackSid@@YAKAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$char_t.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueSid(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        struct _SID *a4)
{
  int v7; // edx
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-18h]

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v7 = JsonPushBackSid(*((_QWORD *)this + 5), (int)a2, (__int64)a2 + 16, a4);
    if ( v7 )
    {
      v8 = *(_QWORD *)this;
      *((_DWORD *)this + 14) = v7;
      v9 = v7;
      (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(v8 + 8))(
        this,
        a2,
        (char *)a2 + 16,
        L"[ERROR:ConvertSidToStringSidW=%u]",
        v9);
    }
  }
}
