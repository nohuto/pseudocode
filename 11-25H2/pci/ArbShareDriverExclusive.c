/*
 * XREFs of ArbShareDriverExclusive @ 0x140071084
 * Callers:
 *     ArbFindSuitableRange @ 0x140070AB0 (ArbFindSuitableRange.c)
 * Callees:
 *     RtlGetFirstRange_0 @ 0x140021745 (RtlGetFirstRange_0.c)
 *     RtlGetNextRange_0 @ 0x140021757 (RtlGetNextRange_0.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

char __fastcall ArbShareDriverExclusive(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  char v4; // di
  int v6; // eax
  PRTL_RANGE v7; // rdx
  unsigned __int64 Start; // rcx
  unsigned __int64 v9; // rax
  bool v10; // cf
  unsigned __int8 Attributes; // r8
  _DEVICE_OBJECT *Owner; // rcx
  unsigned __int8 Flags; // al
  __int64 v14; // rdx
  __int64 i; // r8
  int v17; // eax
  __int64 v18; // rdx
  int v19; // ecx
  int v20; // ecx
  bool v21; // zf
  PRTL_RANGE Range; // [rsp+30h] [rbp-50h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-48h] BYREF
  struct _RANGE_LIST_ITERATOR Iterator; // [rsp+40h] [rbp-40h] BYREF
  wchar_t PropertyBuffer[8]; // [rsp+60h] [rbp-20h] BYREF

  Range = 0LL;
  ResultLength = 0;
  v3 = *(_QWORD *)(a2 + 32);
  v4 = 0;
  memset(&Iterator, 0, sizeof(Iterator));
  v6 = *(_DWORD *)(v3 + 44);
  if ( (v6 & 2) != 0 )
  {
    v4 = 1;
  }
  else if ( (v6 & 4) == 0
         && IoGetDeviceProperty(
              *(PDEVICE_OBJECT *)(v3 + 32),
              DevicePropertyEnumeratorName,
              0xAu,
              PropertyBuffer,
              &ResultLength) >= 0 )
  {
    v17 = _wcsicmp(PropertyBuffer, L"ROOT");
    v18 = *(_QWORD *)(a2 + 32);
    v19 = *(_DWORD *)(v18 + 44);
    if ( v17 )
    {
      v20 = v19 | 4;
    }
    else
    {
      v20 = v19 | 2;
      v4 = 1;
    }
    *(_DWORD *)(v18 + 44) = v20;
  }
  RtlGetFirstRange_0(*(PRTL_RANGE_LIST *)(a1 + 48), &Iterator, &Range);
  while ( 1 )
  {
    v7 = Range;
    if ( !Range )
      return 0;
    Start = Range->Start;
    v9 = *(_QWORD *)(a2 + 16);
    v10 = v9 < Range->Start;
    if ( v9 > Range->Start )
    {
      if ( Range->End < v9 )
        goto LABEL_7;
      v10 = v9 < Start;
    }
    if ( !v10 || *(_QWORD *)(a2 + 24) >= Start )
    {
      Attributes = Range->Attributes;
      if ( (Attributes & *(_BYTE *)(a2 + 67)) == 0
        && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2 || (Attributes & 2) != 0) )
      {
        Owner = (_DEVICE_OBJECT *)Range->Owner;
        if ( Owner )
        {
          if ( v4 )
          {
            Flags = Range->Flags;
            if ( (Flags & 0x40) == 0 )
            {
              if ( (Flags & 0x20) != 0
                || IoGetDeviceProperty(Owner, DevicePropertyEnumeratorName, 0xAu, PropertyBuffer, &ResultLength) < 0 )
              {
                goto LABEL_37;
              }
              if ( !_wcsicmp(PropertyBuffer, L"ROOT") )
              {
                Range->Flags |= 0x20u;
LABEL_37:
                *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
                *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
                v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
                goto LABEL_39;
              }
              Range->Flags |= 0x40u;
              v7 = Range;
            }
            v4 = 0;
          }
          v14 = *((_QWORD *)v7->Owner + 3);
LABEL_22:
          if ( v14 )
            break;
        }
      }
    }
LABEL_7:
    RtlGetNextRange_0(&Iterator, &Range, 1u);
  }
  for ( i = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 32LL) + 24LL); ; i = *(_QWORD *)(i + 24) )
  {
    if ( !i )
    {
      v14 = *(_QWORD *)(v14 + 24);
      goto LABEL_22;
    }
    if ( *(_QWORD *)(v14 + 8) == *(_QWORD *)(i + 8) )
      break;
  }
  *(_QWORD *)a2 = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 8) = *(_QWORD *)(a2 + 24);
  v21 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL) + 2LL) == 2;
LABEL_39:
  if ( v21 )
    *(_BYTE *)(a2 + 66) |= 2u;
  return 1;
}
