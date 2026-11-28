/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x1800EDEC4
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180057080 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802F1A40 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x1800EE484 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     wcsnlen_0 @ 0x18019DC15 (wcsnlen_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::VisitDictionary(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        const unsigned __int8 *a5)
{
  const unsigned __int8 *result; // rax
  int v8; // edi
  __int128 v9; // xmm0
  __int64 v10; // rax
  unsigned __int64 v11; // rsi
  bool v12; // zf
  __int64 (__fastcall **v13)(_QWORD, _QWORD); // r8
  const unsigned __int8 *v14; // rsi
  unsigned __int64 v15; // rcx
  __int64 (__fastcall **v16)(_QWORD, _QWORD); // r8
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h]
  __int128 v19; // [rsp+50h] [rbp-20h]
  __int64 v20; // [rsp+60h] [rbp-10h]

  result = a5;
  v8 = *(unsigned __int16 *)(a2 + 48);
  v9 = *(_OWORD *)a5;
  v18 = 0uLL;
  v20 = *(_QWORD *)(a4 + 48);
  v17 = v9;
  v19 = *(_OWORD *)(a4 + 32);
  if ( a3 == 1 )
  {
    for ( ; v8; --v8 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v10 = 2 * (unsigned int)wcsnlen_0(*(const wchar_t **)(a1 + 64), (unsigned __int64)*(unsigned int *)(a1 + 60) >> 1);
      v11 = (unsigned int)v10;
      result = JsonEventReaderBase::ConsumePayload(
                 (JsonEventReaderBase *)a1,
                 (const struct JsonEventReaderBase::FieldInfo *)a2,
                 (unsigned int)v10 + (*(unsigned int *)(a1 + 60) >= (unsigned __int64)(v10 + 2) ? 2 : 0));
      if ( result )
      {
        v12 = *(_DWORD *)(a1 + 56) == 0;
        *(_QWORD *)&v18 = result;
        *((_QWORD *)&v18 + 1) = v11 >> 1;
        if ( v12 )
        {
          v13 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
          if ( ((DWORD2(v19) >> 28) & 2) != 0 )
          {
            result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v13)[4](a1, &v17);
          }
          else if ( (DWORD2(v19) & 0x10000000) != 0 )
          {
            result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v13)[5](a1, &v17);
          }
          else
          {
            result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v13)[6](a1, &v17);
          }
        }
      }
    }
  }
  else
  {
    for ( ; v8; --v8 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      result = JsonEventReaderBase::ConsumePayload(
                 (JsonEventReaderBase *)a1,
                 (const struct JsonEventReaderBase::FieldInfo *)a2,
                 2u);
      v14 = result;
      if ( result )
      {
        result = JsonEventReaderBase::ConsumePayload(
                   (JsonEventReaderBase *)a1,
                   (const struct JsonEventReaderBase::FieldInfo *)a2,
                   *(unsigned __int16 *)result);
        if ( result )
        {
          v15 = (unsigned __int64)*(unsigned __int16 *)v14 >> 1;
          v12 = *(_DWORD *)(a1 + 56) == 0;
          *(_QWORD *)&v18 = result;
          *((_QWORD *)&v18 + 1) = v15;
          if ( v12 )
          {
            v16 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
            if ( ((DWORD2(v19) >> 28) & 2) != 0 )
            {
              result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v16)[4](a1, &v17);
            }
            else if ( (DWORD2(v19) & 0x10000000) != 0 )
            {
              result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v16)[5](a1, &v17);
            }
            else
            {
              result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v16)[6](a1, &v17);
            }
          }
        }
      }
    }
  }
  return result;
}
