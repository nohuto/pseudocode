/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z
 * Callees:
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memcpy_s_0
 *     memset_0
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  _WORD *v4; // rbx
  unsigned __int16 *v8; // rsi
  size_t v9; // rsi
  __int64 v10; // r14
  unsigned __int8 *v11; // rdi
  bool result; // al
  _WORD *v13; // rsi

  v3 = *((_BYTE *)this + 2);
  v4 = *a2;
  if ( v3 == 1 )
  {
    v13 = v4 + 1;
    if ( v4 + 1 > (_WORD *)a3 )
    {
      return 0;
    }
    if ( v4 )
    {
      *v4 = *((_WORD *)this + 2);
    }
    else
    {
      *(_DWORD *)_o__errno() = 22;
      invalid_parameter_noinfo();
    }
    goto LABEL_24;
  }
  if ( v3 == 2 )
  {
    v13 = v4 + 2;
    if ( v4 + 2 > (_WORD *)a3 )
    {
      return 0;
    }
    memcpy_s_0(v4, 4uLL, (char *)this + 4, 4uLL);
LABEL_24:
    v4 = v13;
  }
  if ( *(_WORD *)this )
  {
    v8 = (unsigned __int16 *)((char *)this + 8);
  }
  else
  {
    if ( v4 + 1 > (_WORD *)a3 )
    {
      return 0;
    }
    v8 = (unsigned __int16 *)((char *)this + 8);
    memcpy_s_0(v4, a3 - (unsigned __int8 *)v4, (char *)this + 8, 2uLL);
    ++v4;
  }
  v9 = *v8;
  if ( (unsigned __int8 *)((char *)v4 + v9) <= a3 )
  {
    v10 = *((_QWORD *)this + 3);
    v11 = (unsigned __int8 *)(a3 - (unsigned __int8 *)v4);
    if ( v9 )
    {
      if ( !v4 )
      {
        goto LABEL_8;
      }
      if ( v10 && (unsigned __int64)v11 >= v9 )
      {
        memcpy_0(v4, *((const void **)this + 3), v9);
        goto LABEL_10;
      }
      memset_0(v4, 0, (size_t)v11);
      if ( v10 )
      {
        if ( (unsigned __int64)v11 >= v9 )
        {
          goto LABEL_10;
        }
        *(_DWORD *)_o__errno() = 34;
      }
      else
      {
LABEL_8:
        *(_DWORD *)_o__errno() = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_10:
    result = 1;
    *a2 = (unsigned __int8 *)v4 + *((unsigned __int16 *)this + 4);
    return result;
  }
  return 0;
}
