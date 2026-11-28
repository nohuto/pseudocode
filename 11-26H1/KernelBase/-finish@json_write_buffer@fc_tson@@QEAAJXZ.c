/*
 * XREFs of ?finish@json_write_buffer@fc_tson@@QEAAJXZ @ 0x18017DE18
 * Callers:
 *     ?finish@json_writer@details@fc_tson@@UEAAJXZ @ 0x18017DEF0 (-finish@json_writer@details@fc_tson@@UEAAJXZ.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180124E00 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ??$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z @ 0x18017B084 (--$push_back@D@write_buffer@fc_tson@@QEAA_NAEBD@Z.c)
 */

__int64 __fastcall fc_tson::json_write_buffer::finish(unsigned int **this)
{
  wil::details::in1diag3 *v2; // rcx
  unsigned int *v3; // r9
  __int64 result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  fc_tson::write_buffer::push_back<char>((fc_tson::write_buffer *)this, &v5);
  if ( *((_BYTE *)this + 8) )
  {
    this[258] = 0LL;
    result = 2147942414LL;
    this[259] = 0LL;
    this[260] = 0LL;
  }
  else
  {
    v3 = this[258];
    if ( (unsigned int)(*((_DWORD *)this + 518) - (_DWORD)v3) > 0xFFFFFFuLL )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v2);
    result = 0LL;
    *v3 = (*((_DWORD *)this + 518) - (_DWORD)v3) & 0x3F | (16 * (*((_DWORD *)this + 518) - (_DWORD)v3)) & 0x3F0000 | (4 * (*((_WORD *)this + 1036) - (_WORD)v3)) & 0x3F00 | ((*((_DWORD *)this + 518) - (_DWORD)v3) << 6) & 0x3F000000 | 0x80408040;
    if ( (unsigned __int64)((char *)this[259] - (char *)this[258]) <= 5 )
      return 2147549183LL;
  }
  return result;
}
