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

int __fastcall PnpiBiosAddressHandleGlobalFlags(__int64 a1, __int64 a2, unsigned int a3, _IO_RESOURCE_DESCRIPTOR *a4)
{
  ULONGLONG v4; // r10
  ULONGLONG v5; // r14
  __int64 v6; // r12
  ULONGLONG v8; // r9
  ULONGLONG v9; // r11
  char v12; // al
  UCHAR *p_Type; // rsi
  unsigned __int8 Type; // cl
  unsigned __int8 *v15; // rax
  ULONGLONG v16; // rax
  char v17; // dl
  int result; // eax
  __int64 v19; // rax
  ULONGLONG Alignment; // [rsp+30h] [rbp-10h] BYREF
  __int64 v21; // [rsp+38h] [rbp-8h] BYREF
  ULONGLONG MaximumAddress; // [rsp+80h] [rbp+40h] BYREF
  ULONGLONG MinimumAddress; // [rsp+98h] [rbp+58h] BYREF

  v21 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = a3;
  MinimumAddress = 0LL;
  v8 = 0LL;
  Alignment = 0LL;
  v9 = 0LL;
  MaximumAddress = 0LL;
  if ( (AcpiOverrideAttributes & 0x800) != 0 || (v12 = 3, (*(_BYTE *)(a1 + 4) & 1) != 0) )
  {
    v12 = 1;
  }
  a4->ShareDisposition = v12;
  p_Type = &a4->Type;
  Type = a4->Type;
  if ( ((Type - 3) & 0xFB) == 0 || (v15 = &a4->Type, Type == 1) )
  {
    v16 = RtlIoDecodeMemIoResource(a4, &Alignment, &MinimumAddress, &MaximumAddress);
    v8 = MaximumAddress;
    v4 = MinimumAddress;
    v9 = v16;
    v5 = Alignment;
    v15 = &a4->Type;
  }
  v17 = *(_BYTE *)(a1 + 4);
  if ( (v17 & 0xC) == 0xC )
  {
    if ( *p_Type == 6 )
    {
      a4->u.Port.Length = a4->u.Port.MinimumAddress.LowPart - a4->u.Port.Alignment + 1;
    }
    else
    {
      result = RtlIoEncodeMemIoResource(a4, *p_Type, v8 - v4 + 1, v5, v4, v8);
      if ( result < 0 )
      {
        return result;
      }
    }
  }
  else if ( (v17 & 8) != 0 )
  {
    if ( *p_Type == 6 )
    {
      a4->u.Port.Alignment = a4->u.Port.MinimumAddress.LowPart - a4->u.Port.Length + 1;
    }
    else
    {
      a4->u.Port.MinimumAddress.QuadPart = v8 - v9 + 1;
    }
  }
  else if ( (v17 & 4) != 0 )
  {
    if ( *v15 == 6 )
    {
      a4->u.Port.MinimumAddress.LowPart = a4->u.Port.Length + a4->u.Port.Alignment - 1;
    }
    else
    {
      a4->u.Port.MaximumAddress.QuadPart = v9 + v4 - 1;
    }
  }
  if ( (*(_BYTE *)(a1 + 4) & 1) == 0 )
  {
    result = PnpiUpdateResourceList((const void **)(a2 + 8 * v6), &v21);
    if ( result < 0 )
    {
      return result;
    }
    v19 = v21;
    *(_BYTE *)(v21 + 1) = -127;
    *(_WORD *)(v19 + 4) = 1;
  }
  return 0;
}
