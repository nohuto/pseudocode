/*
 * XREFs of ??$AddStruct@_W@?$EventMetadataBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802EEEBC
 * Callers:
 *     ??$AddStruct@_W@?$EventBuilder@V?$vector@EV?$allocator@E@std@@@std@@@tld@@QEAA?AV01@PEB_WI@Z @ 0x1802EEE70 (--$AddStruct@_W@-$EventBuilder@V-$vector@EV-$allocator@E@std@@@std@@@tld@@QEAA-AV01@PEB_WI@Z.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z @ 0x1800FC718 (--$_Emplace_reallocate@AEBE@-$vector@EV-$allocator@E@std@@@std@@AEAAPEAEQEAEAEBE@Z.c)
 *     ??$PushBackAsUtf8@V?$vector@EV?$allocator@E@std@@@std@@@tld@@YAXAEAV?$vector@EV?$allocator@E@std@@@std@@PEB_W@Z @ 0x18029EC2C (--$PushBackAsUtf8@V-$vector@EV-$allocator@E@std@@@std@@@tld@@YAXAEAV-$vector@EV-$allocator@E@std.c)
 */

__int64 __fastcall tld::EventMetadataBuilder<std::vector<unsigned char>>::AddStruct<wchar_t>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 *v6; // rcx
  _BYTE *v7; // rdx
  __int64 *v8; // rcx
  int v9; // esi
  _BYTE *v10; // rdx
  __int64 result; // rax
  int v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = a4;
  tld::PushBackAsUtf8<std::vector<unsigned char>>(*(__int64 **)a1, a3);
  v6 = *(__int64 **)a1;
  LOBYTE(v12) = -104;
  v7 = (_BYTE *)v6[1];
  if ( v7 == (_BYTE *)v6[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v6, (__int64)v7, (char *)&v12);
  }
  else
  {
    *v7 = -104;
    ++v6[1];
  }
  v8 = *(__int64 **)a1;
  LOBYTE(v12) = 0;
  v9 = *((_DWORD *)v8 + 2) - *(_DWORD *)v8;
  v10 = (_BYTE *)v8[1];
  if ( v10 == (_BYTE *)v8[2] )
  {
    std::vector<unsigned char>::_Emplace_reallocate<unsigned char const &>(v8, (__int64)v10, (char *)&v12);
  }
  else
  {
    *v10 = 0;
    ++v8[1];
  }
  if ( *(_DWORD *)(a1 + 8) )
    ++*(_BYTE *)(*(unsigned int *)(a1 + 8) + **(_QWORD **)a1);
  *(_QWORD *)a2 = *(_QWORD *)a1;
  result = a2;
  *(_DWORD *)(a2 + 8) = v9;
  return result;
}
