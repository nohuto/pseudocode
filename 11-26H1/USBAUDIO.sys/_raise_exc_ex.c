/*
 * XREFs of _raise_exc_ex
 * Callers:
 *     _raise_exc
 * Callees:
 *     __security_check_cookie
 *     _clrfp
 *     _statfp
 *     RtlRaiseException_0
 */

__int64 __fastcall raise_exc_ex(__int64 a1, unsigned __int64 *a2, char a3, int a4, _DWORD *a5, _DWORD *a6, int a7)
{
  int v10; // esi
  NTSTATUS v11; // r14d
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  int v15; // eax
  int v16; // ecx
  char v17; // al
  __int64 v18; // rax
  ULONG_PTR *v19; // rcx
  ULONG_PTR *ExceptionInformation; // rdx
  ULONG_PTR v21; // rax
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-E8h] BYREF
  EXCEPTION_RECORD ExceptionRecord; // [rsp+30h] [rbp-D8h] BYREF

  *(_QWORD *)(a1 + 4) = 0LL;
  *(_DWORD *)(a1 + 12) = 0;
  v23 = a1;
  v10 = 1;
  if ( (a3 & 0x10) != 0 )
  {
    v11 = STATUS_FLOAT_INEXACT_RESULT;
    *(_DWORD *)(a1 + 4) = 1;
    v12 = 1;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  if ( (a3 & 2) != 0 )
  {
    v12 |= 2u;
    v11 = STATUS_FLOAT_UNDERFLOW;
    *(_DWORD *)(a1 + 4) = v12;
  }
  if ( (a3 & 1) != 0 )
  {
    v12 |= 4u;
    v11 = STATUS_FLOAT_OVERFLOW;
    *(_DWORD *)(a1 + 4) = v12;
  }
  if ( (a3 & 4) != 0 )
  {
    v12 |= 8u;
    v11 = STATUS_FLOAT_DIVIDE_BY_ZERO;
    *(_DWORD *)(a1 + 4) = v12;
  }
  if ( (a3 & 8) != 0 )
  {
    v11 = STATUS_FLOAT_INVALID_OPERATION;
    *(_DWORD *)(a1 + 4) = v12 | 0x10;
  }
  v13 = ~(16 * (unsigned __int8)(*a2 >> 7)) & 0x10;
  *(_DWORD *)(a1 + 8) = v13;
  v14 = v13 ^ ~(8 * (unsigned __int8)(*a2 >> 9)) & 8;
  *(_DWORD *)(a1 + 8) = v14;
  v15 = v14 ^ ~(4 * (unsigned __int8)(*a2 >> 10)) & 4;
  *(_DWORD *)(a1 + 8) = v15;
  v16 = v15 ^ ~(2 * (unsigned __int8)(*a2 >> 11)) & 2;
  *(_DWORD *)(a1 + 8) = v16;
  *(_DWORD *)(a1 + 8) = v16 ^ (((*(_DWORD *)a2 >> 12) & 1) == 0);
  v17 = statfp();
  if ( (v17 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 0x10u;
  }
  if ( (v17 & 4) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 8u;
  }
  if ( (v17 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 4u;
  }
  if ( (v17 & 0x10) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 2u;
  }
  if ( (v17 & 0x20) != 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
  }
  v18 = *a2 & 0x6000;
  if ( (*a2 & 0x6000) != 0 )
  {
    switch ( v18 )
    {
      case 8192LL:
        *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFFFFFFFC | 1;
        break;
      case 16384LL:
        *(_DWORD *)a1 = *(_DWORD *)a1 & 0xFFFFFFFC | 2;
        break;
      case 24576LL:
        *(_DWORD *)a1 |= 3u;
        break;
    }
  }
  else
  {
    *(_DWORD *)a1 &= 0xFFFFFFFC;
  }
  *(_DWORD *)a1 ^= (*(_DWORD *)a1 ^ (32 * a4)) & 0x1FFE0;
  if ( a7 )
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFFFFE0 | 1;
    *(_DWORD *)(a1 + 16) = *a5;
    *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 96) & 0xFFFFFFE0 | 1;
    *(_DWORD *)(a1 + 80) = *a6;
  }
  else
  {
    *(_DWORD *)(a1 + 32) = *(_DWORD *)(a1 + 32) & 0xFFFFFFE0 | 3;
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a5;
    *(_DWORD *)(a1 + 96) = *(_DWORD *)(a1 + 96) & 0xFFFFFFE0 | 3;
    *(_QWORD *)(a1 + 80) = *(_QWORD *)a6;
  }
  clrfp();
  ExceptionRecord.ExceptionCode = v11;
  ExceptionRecord.ExceptionFlags = 0;
  ExceptionRecord.ExceptionRecord = 0LL;
  v19 = (ULONG_PTR *)&v23;
  ExceptionRecord.ExceptionAddress = RaiseException;
  ExceptionInformation = ExceptionRecord.ExceptionInformation;
  memset(&ExceptionRecord.NumberParameters + 1, 0, 124);
  ExceptionRecord.NumberParameters = 1;
  do
  {
    v21 = *v19++;
    *ExceptionInformation++ = v21;
    --v10;
  }
  while ( v10 );
  RtlRaiseException_0(&ExceptionRecord);
  if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
  {
    *a2 &= ~0x80uLL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 8) != 0 )
  {
    *a2 &= ~0x200uLL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 4) != 0 )
  {
    *a2 &= ~0x400uLL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    *a2 &= ~0x800uLL;
  }
  if ( (*(_DWORD *)(a1 + 8) & 1) != 0 )
  {
    *a2 &= ~0x1000uLL;
  }
  if ( (*(_DWORD *)a1 & 3) != 0 )
  {
    switch ( *(_DWORD *)a1 & 3 )
    {
      case 1:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x2000;
        break;
      case 2:
        *a2 = *a2 & 0xFFFFFFFFFFFF9FFFuLL | 0x4000;
        break;
      case 3:
        *a2 |= 0x6000uLL;
        break;
    }
  }
  else
  {
    *a2 &= 0xFFFFFFFFFFFF9FFFuLL;
  }
  if ( a7 )
  {
    result = *(unsigned int *)(a1 + 80);
    *a6 = result;
  }
  else
  {
    result = *(_QWORD *)(a1 + 80);
    *(_QWORD *)a6 = result;
  }
  return result;
}
