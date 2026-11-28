/*
 * XREFs of ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z @ 0x18001C6F8
 * Callers:
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18001CD28 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 * Callees:
 *     memcpy_s @ 0x1800FF50C (memcpy_s.c)
 *     _invalid_parameter_noinfo @ 0x180111B76 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     memcpy_0 @ 0x1803B5AD8 (memcpy_0.c)
 */

bool __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  _WORD *v4; // rbx
  unsigned __int16 *v8; // rsi
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  unsigned __int8 *v11; // rdi
  _WORD *v12; // rsi
  bool result; // al

  v3 = *((_BYTE *)this + 2);
  v4 = *a2;
  if ( v3 == 1 )
  {
    v12 = v4 + 1;
    if ( v4 + 1 > (_WORD *)a3 )
      return 0;
    if ( v4 )
    {
      *v4 = *((_WORD *)this + 2);
      goto LABEL_17;
    }
LABEL_21:
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
    goto LABEL_17;
  }
  if ( v3 != 2 )
    goto LABEL_3;
  v12 = v4 + 2;
  if ( v4 + 2 > (_WORD *)a3 )
    return 0;
  if ( !v4 )
    goto LABEL_21;
  if ( this == (wil::details_abi::UsageIndexProperty *)-4LL )
  {
    *(_DWORD *)v4 = 0;
    goto LABEL_21;
  }
  *(_DWORD *)v4 = *((_DWORD *)this + 1);
LABEL_17:
  v4 = v12;
LABEL_3:
  if ( *(_WORD *)this )
  {
    v8 = (unsigned __int16 *)((char *)this + 8);
  }
  else
  {
    if ( v4 + 1 > (_WORD *)a3 )
      return 0;
    v8 = (unsigned __int16 *)((char *)this + 8);
    memcpy_s(v4, a3 - (unsigned __int8 *)v4, (char *)this + 8, 2uLL);
    ++v4;
  }
  v9 = *v8;
  if ( (unsigned __int8 *)((char *)v4 + v9) > a3 )
    return 0;
  v10 = *((_QWORD *)this + 3);
  v11 = (unsigned __int8 *)(a3 - (unsigned __int8 *)v4);
  if ( v9 )
  {
    if ( !v4 )
      goto LABEL_24;
    if ( v10 && (unsigned __int64)v11 >= v9 )
    {
      memcpy_0(v4, *((const void **)this + 3), (unsigned int)v9);
      goto LABEL_29;
    }
    memset_0(v4, 0, (size_t)v11);
    if ( v10 )
    {
      if ( (unsigned __int64)v11 >= v9 )
        goto LABEL_29;
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
LABEL_24:
      *(_DWORD *)_o__errno() = 22;
    }
    invalid_parameter_noinfo();
  }
LABEL_29:
  result = 1;
  *a2 = (unsigned __int8 *)v4 + *((unsigned __int16 *)this + 4);
  return result;
}
