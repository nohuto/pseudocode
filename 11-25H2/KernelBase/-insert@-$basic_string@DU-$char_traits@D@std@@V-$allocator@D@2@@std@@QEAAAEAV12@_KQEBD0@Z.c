/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x18011EA44
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x18011E9F0 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z @ 0x18011EB1C (--$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@-$basic_string@DU-$c.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     memmove_0 @ 0x1801993E3 (memmove_0.c)
 */

_QWORD *__fastcall std::string::insert(_QWORD *Src, __int64 a2, __int64 a3, size_t Size)
{
  __int64 v4; // r8
  bool v7; // cf
  bool v8; // zf
  char *v9; // rbx
  size_t v10; // rsi
  int v12; // [rsp+20h] [rbp-18h]

  v4 = Src[2];
  if ( Size > Src[3] - v4 )
    return (_QWORD *)std::string::_Reallocate_grow_by<_lambda_f3a66ab6a0570788f31503db83886f49_,unsigned __int64,char const *,unsigned __int64>(
                       Src,
                       v12,
                       Size);
  v7 = Src[3] < 0xFuLL;
  v8 = Src[3] == 15LL;
  Src[2] = v4 + Size;
  v9 = (char *)Src;
  if ( !v7 && !v8 )
    v9 = (char *)*Src;
  if ( &aTestresult[Size] <= v9 || "TestResult" > &v9[v4] )
  {
    v10 = Size;
  }
  else if ( v9 > "TestResult" )
  {
    v10 = v9 - "TestResult";
  }
  else
  {
    v10 = 0LL;
  }
  memmove_0(&v9[Size], v9, v4 + 1);
  memcpy_0(v9, "TestResult", v10);
  memcpy_0(&v9[v10], &aTestresult[v10 + Size], Size - v10);
  return Src;
}
