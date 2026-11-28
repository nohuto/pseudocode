/*
 * XREFs of ?finish@output_archive@fc_tson@@QEAAJXZ @ 0x180272B18
 * Callers:
 *     ?serialize@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_tson@@W4output_flags@4@IPEBD2@Z @ 0x1802F4A88 (-serialize@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAJAEAVwrite_buffer@fc_ts.c)
 * Callees:
 *     ?finish@write_buffer@fc_tson@@QEAAJXZ @ 0x180272B58 (-finish@write_buffer@fc_tson@@QEAAJXZ.c)
 */

__int64 __fastcall fc_tson::output_archive::finish(fc_tson::write_buffer **this)
{
  __int64 result; // rax
  int v2; // eax
  unsigned int v3; // r9d

  result = *((unsigned int *)this + 46);
  if ( (int)result >= 0 )
  {
    if ( *((_BYTE *)this + 72) )
    {
      return 2147483659LL;
    }
    else
    {
      v2 = fc_tson::write_buffer::finish(this[24]);
      if ( v2 < 0 )
        return (unsigned int)v2;
      return v3;
    }
  }
  return result;
}
