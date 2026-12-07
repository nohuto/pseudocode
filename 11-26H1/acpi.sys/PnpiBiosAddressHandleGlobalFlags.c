/*
 * XREFs of PnpiBiosAddressHandleGlobalFlags
 * Callers:
 *     PnpiBiosAddressDoubleToIoDescriptor
 *     PnpiBiosAddressExtendedToIoDescriptor
 *     PnpiBiosAddressQuadToIoDescriptor
 *     PnpiBiosAddressToIoDescriptor
 * Callees:
 *     PnpiUpdateResourceList
 */

int __fastcall PnpiBiosAddressHandleGlobalFlags(__int64 a1, __int64 a2, __int64 a3, _IO_RESOURCE_DESCRIPTOR *a4)
{
  ULONGLONG v4; // r10
  __int64 v5; // rsi
  ULONGLONG v6; // r11
  ULONGLONG v8; // r9
  _BYTE *v9; // rdi
  char v11; // al
  unsigned __int8 Type; // cl
  ULONGLONG v13; // rax
  char v14; // dl
  UCHAR v15; // cl
  int result; // eax
  __int64 v17; // rax
  ULONGLONG Alignment; // [rsp+30h] [rbp-10h] BYREF
  __int64 v19; // [rsp+38h] [rbp-8h] BYREF
  ULONGLONG MaximumAddress; // [rsp+70h] [rbp+30h] BYREF
  ULONGLONG MinimumAddress; // [rsp+88h] [rbp+48h] BYREF

  v4 = 0LL;
  v5 = (unsigned int)a3;
  v6 = 0LL;
  v19 = 0LL;
  MinimumAddress = 0LL;
  v8 = 0LL;
  Alignment = 0LL;
  v9 = (_BYTE *)(a1 + 4);
  MaximumAddress = 0LL;
  if ( (AcpiOverrideAttributes & 0x800) != 0 || (v11 = 3, (*v9 & 1) != 0) )
  {
    v11 = 1;
  }
  a4->ShareDisposition = v11;
  Type = a4->Type;
  if ( ((Type - 3) & 0xFB) == 0 || (v13 = 0LL, Type == 1) )
  {
    v13 = RtlIoDecodeMemIoResource(a4, &Alignment, &MinimumAddress, &MaximumAddress);
    v8 = MaximumAddress;
    v4 = MinimumAddress;
    v6 = Alignment;
  }
  v14 = *v9 & 8;
  if ( (*v9 & 4) != 0 )
  {
    v15 = a4->Type;
    if ( v14 )
    {
      if ( v15 == 6 )
      {
        a4->u.Port.Length = a4->u.Port.MinimumAddress.LowPart - a4->u.Port.Alignment + 1;
      }
      else
      {
        result = RtlIoEncodeMemIoResource(a4, v15, v8 - v4 + 1, v6, v4, v8);
        if ( result < 0 )
        {
          return result;
        }
      }
    }
    else if ( v15 == 6 )
    {
      a4->u.Port.MinimumAddress.LowPart = a4->u.Port.Length + a4->u.Port.Alignment - 1;
    }
    else
    {
      a4->u.Port.MaximumAddress.QuadPart = v4 + v13 - 1;
    }
  }
  else if ( v14 )
  {
    if ( a4->Type == 6 )
    {
      a4->u.Port.Alignment = a4->u.Port.MinimumAddress.LowPart - a4->u.Port.Length + 1;
    }
    else
    {
      a4->u.Port.MinimumAddress.QuadPart = v8 - v13 + 1;
    }
  }
  if ( (*v9 & 1) == 0 )
  {
    result = PnpiUpdateResourceList((const void **)(a2 + 8 * v5), &v19, a3);
    if ( result < 0 )
    {
      return result;
    }
    v17 = v19;
    *(_BYTE *)(v19 + 1) = -127;
    *(_WORD *)(v17 + 4) = 1;
  }
  return 0;
}
