/*
 * XREFs of _ungetc_nolock
 * Callers:
 *     _input_l
 *     _input_s
 *     ReadString
 *     ReadString_0
 * Callees:
 *     _getbuf
 *     _invalid_parameter
 */

int __cdecl ungetc_nolock(int Character, FILE *Stream)
{
  unsigned __int8 v3; // di
  int flag; // eax
  char *ptr; // rcx
  int v7; // eax
  char *v8; // rdx
  int v9; // eax

  v3 = Character;
  if ( !Stream )
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  if ( Character == -1 )
  {
    return -1;
  }
  flag = Stream->_flag;
  if ( (flag & 1) == 0 && (flag & 0x82) != 0x80 )
  {
    return -1;
  }
  if ( !Stream->_base )
  {
    getbuf((__int64)Stream);
  }
  ptr = Stream->_ptr;
  if ( Stream->_ptr == Stream->_base )
  {
    if ( Stream->_cnt )
    {
      return -1;
    }
    ++ptr;
  }
  v7 = Stream->_flag;
  v8 = ptr - 1;
  Stream->_ptr = ptr - 1;
  if ( (v7 & 0x40) != 0 )
  {
    if ( *v8 != v3 )
    {
      Stream->_ptr = ptr;
      return -1;
    }
  }
  else
  {
    *v8 = v3;
  }
  v9 = Stream->_flag;
  ++Stream->_cnt;
  Stream->_flag = v9 & 0xFFFFFFEE | 1;
  return v3;
}
