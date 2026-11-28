/*
 * XREFs of ReadExemptPortRangeList @ 0x14015B374
 * Callers:
 *     ReadExemptPortList @ 0x14015B2D8 (ReadExemptPortList.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 */

int __fastcall ReadExemptPortRangeList(HANDLE KeyHandle, __int64 a2)
{
  __int64 v3; // rax
  unsigned int *v4; // rbx
  _WORD *i; // r8
  unsigned int v6; // edi
  unsigned int v7; // r10d
  char v8; // r11
  char v9; // si
  int v10; // edx
  unsigned int v11; // r9d
  unsigned __int64 v12; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG ResultLength; // [rsp+68h] [rbp+28h] BYREF
  int v16; // [rsp+6Ch] [rbp+2Ch]
  PVOID KeyValueInformation; // [rsp+70h] [rbp+30h] BYREF

  v16 = HIDWORD(a2);
  KeyValueInformation = 0LL;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"UdpExemptPortRange");
  LODWORD(v3) = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &ResultLength);
  if ( (_DWORD)v3 == -2147483643 || (_DWORD)v3 == -1073741789 )
  {
    v3 = WfpPoolAllocNonPaged(ResultLength, 0x74707845u, (__int64 *)&KeyValueInformation);
    v4 = (unsigned int *)KeyValueInformation;
    if ( !v3 )
    {
      LODWORD(v3) = ZwQueryValueKey(
                      KeyHandle,
                      &DestinationString,
                      KeyValuePartialInformation,
                      KeyValueInformation,
                      ResultLength,
                      &ResultLength);
      if ( (int)v3 >= 0 && v4[1] == 7 )
      {
        v3 = v4[2];
        if ( !*(_WORD *)((char *)v4 + v3 + 10) )
        {
          for ( i = v4 + 3; *i; ++i )
          {
            v6 = 0;
            v7 = 0;
            v8 = 0;
            v9 = 0;
            while ( 1 )
            {
              v10 = (unsigned __int16)*i;
              if ( !(_WORD)v10 )
                break;
              if ( (_WORD)v10 == 45 )
              {
                ++i;
                v6 = v7;
                v7 = 0;
                v9 = 1;
                v10 = (unsigned __int16)*i;
              }
              LODWORD(v3) = v10 - 48;
              if ( (unsigned __int16)(v10 - 48) > 9u )
              {
                v8 = 1;
                break;
              }
              LODWORD(v3) = (unsigned __int16)v10;
              ++i;
              v7 = (unsigned __int16)v10 + 2 * (5 * v7 - 24);
            }
            v11 = v7;
            if ( v9 )
              v11 = v6;
            if ( !v8 && v11 <= v7 && v11 && v7 && v11 <= 0xFFFF && v7 <= 0xFFFF )
            {
              do
              {
                v12 = (unsigned __int64)v11 >> 5;
                LODWORD(v3) = 1 << (v11++ & 0x1F);
                ExemptUDPPortRangeMap[v12] |= v3;
              }
              while ( v11 <= v7 );
            }
          }
        }
      }
    }
    if ( v4 )
      LODWORD(v3) = WfpPoolFree(&KeyValueInformation);
  }
  return v3;
}
