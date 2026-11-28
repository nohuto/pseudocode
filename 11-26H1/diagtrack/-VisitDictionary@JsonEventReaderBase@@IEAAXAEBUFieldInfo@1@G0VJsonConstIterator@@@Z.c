/*
 * XREFs of ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18012C3CC
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x180065330 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x180313080 (-OnVisitArray@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18012C570 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     wcsnlen_0 @ 0x180201C4E (wcsnlen_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

const unsigned __int8 *__fastcall JsonEventReaderBase::VisitDictionary(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        __int64 a4,
        const unsigned __int8 *a5)
{
  const unsigned __int8 *result; // rax
  __int64 v7; // xmm1_8
  int v9; // edi
  const unsigned __int8 *v10; // rsi
  unsigned __int64 v11; // rcx
  bool v12; // zf
  __int64 (__fastcall **v13)(_QWORD, _QWORD); // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rsi
  __int64 (__fastcall **v16)(_QWORD, _QWORD); // r8
  __int128 v17; // [rsp+20h] [rbp-40h] BYREF
  const unsigned __int8 *v18; // [rsp+30h] [rbp-30h]
  unsigned __int64 v19; // [rsp+38h] [rbp-28h]
  __int128 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  result = a5;
  v7 = *(_QWORD *)(a4 + 48);
  v9 = *(unsigned __int16 *)(a2 + 48);
  v18 = 0LL;
  v19 = 0LL;
  v21 = v7;
  v17 = *(_OWORD *)a5;
  v20 = *(_OWORD *)(a4 + 32);
  if ( a3 == 1 )
  {
    for ( ; v9; --v9 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      v14 = 2 * (unsigned int)wcsnlen_0(*(const wchar_t **)(a1 + 64), (unsigned __int64)*(unsigned int *)(a1 + 60) >> 1);
      v15 = (unsigned int)v14;
      result = JsonEventReaderBase::ConsumePayload(
                 (JsonEventReaderBase *)a1,
                 (const struct JsonEventReaderBase::FieldInfo *)a2,
                 (unsigned int)v14 + (*(unsigned int *)(a1 + 60) < (unsigned __int64)(v14 + 2) ? 0 : 2));
      if ( result )
      {
        v12 = *(_DWORD *)(a1 + 56) == 0;
        v18 = result;
        v19 = v15 >> 1;
        if ( v12 )
        {
          v16 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
          if ( ((DWORD2(v20) >> 28) & 2) != 0 )
          {
            result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v16)[4](a1, &v17);
          }
          else if ( (DWORD2(v20) & 0x10000000) != 0 )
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
  else
  {
    for ( ; v9; --v9 )
    {
      if ( *(_DWORD *)(a1 + 56) )
        break;
      result = JsonEventReaderBase::ConsumePayload(
                 (JsonEventReaderBase *)a1,
                 (const struct JsonEventReaderBase::FieldInfo *)a2,
                 2u);
      v10 = result;
      if ( result )
      {
        result = JsonEventReaderBase::ConsumePayload(
                   (JsonEventReaderBase *)a1,
                   (const struct JsonEventReaderBase::FieldInfo *)a2,
                   *(unsigned __int16 *)result);
        if ( result )
        {
          v11 = (unsigned __int64)*(unsigned __int16 *)v10 >> 1;
          v12 = *(_DWORD *)(a1 + 56) == 0;
          v18 = result;
          v19 = v11;
          if ( v12 )
          {
            v13 = *(__int64 (__fastcall ***)(_QWORD, _QWORD))a1;
            if ( ((DWORD2(v20) >> 28) & 2) != 0 )
            {
              result = (const unsigned __int8 *)((__int64 (__fastcall **)(__int64, __int128 *))v13)[4](a1, &v17);
            }
            else if ( (DWORD2(v20) & 0x10000000) != 0 )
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
  }
  return result;
}
