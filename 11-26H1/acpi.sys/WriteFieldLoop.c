/*
 * XREFs of WriteFieldLoop
 * Callers:
 *     <none>
 * Callees:
 *     AcpiDiagTraceAmlError
 *     HeapAlloc
 *     HeapFree
 *     LogError
 *     memmove
 *     PrintDebugMessage
 */

__int64 __fastcall WriteFieldLoop(__int64 a1, __int64 a2, void *a3)
{
  unsigned int v3; // edi
  unsigned int v6; // eax
  SIZE_T v7; // r8
  _DWORD *v8; // rbp
  __int64 v9; // r15
  __int64 v10; // r12
  __int64 v11; // r14
  _QWORD *v12; // rax
  _QWORD *v13; // r9
  unsigned int v14; // r8d
  unsigned int v15; // r10d
  int v16; // ecx
  int v17; // eax
  _QWORD *v18; // rcx
  char v20; // cl

  v3 = (unsigned int)a3;
  if ( (_DWORD)a3 )
  {
    goto LABEL_12;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0xF) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 16) & 0xF) != 1 )
    {
      return v3;
    }
    goto LABEL_12;
  }
  v6 = *(_DWORD *)(a2 + 56);
  if ( !v6 )
  {
    ++*(_DWORD *)(a2 + 16);
LABEL_12:
    v18 = *(_QWORD **)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v18[1];
    HeapFree(v18, a2, a3);
    return v3;
  }
  v7 = 128LL;
  v8 = *(_DWORD **)(a2 + 40);
  v9 = *(_QWORD *)(a2 + 48);
  v10 = *(_QWORD *)(a2 + 32);
  v11 = *(unsigned int *)((-(__int64)(v6 < *(_DWORD *)(a2 + 60)) & 0xFFFFFFFFFFFFFFFCuLL) + a2 + 60);
  if ( v8[5] )
  {
    v7 = (unsigned int)(v8[7] + 128);
  }
  v12 = HeapAlloc((HANDLE)(a1 + 480), 0x4D524648u, v7);
  v13 = v12;
  if ( v12 )
  {
    v3 = 0;
    v12[1] = *(_QWORD *)(a1 + 416);
    *(_QWORD *)(a1 + 416) = v12;
    *(_DWORD *)v12 = 1330004801;
    v12[3] = WriteFieldObj;
    v14 = 8;
    v12[4] = v10;
    v15 = 8;
    v12[5] = v9;
    v12[6] = v9 + v11;
    v16 = v8[3] & 0xF;
    v17 = 1;
    if ( (unsigned int)(v16 - 1) <= 3 )
    {
      v20 = v16 - 1;
      v17 = 1 << v20;
      v15 = 8 << v20;
      v14 = 8 << v20;
    }
    *((_DWORD *)v13 + 14) = v17;
    *((_DWORD *)v13 + 15) = (v15 + v8[1] + v8[2] - 1) / v15;
    v13[8] = ((1LL << v14) & -(__int64)(v14 < 0x40)) - 1;
    *((_DWORD *)v13 + 18) = v14 - v8[1];
    *((_DWORD *)v13 + 19) = v8[1];
    memmove(v13 + 12, v8, (unsigned int)(v8[7] + 32));
  }
  else
  {
    v3 = -1072431102;
    LogError(-1072431102);
    AcpiDiagTraceAmlError(a1, -1072431102);
    PrintDebugMessage(0x99u, 0LL, 0LL, 0LL, 0LL);
  }
  *(_DWORD *)(a2 + 56) -= v11;
  *(_QWORD *)(a2 + 48) += v11;
  return v3;
}
