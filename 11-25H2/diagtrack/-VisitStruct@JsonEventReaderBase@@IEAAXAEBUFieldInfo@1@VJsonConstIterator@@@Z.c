/*
 * XREFs of ?VisitStruct@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@VJsonConstIterator@@@Z @ 0x1800EBAE8
 * Callers:
 *     ?OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x1800EAEE0 (-OnVisitStruct@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F0590 (-OnVisitStruct@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_UNKNOWN **__fastcall JsonEventReaderBase::VisitStruct(_DWORD *a1, __int64 a2, _OWORD *a3)
{
  _UNKNOWN **result; // rax
  int v6; // edi
  __int64 (__fastcall **v7)(_QWORD, _QWORD); // r8
  _OWORD v8[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v9; // [rsp+48h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *(_WORD *)(a2 + 46) )
  {
    v8[0] = *a3;
    v8[1] = 0LL;
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_DWORD *, __int64, _OWORD *))(*(_QWORD *)a1 + 64LL))(a1, a2, v8);
    if ( (_BYTE)result )
    {
      v6 = *(unsigned __int16 *)(a2 + 46);
      do
      {
        if ( !a1[14] )
        {
          v7 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
          if ( ((v9 >> 28) & 2) != 0 )
          {
            result = (_UNKNOWN **)((__int64 (__fastcall **)(_DWORD *, _OWORD *))v7)[4](a1, v8);
          }
          else if ( (v9 & 0x10000000) != 0 )
          {
            result = (_UNKNOWN **)((__int64 (__fastcall **)(_DWORD *, _OWORD *))v7)[5](a1, v8);
          }
          else
          {
            result = (_UNKNOWN **)((__int64 (__fastcall **)(_DWORD *, _OWORD *))v7)[6](a1, v8);
          }
        }
        if ( !--v6 )
          break;
        if ( a1[14] )
          break;
        result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_DWORD *, _OWORD *))(*(_QWORD *)a1 + 72LL))(a1, v8);
      }
      while ( (_BYTE)result );
    }
  }
  return result;
}
