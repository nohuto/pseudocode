/*
 * XREFs of PciBuildHackTable @ 0x140089E08
 * Callers:
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 *     PciOpenKey @ 0x140079230 (PciOpenKey.c)
 *     PciStringToUSHORT @ 0x140088A08 (PciStringToUSHORT.c)
 */

__int64 __fastcall PciBuildHackTable(void *a1)
{
  _KDPC *v1; // r14
  __int64 v2; // rbx
  ULONG v3; // r13d
  NTSTATUS v4; // edi
  __int64 Pool2; // rax
  __int64 v6; // rsi
  ULONG i; // r15d
  NTSTATUS v8; // eax
  __int64 result; // rax
  __int64 v10; // r12
  unsigned int v11; // ecx
  char v12; // al
  _WORD v13[2]; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-4Ch] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-48h] BYREF
  __int64 v16; // [rsp+40h] [rbp-40h] BYREF
  _OWORD KeyInformation[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+68h] [rbp-18h]

  v13[0] = 0;
  ResultLength = 0;
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = 0LL;
  KeyHandle = 0LL;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  v1 = 0LL;
  v2 = 0LL;
  v3 = 0;
  v18 = 0LL;
  if ( PciOpenKey(L"Parameters", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v16) )
  {
    v4 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v4 < 0 )
    {
LABEL_13:
      if ( KeyHandle )
        ZwClose(KeyHandle);
      if ( v2 )
        ExFreePoolWithTag((PVOID)v2, 0x42696350u);
      if ( v1 )
        ExFreePoolWithTag(v1, 0x42696350u);
      return (unsigned int)v4;
    }
    v3 = v18;
  }
  Pool2 = ExAllocatePool2(64LL, 24LL * (v3 + 1), 1114202960LL);
  v1 = (_KDPC *)Pool2;
  if ( !Pool2 )
    goto LABEL_5;
  v6 = Pool2;
  if ( !v3 )
    goto LABEL_35;
  v2 = ExAllocatePool2(256LL, 68LL, 1114202960LL);
  if ( !v2 )
  {
LABEL_5:
    v4 = -1073741670;
    goto LABEL_13;
  }
  for ( i = 0; i < v3; ++i )
  {
    v8 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, (PVOID)v2, 0x44u, &ResultLength);
    v4 = v8;
    if ( v8 >= 0 )
    {
      if ( *(_DWORD *)(v2 + 4) == 3 && *(_DWORD *)(v2 + 12) == 8 )
      {
        v10 = *(_QWORD *)(*(unsigned int *)(v2 + 8) + v2);
        if ( ((*(_DWORD *)(v2 + 16) - 16) & 0xFFFFFFEB) == 0
          && PciStringToUSHORT((__int16 *)(v2 + 20), (_WORD *)v6)
          && PciStringToUSHORT((__int16 *)(v2 + 28), (_WORD *)(v6 + 2)) )
        {
          if ( ((*(_DWORD *)(v2 + 16) - 32) & 0xFFFFFFFB) == 0 )
          {
            if ( !PciStringToUSHORT((__int16 *)(v2 + 36), (_WORD *)(v6 + 4))
              || !PciStringToUSHORT((__int16 *)(v2 + 44), (_WORD *)(v6 + 6)) )
            {
              continue;
            }
            *(_BYTE *)(v6 + 17) |= 1u;
          }
          v11 = *(_DWORD *)(v2 + 16);
          if ( ((v11 - 20) & 0xFFFFFFEF) == 0 )
          {
            if ( !PciStringToUSHORT((__int16 *)(v2 + 2 * (((unsigned __int64)v11 >> 1) + 6)), v13) )
              continue;
            v12 = v13[0];
            *(_BYTE *)(v6 + 17) |= 2u;
            *(_BYTE *)(v6 + 16) = v12;
          }
          *(_QWORD *)(v6 + 8) = v10;
          v6 += 24LL;
        }
      }
    }
    else if ( v8 != -2147483643 && v8 != -1073741789 )
    {
      goto LABEL_13;
    }
  }
  ExFreePoolWithTag((PVOID)v2, 0x42696350u);
LABEL_35:
  if ( KeyHandle )
    ZwClose(KeyHandle);
  *(_WORD *)v6 = -1;
  result = 0LL;
  WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = v1;
  return result;
}
