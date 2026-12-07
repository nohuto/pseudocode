/*
 * XREFs of AcpiArblibCommitResources
 * Callers:
 *     ACPIBusIrpStartDevice
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall AcpiArblibCommitResources(__int64 a1, unsigned __int8 *a2)
{
  bool v2; // zf
  int v3; // r15d
  int v6; // r14d
  unsigned __int8 *v7; // r12
  int v8; // eax
  unsigned __int8 *i; // rax
  NTSTATUS v10; // edi
  struct _RTL_RANGE_LIST RangeList; // [rsp+40h] [rbp-20h] BYREF
  __int64 v13; // [rsp+90h] [rbp+30h] BYREF
  ULONGLONG Start; // [rsp+98h] [rbp+38h] BYREF

  v2 = *(_BYTE *)(a1 + 129) == 0;
  v3 = *(_DWORD *)(a1 + 168);
  memset(&RangeList, 0, sizeof(RangeList));
  Start = 0LL;
  v13 = 0LL;
  if ( !v2 )
  {
    RtlFreeRangeList(*(PRTL_RANGE_LIST *)(a1 + 176));
    *(_BYTE *)(a1 + 131) = 0;
    *(_BYTE *)(a1 + 129) = 0;
  }
  v6 = 0;
  RtlInitializeRangeList(&RangeList);
  if ( a2 )
  {
    v7 = &a2[20 * *((unsigned int *)a2 + 4) + 20];
LABEL_5:
    while ( 1 )
    {
      a2 += 20;
      if ( a2 >= v7 )
      {
        break;
      }
      v8 = *a2;
      if ( v8 == v3 || (_BYTE)v8 == 7 && v3 == 3 )
      {
        for ( i = a2 + 20; i < v7 && *i == 0x81; i += 20 )
        {
          if ( *((_WORD *)i + 1) == 1 )
          {
            v10 = (*(__int64 (__fastcall **)(unsigned __int8 *, ULONGLONG *, __int64 *))(a1 + 272))(a2, &Start, &v13);
            if ( v10 < 0 )
            {
              goto LABEL_21;
            }
            if ( v13 )
            {
              v10 = RtlAddRange(&RangeList, Start, Start + v13 - 1, 0, 3u, 0LL, 0LL);
              if ( v10 < 0 )
              {
                goto LABEL_21;
              }
              ++v6;
            }
            goto LABEL_5;
          }
        }
      }
    }
  }
  v10 = RtlInvertRangeList(*(PRTL_RANGE_LIST *)(a1 + 176), &RangeList);
  if ( v10 >= 0 )
  {
    *(_BYTE *)(a1 + 129) = 1;
    if ( !v6 )
    {
      *(_BYTE *)(a1 + 131) = 1;
    }
  }
LABEL_21:
  RtlFreeRangeList(&RangeList);
  return (unsigned int)v10;
}
