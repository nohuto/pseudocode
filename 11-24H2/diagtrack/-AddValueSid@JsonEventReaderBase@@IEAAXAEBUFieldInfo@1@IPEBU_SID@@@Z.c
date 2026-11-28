/*
 * XREFs of ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180057E6C
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall JsonEventReaderBase::AddValueSid(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        __int64 a3,
        struct _SID *a4)
{
  __int64 v7; // r14
  LPWSTR v8; // rbx
  __int64 v9; // rax
  DWORD LastError; // eax
  DWORD v11; // [rsp+20h] [rbp-58h]
  int v12; // [rsp+48h] [rbp-30h] BYREF
  LPWSTR StringSid; // [rsp+80h] [rbp+8h] BYREF

  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v7 = *((_QWORD *)this + 5);
    StringSid = 0LL;
    if ( ConvertSidToStringSidW(a4, &StringSid) )
    {
      v8 = StringSid;
      v9 = -1LL;
      do
        ++v9;
      while ( StringSid[v9] );
      JsonBuilder::AddValue(v7, (int)&v12, 0, (int)a2, (__int64)a2 + 16, 245, 2 * v9, StringSid);
      LocalFree(v8);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError )
      {
        *((_DWORD *)this + 14) = LastError;
        v11 = LastError;
        (*(void (**)(JsonEventReaderBase *, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, ...))(*(_QWORD *)this + 8LL))(
          this,
          a2,
          (char *)a2 + 16,
          L"[ERROR:ConvertSidToStringSidW=%u]",
          v11);
      }
    }
  }
}
