/*
 * XREFs of MmLogQueryCombineStats
 * Callers:
 *     EtwpKernelTraceRundown
 *     PfQuerySuperfetchInformation
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     EtwTraceSiloDcEvent
 */

_OWORD *__fastcall MmLogQueryCombineStats(__int64 a1, int *a2, _DWORD *a3)
{
  int v5; // eax
  _OWORD *v6; // r10
  int v7; // eax
  int v8; // ecx
  _OWORD *result; // rax
  int v10; // r9d
  _OWORD *v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h]
  int v13; // [rsp+3Ch] [rbp-44h]
  _OWORD *v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-38h]
  int v16; // [rsp+4Ch] [rbp-34h]
  _OWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF

  memset(v17, 0, sizeof(v17));
  if ( a3 )
  {
    v5 = *a3;
  }
  else
  {
    v5 = 0;
  }
  v6 = v17;
  if ( a3 )
  {
    v6 = a3;
  }
  *(_DWORD *)v6 = v5 & 0xFFFFFFC0 | 1;
  *((_DWORD *)v6 + 1) = dword_140E3D158;
  *((_QWORD *)v6 + 1) = qword_140E3D140 + qword_140E3D148;
  *((_QWORD *)v6 + 2) = qword_140E3D150;
  v7 = dword_140E3D15C;
  *((_DWORD *)v6 + 6) = dword_140E3D15C;
  v8 = dword_140E3D160;
  *((_DWORD *)v6 + 7) = dword_140E3D160;
  if ( v7 > v8 )
  {
    *((_DWORD *)v6 + 6) = v8;
  }
  result = v17;
  if ( v6 == v17 )
  {
    if ( a1 && a2 )
    {
      v13 = 0;
      v10 = *a2;
      v11 = v6;
      v12 = 32;
      return (_OWORD *)EtwTraceSiloDcEvent((int)&v11, 1, a1, v10, 636, 5249026);
    }
    else
    {
      v16 = 0;
      v14 = v6;
      v15 = 32;
      return (_OWORD *)EtwTraceKernelEvent((unsigned int)&v14, 1, 537395200, 636, 5249026);
    }
  }
  return result;
}
