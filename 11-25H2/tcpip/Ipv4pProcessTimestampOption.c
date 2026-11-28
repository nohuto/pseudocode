/*
 * XREFs of Ipv4pProcessTimestampOption @ 0x14019120C
 * Callers:
 *     Ipv4ProcessOptionsHelper @ 0x140102880 (Ipv4ProcessOptionsHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x14004AF5C (IppGetNextAddress.c)
 *     IppFindAddressOnInterface @ 0x140051898 (IppFindAddressOnInterface.c)
 *     IppGetMillisecondsFromMidnight @ 0x14017DD9C (IppGetMillisecondsFromMidnight.c)
 */

char __fastcall Ipv4pProcessTimestampOption(__int64 a1, unsigned __int8 *a2, _BYTE *a3)
{
  unsigned int v3; // edi
  _BYTE *v4; // rsi
  unsigned __int8 v5; // bp
  unsigned int MillisecondsFromMidnight; // eax
  unsigned __int32 v11; // r14d
  unsigned __int8 v12; // bp
  unsigned __int32 *v13; // rbx
  __int64 AddressOnInterface; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+58h] [rbp+10h] BYREF

  v3 = a2[1];
  v4 = a2 + 2;
  v5 = a2[2];
  MillisecondsFromMidnight = IppGetMillisecondsFromMidnight();
  v17 = 0LL;
  v11 = _byteswap_ulong(MillisecondsFromMidnight);
  if ( v5 <= 4u )
    return 0;
  v12 = v5 - 1;
  if ( v12 < v3 )
  {
    v13 = (unsigned __int32 *)&a2[v12];
    if ( (a2[3] & 0xF) != 0 )
    {
      if ( (a2[3] & 0xF) == 1 )
      {
        if ( v3 - v12 >= 8 )
        {
          if ( (int)IppGetNextAddress(
                      *(KSPIN_LOCK **)(*(_QWORD *)(a1 + 224) + 8LL),
                      0LL,
                      *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL) + 592LL,
                      &v17) < 0 )
          {
            *v13 = 0;
          }
          else
          {
            v15 = v17;
            *v13 = ***(_DWORD ***)(v17 + 16);
            IppDereferenceLocalAddress(v15);
          }
          v13[1] = v11;
          *v4 += 8;
          goto LABEL_18;
        }
      }
      else
      {
        if ( (a2[3] & 0xF) != 3 )
          return 0;
        if ( v3 - v12 >= 8 )
        {
          AddressOnInterface = IppFindAddressOnInterface(*(_QWORD *)(*(_QWORD *)(a1 + 224) + 8LL), (__int64)v13);
          if ( AddressOnInterface )
          {
            if ( *(_DWORD *)(AddressOnInterface + 24) == 1 )
            {
              v13[1] = v11;
              *v4 += 8;
            }
            IppDereferenceLocalAddress(AddressOnInterface);
          }
          goto LABEL_18;
        }
      }
    }
    else if ( v3 - v12 >= 4 )
    {
      *v13 = v11;
      *v4 += 4;
LABEL_18:
      *a3 = 1;
      return 1;
    }
  }
  if ( (a2[3] & 0xF0u) < 0xF0 )
  {
    a2[3] = (a2[3] + 16) ^ (a2[3] ^ (a2[3] + 16)) & 0xF;
    goto LABEL_18;
  }
  return 0;
}
