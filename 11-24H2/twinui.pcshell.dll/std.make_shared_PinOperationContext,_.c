/*
 * XREFs of ??$make_shared@VPinOperationContext@@$$V@std@@YA?AV?$shared_ptr@VPinOperationContext@@@0@XZ
 * Callers:
 *     ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@AEBUhstring@winrt@@1@Z
 *     ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@PEFBU_ITEMIDLIST@@V?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

__int64 __fastcall std::make_shared<PinOperationContext,>(__int64 a1)
{
  __int64 result; // rax
  char *v3; // [rsp+40h] [rbp+8h]

  v3 = (char *)operator new(112LL);
  *(_OWORD *)v3 = 0LL;
  *((_DWORD *)v3 + 2) = 1;
  *((_DWORD *)v3 + 3) = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<PinOperationContext>::`vftable';
  memset_0(v3 + 16, 0, 0x60uLL);
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 0LL;
  *(_OWORD *)(v3 + 40) = 0LL;
  *((_QWORD *)v3 + 7) = 0LL;
  *((_QWORD *)v3 + 8) = 7LL;
  *((_WORD *)v3 + 20) = 0;
  *(_OWORD *)(v3 + 72) = 0LL;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 7LL;
  result = a1;
  *((_WORD *)v3 + 36) = 0;
  *((_QWORD *)v3 + 13) = 0LL;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)a1 = v3 + 16;
  *(_QWORD *)(a1 + 8) = v3;
  return result;
}
