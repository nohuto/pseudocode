/*
 * XREFs of RaGetUnitPerfCounterIdString
 * Callers:
 *     RaUnitSendInstanceCounters
 * Callees:
 *     RaidAllocatePool
 *     RaTrimString
 *     RtlStringCbPrintfExA
 *     RtlUnicodeStringCatString
 */

__int64 __fastcall RaGetUnitPerfCounterIdString(__int64 a1, UNICODE_STRING *a2)
{
  int v4; // edi
  __int16 v6; // bx
  unsigned __int16 v7; // bx
  char *Pool; // r14
  PVOID v9; // r15
  NTSTATUS v10; // eax
  NTSTATUS v11; // eax
  char *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  const wchar_t *v15; // rdx
  char *v16; // rcx
  PVOID P[2]; // [rsp+58h] [rbp-39h] BYREF
  PVOID v18[2]; // [rsp+68h] [rbp-29h] BYREF
  PVOID v19[2]; // [rsp+78h] [rbp-19h] BYREF
  STRING DestinationString; // [rsp+88h] [rbp-9h] BYREF
  STRING v21; // [rsp+98h] [rbp+7h] BYREF
  STRING v22; // [rsp+A8h] [rbp+17h] BYREF
  STRING SourceString; // [rsp+B8h] [rbp+27h] BYREF

  v21 = 0LL;
  *(_OWORD *)P = 0LL;
  v22 = 0LL;
  *(_OWORD *)v19 = 0LL;
  SourceString = 0LL;
  DestinationString = 0LL;
  *(_OWORD *)v18 = 0LL;
  RtlInitAnsiString(&DestinationString, (PCSZ)(a1 + 168));
  v4 = RaTrimString('IDaR', &DestinationString.Length, (STRING *)v18);
  if ( v4 >= 0 )
  {
    RtlInitAnsiString(&v21, (PCSZ)(a1 + 177));
    v4 = RaTrimString('IDaR', &v21.Length, (STRING *)P);
    if ( v4 >= 0 )
    {
      if ( v18[1] || P[1] )
      {
        if ( *(_DWORD *)(a1 + 3432) == 17 )
        {
          v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 5080LL);
          if ( v13 )
          {
            v14 = -1LL;
            do
            {
              ++v14;
            }
            while ( *(_WORD *)(v13 + 2 * v14) );
          }
          else
          {
            LOWORD(v14) = 0;
          }
          v7 = v14 + LOWORD(P[0]) + 4;
        }
        else
        {
          RtlInitAnsiString(&v22, (PCSZ)(a1 + 242));
          v4 = RaTrimString('IDaR', &v22.Length, (STRING *)v19);
          if ( v4 < 0 )
          {
            goto LABEL_2;
          }
          if ( LOWORD(v19[0]) )
          {
            v6 = LOWORD(v19[0]) + LOWORD(v18[0]) + 5;
          }
          else
          {
            v6 = LOWORD(v18[0]) + 32;
          }
          v7 = LOWORD(P[0]) + v6;
        }
        Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, v7, 0x49446152u, *(void **)(a1 + 8));
        if ( Pool )
        {
          v9 = RaidAllocatePool(POOL_FLAG_NON_PAGED, 2LL * v7, 0x49446152u, *(void **)(a1 + 8));
          if ( v9 )
          {
            if ( *(_DWORD *)(a1 + 3432) == 17 )
            {
              v10 = RtlStringCbPrintfExA(Pool, v7, 0LL, 0LL, 0, "%s : ", (const char *)P[1]);
            }
            else if ( LOWORD(v19[0]) )
            {
              if ( LOWORD(v18[0]) )
              {
                v12 = byte_140155144;
                if ( P[1] )
                {
                  v12 = (char *)P[1];
                }
                v10 = RtlStringCbPrintfExA(Pool, v7, 0LL, 0LL, 0, "%s %s : %s", v18[1], v12, v19[1]);
              }
              else
              {
                v10 = RtlStringCbPrintfExA(Pool, v7, 0LL, 0LL, 0, "%s : %s", P[1], v19[1]);
              }
            }
            else if ( LOWORD(v18[0]) )
            {
              v16 = byte_140155144;
              if ( P[1] )
              {
                v16 = (char *)P[1];
              }
              v10 = RtlStringCbPrintfExA(
                      Pool,
                      v7,
                      0LL,
                      0LL,
                      0,
                      "%s %s : LUN %d",
                      v18[1],
                      v16,
                      *(unsigned __int8 *)(a1 + 106));
            }
            else
            {
              v10 = RtlStringCbPrintfExA(Pool, v7, 0LL, 0LL, 0, "%s : LUN %d", P[1], *(unsigned __int8 *)(a1 + 106));
            }
            v4 = v10;
            if ( v10 < 0 )
            {
              ExFreePoolWithTag(v9, 'IDaR');
            }
            else
            {
              a2->Buffer = (wchar_t *)v9;
              a2->MaximumLength = 2 * v7;
              a2->Length = 0;
              RtlInitAnsiString(&SourceString, Pool);
              v11 = RtlAnsiStringToUnicodeString(a2, &SourceString, 0);
              v4 = v11;
              if ( *(_DWORD *)(a1 + 3432) == 17 && v11 >= 0 )
              {
                v15 = *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 5080LL);
                if ( v15 )
                {
                  RtlUnicodeStringCatString(a2, v15);
                }
              }
            }
          }
          else
          {
            v4 = -1073741801;
          }
          ExFreePoolWithTag(Pool, 'IDaR');
        }
        else
        {
          v4 = -1073741801;
        }
      }
      else
      {
        v4 = -1073741811;
      }
    }
  }
LABEL_2:
  if ( v19[1] )
  {
    ExFreePoolWithTag(v19[1], 'IDaR');
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'IDaR');
  }
  if ( v18[1] )
  {
    ExFreePoolWithTag(v18[1], 'IDaR');
  }
  return (unsigned int)v4;
}
