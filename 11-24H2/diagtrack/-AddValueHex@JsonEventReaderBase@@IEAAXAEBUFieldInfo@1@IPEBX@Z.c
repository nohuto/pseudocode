/*
 * XREFs of ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180056CD0
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x180050E90 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@I@Z @ 0x180055AD0 (-JsonPushBackReserve@@YAPEA_WAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall JsonEventReaderBase::AddValueHex(
        JsonEventReaderBase *this,
        const struct JsonEventReaderBase::FieldInfo *a2,
        unsigned int a3,
        unsigned __int8 *a4)
{
  unsigned int v8; // edi
  char v9; // bl
  char *v10; // r14
  unsigned int v11; // ebx
  char *v12; // r14
  __int64 v13; // rdx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx

  v8 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(JsonEventReaderBase *))(*(_QWORD *)this + 56LL))(this) )
  {
    v9 = *((_BYTE *)this + 33) & 2;
    v10 = (char *)JsonPushBackReserve(*((_QWORD *)this + 5), (__int64)a2, (__int64)a2 + 16, (v9 != 0 ? 2 : 0) + 2 * a3);
    v11 = v9 != 0 ? 4 : 0;
    memcpy_0(v10, L"0x", v11);
    v12 = &v10[v11];
    if ( a3 )
    {
      do
      {
        v13 = 2 * v8++;
        v14 = (unsigned __int64)*a4 >> 4;
        v15 = *a4++ & 0xF;
        *(_WORD *)&v12[2 * v13] = a0123456789abcd[v14];
        *(_WORD *)&v12[2 * v13 + 2] = a0123456789abcd[v15];
      }
      while ( v8 < a3 );
    }
  }
}
